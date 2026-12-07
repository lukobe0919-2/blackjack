#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#ifdef _WIN32
    #include <windows.h>
    #define CLEAR_SCREEN() system("cls")
    #define SLEEP_MS(ms) Sleep(ms)
#else
    #include <unistd.h>
    #define CLEAR_SCREEN() printf("\033[2J\033[H")
    #define SLEEP_MS(ms) usleep((ms) * 1000)
#endif

// 賽博龐克 ANSI 色彩控制碼
#define RESET   "\033[0m"
#define CYAN    "\033[1;36m"
#define MAGENTA "\033[1;35m"
#define YELLOW  "\033[1;33m"
#define GREEN   "\033[1;32m"
#define RED     "\033[1;31m"
#define GRAY    "\033[1;30m"

// 函式宣告
void clearInputBuffer();
int loadMaxStreak();
void saveMaxStreak(int maxStreak);
void initAndShuffle(int deck[]);
int calculateScore(int hand[], int count);
void playShuffleAnimation();
void printCardRow(int hand[], int count, int hideSecondCard);
void renderTable(int credits, int curStreak, int maxStreak, int bet,
                 int dealerHand[], int dealerCount, int hideDealer,
                 int playerHand[], int playerCount);

int main() {
    #ifdef _WIN32
        system("chcp 65001 > nul");
    #endif

    srand((unsigned int)time(NULL));

    int credits = 1000;
    int currentStreak = 0;
    int maxStreak = loadMaxStreak();
    int deck[52];

    CLEAR_SCREEN();
    printf(MAGENTA "====================================================\n" RESET);
    printf(CYAN    "       CYBERPUNK BLACKJACK 2077 // 霓虹 21 點       \n" RESET);
    printf(MAGENTA "====================================================\n" RESET);
    printf(YELLOW  " [SYSTEM] 初始神經信用點: %d | 歷史最高連勝: %d\n" RESET, credits, maxStreak);
    printf("\n 按下 Enter 鍵連線至地下賭場主機...");
    fflush(stdout);
    clearInputBuffer();

    while (credits > 0) {
        int bet = 0;
        CLEAR_SCREEN();
        printf(CYAN "╔══════════════════════════════════════════════════════════╗\n" RESET);
        printf(CYAN "║" YELLOW "  CREDITS: %-6d  " MAGENTA "STREAK: %-3d  " GREEN "MAX STREAK: %-3d       " CYAN "║\n" RESET,
               credits, currentStreak, maxStreak);
        printf(CYAN "╚══════════════════════════════════════════════════════════╝\n\n" RESET);

        // 1. 下注系統與防呆驗證
        while (1) {
            printf(YELLOW "[USER_INPUT] 請輸入本局下注信用點 (1 ~ %d): " RESET, credits);
            fflush(stdout);
            if (scanf("%d", &bet) != 1) {
                clearInputBuffer();
                printf(RED "[ERROR] 無效指令，請輸入數字！\n" RESET);
                continue;
            }
            clearInputBuffer();

            if (bet <= 0 || bet > credits) {
                printf(RED "[ERROR] 下注金額超出可用信用點範圍！\n" RESET);
            } else {
                break;
            }
        }

        // 2. 洗牌與動態演出
        initAndShuffle(deck);
        playShuffleAnimation();

        int deckIndex = 0;
        int playerHand[12], dealerHand[12];
        int playerCount = 0, dealerCount = 0;

        // 3. 逐張發牌動畫
        playerHand[playerCount++] = deck[deckIndex++];
        renderTable(credits, currentStreak, maxStreak, bet, dealerHand, dealerCount, 1, playerHand, playerCount);
        SLEEP_MS(300);

        dealerHand[dealerCount++] = deck[deckIndex++];
        renderTable(credits, currentStreak, maxStreak, bet, dealerHand, dealerCount, 1, playerHand, playerCount);
        SLEEP_MS(300);

        playerHand[playerCount++] = deck[deckIndex++];
        renderTable(credits, currentStreak, maxStreak, bet, dealerHand, dealerCount, 1, playerHand, playerCount);
        SLEEP_MS(300);

        dealerHand[dealerCount++] = deck[deckIndex++];
        renderTable(credits, currentStreak, maxStreak, bet, dealerHand, dealerCount, 1, playerHand, playerCount);
        SLEEP_MS(300);

        int playerScore = calculateScore(playerHand, playerCount);
        int playerBusted = 0;
        int naturalBlackjack = (playerScore == 21);

        // 4. 玩家決策回合
        while (!naturalBlackjack && playerScore < 21) {
            char choice;
            printf(CYAN "\n[COMMAND] 選擇行動 -> [H] 要牌 (Hit) / [S] 停牌 (Stand): " RESET);
            fflush(stdout);
            if (scanf(" %c", &choice) != 1) {
                clearInputBuffer();
                continue;
            }
            clearInputBuffer();

            if (choice == 'h' || choice == 'H') {
                playerHand[playerCount++] = deck[deckIndex++];
                playerScore = calculateScore(playerHand, playerCount);
                renderTable(credits, currentStreak, maxStreak, bet, dealerHand, dealerCount, 1, playerHand, playerCount);
                SLEEP_MS(350);

                if (playerScore > 21) {
                    playerBusted = 1;
                    break;
                }
            } else if (choice == 's' || choice == 'S') {
                break;
            } else {
                printf(RED "[ERROR] 未知指令，請輸入 H 或 S。\n" RESET);
            }
        }

        // 5. 莊家 AI 回合
        renderTable(credits, currentStreak, maxStreak, bet, dealerHand, dealerCount, 0, playerHand, playerCount);
        SLEEP_MS(500);

        int dealerScore = calculateScore(dealerHand, dealerCount);
        if (!playerBusted && !naturalBlackjack) {
            while (dealerScore < 17) {
                printf(MAGENTA "\n[Dealer_OS] 點數未滿 17，執行強制補牌...\n" RESET);
                fflush(stdout);
                SLEEP_MS(600);
                dealerHand[dealerCount++] = deck[deckIndex++];
                dealerScore = calculateScore(dealerHand, dealerCount);
                renderTable(credits, currentStreak, maxStreak, bet, dealerHand, dealerCount, 0, playerHand, playerCount);
            }
        }

        // 6. 勝負結算與連勝存檔更新
        printf("\n------------------------------------------------------------\n");
        if (playerBusted) {
            printf(RED "[SYSTEM OVERLOAD - BUSTED] 你的點數超過 21 點！損失 %d 信用點。\n" RESET, bet);
            credits -= bet;
            currentStreak = 0;
        } else if (naturalBlackjack && dealerScore != 21) {
            int bonus = (int)(bet * 1.5);
            printf(YELLOW "[CRITICAL BLACKJACK!] 起手 21 點！獲得 1.5 倍獎金 +%d 信用點！\n" RESET, bonus);
            credits += bonus;
            currentStreak++;
        } else if (dealerScore > 21) {
            printf(GREEN "[DEALER OVERLOAD] Dealer_OS 爆牌！你贏得 %d 信用點！\n" RESET, bet);
            credits += bet;
            currentStreak++;
        } else if (playerScore > dealerScore) {
            printf(GREEN "[ACCESS GRANTED - YOU WIN] %d 點擊敗莊家 %d 點！贏得 %d 信用點！\n" RESET,
                   playerScore, dealerScore, bet);
            credits += bet;
            currentStreak++;
        } else if (playerScore < dealerScore) {
            printf(RED "[ACCESS DENIED - YOU LOSE] %d 點敗給莊家 %d 點。損失 %d 信用點。\n" RESET,
                   playerScore, dealerScore, bet);
            credits -= bet;
            currentStreak = 0;
        } else {
            printf(CYAN "[SYSTEM DRAW - PUSH] 雙方同為 %d 點，退還下注信用點。\n" RESET, playerScore);
        }

        if (currentStreak > maxStreak) {
            maxStreak = currentStreak;
            saveMaxStreak(maxStreak);
            printf(YELLOW "[NEW RECORD!] 刷新歷史最高連勝紀錄：%d 連勝！(已寫入 record.txt)\n" RESET, maxStreak);
        }
        printf("------------------------------------------------------------\n");

        // 7. 破產檢查與續玩詢問
        if (credits <= 0) {
            printf(RED "\n[BANKRUPT] 神經信用點已歸零，系統強制斷開連線 (GAME OVER)。\n" RESET);
            break;
        }

        char again;
        printf(YELLOW "\n是否繼續下一局？ [Y] 繼續 / [N] 離開並存檔: " RESET);
        fflush(stdout);
        if (scanf(" %c", &again) != 1) {
            clearInputBuffer();
            break;
        }
        clearInputBuffer();
        if (again == 'n' || again == 'N') {
            break;
        }
    }

    printf(CYAN "\n[SYSTEM] 戰績已同步，感謝遊玩 Cyberpunk Blackjack！\n" RESET);
    return 0;
}

void clearInputBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int loadMaxStreak() {
    FILE *fp = fopen("record.txt", "r");
    int max = 0;
    if (fp != NULL) {
        if (fscanf(fp, "%d", &max) != 1) max = 0;
        fclose(fp);
    }
    return max;
}

void saveMaxStreak(int maxStreak) {
    FILE *fp = fopen("record.txt", "w");
    if (fp != NULL) {
        fprintf(fp, "%d\n", maxStreak);
        fclose(fp);
    }
}

void initAndShuffle(int deck[]) {
    for (int i = 0; i < 52; i++) deck[i] = i;
    for (int i = 51; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = deck[i];
        deck[i] = deck[j];
        deck[j] = temp;
    }
}

int calculateScore(int hand[], int count) {
    int total = 0;
    int aceCount = 0;

    for (int i = 0; i < count; i++) {
        int rank = hand[i] % 13;
        if (rank == 0) {
            total += 11;
            aceCount++;
        } else if (rank >= 10) {
            total += 10;
        } else {
            total += (rank + 1);
        }
    }

    while (total > 21 && aceCount > 0) {
        total -= 10;
        aceCount--;
    }

    return total;
}

void playShuffleAnimation() {
    const char *glitchChars = "#$%&@*!?";
    printf("\n");
    for (int step = 0; step <= 10; step++) {
        printf(MAGENTA "\r [SYSTEM] 正在加密洗牌 " CYAN "[" YELLOW);
        for (int i = 0; i < 20; i++) {
            if (i < step * 2) printf("█");
            else printf("%c", glitchChars[rand() % 8]);
        }
        printf(CYAN "] %d%%" RESET, step * 10);
        fflush(stdout);
        SLEEP_MS(80);
    }
    printf("\n");
}

void printCardRow(int hand[], int count, int hideSecondCard) {
    const char *suits[] = {"♠", "♥", "♦", "♣"};
    const char *ranks[] = {"A", "2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K"};

    if (count == 0) {
        printf("\n\n\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        if (i == 1 && hideSecondCard) printf(MAGENTA "  ┌───────┐" RESET);
        else printf(CYAN "  ┌───────┐" RESET);
    }
    printf("\n");

    for (int i = 0; i < count; i++) {
        if (i == 1 && hideSecondCard) {
            printf(MAGENTA "  │ ? ENCR│" RESET);
        } else {
            int s = hand[i] / 13;
            int r = hand[i] % 13;
            const char *suitColor = (s == 1 || s == 2) ? RED : CYAN;
            printf(CYAN "  │" "%s%-2s  %s " CYAN "│" RESET, suitColor, ranks[r], suits[s]);
        }
    }
    printf("\n");

    for (int i = 0; i < count; i++) {
        if (i == 1 && hideSecondCard) printf(MAGENTA "  └───────┘" RESET);
        else printf(CYAN "  └───────┘" RESET);
    }
    printf("\n");
}

void renderTable(int credits, int curStreak, int maxStreak, int bet,
                 int dealerHand[], int dealerCount, int hideDealer,
                 int playerHand[], int playerCount) {
    CLEAR_SCREEN();
    printf(CYAN "╔══════════════════════════════════════════════════════════╗\n" RESET);
    printf(CYAN "║" YELLOW " [MAX STREAK: %-2d]   " GREEN "[CURRENT STREAK: %-2d]   " CYAN "[CREDITS: %-5d] " CYAN "║\n" RESET,
           maxStreak, curStreak, credits);
    printf(CYAN "╠══════════════════════════════════════════════════════════╣\n" RESET);

    if (hideDealer) {
        printf(MAGENTA "  >> Dealer_OS  [點數: ???]\n" RESET);
    } else {
        printf(MAGENTA "  >> Dealer_OS  [點數: %d]\n" RESET, calculateScore(dealerHand, dealerCount));
    }
    printCardRow(dealerHand, dealerCount, hideDealer);

    printf(GRAY "  ----------------------------------------------------------\n" RESET);

    printf(GREEN "  >> PLAYER     [點數: %d]   " YELLOW "[本局下注: %d CREDITS]\n" RESET,
           calculateScore(playerHand, playerCount), bet);
    printCardRow(playerHand, playerCount, 0);

    printf(CYAN "╚══════════════════════════════════════════════════════════╝\n" RESET);
    fflush(stdout);
}
