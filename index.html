<!DOCTYPE html>
<html lang="zh-TW">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>CYBERPUNK BLACKJACK 2077 // 霓虹 21 點</title>
  <style>
    :root {
      --bg: #070812;
      --panel: #0d1021;
      --cyan: #00f3ff;
      --magenta: #ff007f;
      --yellow: #fcee0a;
      --green: #00ff9d;
      --red: #ff2a55;
      --text: #e0f7fa;
    }
    * { box-sizing: border-box; font-family: 'Courier New', Courier, monospace; }
    body {
      margin: 0; padding: 20px; background: var(--bg); color: var(--text);
      display: flex; justify-content: center; align-items: center; min-height: 100vh;
      background-image: radial-gradient(circle at 50% 0%, #1a0b2e 0%, var(--bg) 70%);
    }
    .container {
      width: 100%; max-width: 760px; background: var(--panel);
      border: 2px solid var(--cyan); border-radius: 8px; padding: 24px;
      box-shadow: 0 0 25px rgba(0, 243, 255, 0.25), inset 0 0 15px rgba(0, 243, 255, 0.1);
    }
    h1 {
      text-align: center; margin: 0 0 16px; font-size: 1.6rem; letter-spacing: 2px;
      color: var(--cyan); text-shadow: 0 0 10px var(--cyan);
      border-bottom: 2px solid var(--magenta); padding-bottom: 12px;
    }
    .status-bar {
      display: flex; justify-content: space-between; flex-wrap: wrap; gap: 10px;
      background: rgba(0, 0, 0, 0.5); border: 1px solid var(--cyan);
      padding: 12px 16px; border-radius: 4px; margin-bottom: 20px; font-weight: bold;
    }
    .stat-max { color: var(--yellow); }
    .stat-cur { color: var(--green); }
    .stat-crd { color: var(--cyan); }

    .table-zone {
      border: 1px dashed rgba(0, 243, 255, 0.4); border-radius: 6px;
      padding: 16px; margin-bottom: 16px; background: rgba(0, 0, 0, 0.3);
    }
    .zone-header {
      display: flex; justify-content: space-between; margin-bottom: 12px; font-weight: bold;
    }
    .dealer-title { color: var(--magenta); text-shadow: 0 0 6px var(--magenta); }
    .player-title { color: var(--green); text-shadow: 0 0 6px var(--green); }

    .cards-row { display: flex; flex-wrap: wrap; gap: 12px; min-height: 100px; align-items: center; }
    .card {
      width: 72px; height: 100px; border-radius: 6px; border: 2px solid var(--cyan);
      background: #10162f; display: flex; flex-direction: column;
      justify-content: space-between; padding: 8px; font-weight: bold; font-size: 1.2rem;
      box-shadow: 0 0 10px rgba(0, 243, 255, 0.3); animation: popIn 0.25s ease-out;
    }
    .card.red { color: var(--red); border-color: var(--red); box-shadow: 0 0 10px rgba(255, 42, 85, 0.3); }
    .card.cyan { color: var(--cyan); }
    .card.hidden {
      border-color: var(--magenta); color: var(--magenta); justify-content: center;
      align-items: center; text-align: center; font-size: 0.9rem;
      background: repeating-linear-gradient(45deg, #1a0b2e, #1a0b2e 8px, #10162f 8px, #10162f 16px);
      box-shadow: 0 0 12px rgba(255, 0, 127, 0.4);
    }
    @keyframes popIn { from { transform: scale(0.7); opacity: 0; } to { transform: scale(1); opacity: 1; } }

    .controls { display: flex; flex-wrap: wrap; gap: 10px; align-items: center; justify-content: center; margin-top: 16px; }
    input[type="number"] {
      background: #05070e; border: 2px solid var(--yellow); color: var(--yellow);
      padding: 10px 14px; font-size: 1rem; width: 140px; border-radius: 4px; outline: none;
    }
    button {
      padding: 10px 20px; font-size: 1rem; font-weight: bold; cursor: pointer;
      border-radius: 4px; border: 2px solid; background: transparent; transition: 0.2s;
    }
    .btn-bet { border-color: var(--yellow); color: var(--yellow); }
    .btn-bet:hover { background: var(--yellow); color: #000; box-shadow: 0 0 15px var(--yellow); }
    .btn-hit { border-color: var(--cyan); color: var(--cyan); }
    .btn-hit:hover { background: var(--cyan); color: #000; box-shadow: 0 0 15px var(--cyan); }
    .btn-stand { border-color: var(--magenta); color: var(--magenta); }
    .btn-stand:hover { background: var(--magenta); color: #fff; box-shadow: 0 0 15px var(--magenta); }
    .btn-next { border-color: var(--green); color: var(--green); }
    .btn-next:hover { background: var(--green); color: #000; box-shadow: 0 0 15px var(--green); }

    .log-box {
      margin-top: 16px; padding: 12px; border-radius: 4px; text-align: center;
      font-weight: bold; min-height: 46px; background: rgba(0, 0, 0, 0.6);
      border-left: 4px solid var(--cyan);
    }
    .shuffle-bar { color: var(--yellow); letter-spacing: 1px; }
  </style>
</head>
<body>

<div class="container">
  <h1>CYBERPUNK BLACKJACK 2077</h1>

  <div class="status-bar">
    <span class="stat-max">[MAX STREAK: <span id="maxStreak">0</span>]</span>
    <span class="stat-cur">[CURRENT STREAK: <span id="curStreak">0</span>]</span>
    <span class="stat-crd">[籌碼: <span id="credits">1000</span>]</span>
  </div>

  <div class="table-zone">
    <div class="zone-header">
      <span class="dealer-title">&gt;&gt; Dealer_OS</span>
      <span id="dealerScore" class="dealer-title">[點數: ???]</span>
    </div>
    <div class="cards-row" id="dealerCards"></div>
  </div>

  <div class="table-zone">
    <div class="zone-header">
      <span class="player-title">&gt;&gt; PLAYER</span>
      <span id="playerScore" class="player-title">[點數: 0]</span>
    </div>
    <div class="cards-row" id="playerCards"></div>
  </div>

  <div class="log-box" id="logBox">[SYSTEM] 請輸入下注籌碼以啟動牌局。</div>

  <div class="controls" id="betControls">
    <input type="number" id="betInput" value="100" min="1">
    <button class="btn-bet" onclick="startRound()">下注並發牌 (DEAL)</button>
  </div>

  <div class="controls" id="playControls" style="display:none;">
    <button class="btn-hit" onclick="playerHit()">[H] 要牌 (HIT)</button>
    <button class="btn-stand" onclick="playerStand()">[S] 停牌 (STAND)</button>
  </div>

  <div class="controls" id="nextControls" style="display:none;">
    <button class="btn-next" onclick="resetForNextRound()">繼續下一局 (NEXT ROUND)</button>
  </div>
</div>

<script>
  const suits = ["♠", "♥", "♦", "♣"];
  const ranks = ["A", "2", "3", "4", "5", "6", "7", "8", "9", "10", "J", "Q", "K"];
  let credits = 1000;
  let curStreak = 0;
  let maxStreak = parseInt(localStorage.getItem("cyber_max_streak") || "0");
  let currentBet = 0;
  let deck = [];
  let playerHand = [];
  let dealerHand = [];
  let isBusy = false;

  const sleep = (ms) => new Promise(res => setTimeout(res, ms));

  function updateStatusUI() {
    document.getElementById("credits").textContent = credits;
    document.getElementById("curStreak").textContent = curStreak;
    document.getElementById("maxStreak").textContent = maxStreak;
  }

  function setLog(msg, color = "var(--cyan)") {
    const box = document.getElementById("logBox");
    box.style.borderLeftColor = color;
    box.style.color = color;
    box.textContent = msg;
  }

  function initAndShuffle() {
    deck = Array.from({ length: 52 }, (_, i) => i);
    for (let i = 51; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      [deck[i], deck[j]] = [deck[j], deck[i]];
    }
  }

  function calculateScore(hand) {
    let total = 0, aceCount = 0;
    for (const card of hand) {
      const r = card % 13;
      if (r === 0) { total += 11; aceCount++; }
      else if (r >= 10) { total += 10; }
      else { total += r + 1; }
    }
    while (total > 21 && aceCount > 0) {
      total -= 10;
      aceCount--;
    }
    return total;
  }

  function renderCards(elementId, hand, hideSecond = false) {
    const container = document.getElementById(elementId);
    container.innerHTML = "";
    hand.forEach((card, idx) => {
      const div = document.createElement("div");
      if (idx === 1 && hideSecond) {
        div.className = "card hidden";
        div.innerHTML = "?<br>ENCR";
      } else {
        const s = Math.floor(card / 13);
        const r = card % 13;
        const isRed = (s === 1 || s === 2);
        div.className = `card ${isRed ? "red" : "cyan"}`;
        div.innerHTML = `<div>${ranks[r]}</div><div style="text-align:right">${suits[s]}</div>`;
      }
      container.appendChild(div);
    });
  }

  async function playShuffleAnimation() {
    const chars = "#$%&@*!?";
    for (let step = 0; step <= 10; step++) {
      let bar = "";
      for (let i = 0; i < 16; i++) {
        bar += (i < step * 1.6) ? "█" : chars[Math.floor(Math.random() * chars.length)];
      }
      setLog(`[SYSTEM] 正在加密洗牌 [${bar}] ${step * 10}%`, "var(--yellow)");
      await sleep(70);
    }
  }

  async function startRound() {
    if (isBusy) return;
    const betVal = parseInt(document.getElementById("betInput").value);
    if (isNaN(betVal) || betVal <= 0 || betVal > credits) {
      setLog(`[ERROR] 下注金額無效！請輸入 1 ~ ${credits} 之間的數字。`, "var(--red)");
      return;
    }

    isBusy = true;
    currentBet = betVal;
    document.getElementById("betControls").style.display = "none";
    document.getElementById("dealerCards").innerHTML = "";
    document.getElementById("playerCards").innerHTML = "";
    document.getElementById("dealerScore").textContent = "[點數: ???]";
    document.getElementById("playerScore").textContent = "[點數: 0]";

    initAndShuffle();
    await playShuffleAnimation();

    playerHand = [];
    dealerHand = [];
    setLog("[SYSTEM] 正在發牌...", "var(--cyan)");

    playerHand.push(deck.pop());
    renderCards("playerCards", playerHand);
    document.getElementById("playerScore").textContent = `[點數: ${calculateScore(playerHand)}]`;
    await sleep(300);

    dealerHand.push(deck.pop());
    renderCards("dealerCards", dealerHand, true);
    await sleep(300);

    playerHand.push(deck.pop());
    renderCards("playerCards", playerHand);
    const pScore = calculateScore(playerHand);
    document.getElementById("playerScore").textContent = `[點數: ${pScore}]`;
    await sleep(300);

    dealerHand.push(deck.pop());
    renderCards("dealerCards", dealerHand, true);
    await sleep(300);

    isBusy = false;
    if (pScore === 21) {
      await settleRound(true);
    } else {
      setLog(`[COMMAND] 本局下注 ${currentBet} 籌碼，請選擇要牌或停牌。`, "var(--cyan)");
      document.getElementById("playControls").style.display = "flex";
    }
  }

  async function playerHit() {
    if (isBusy) return;
    isBusy = true;
    playerHand.push(deck.pop());
    renderCards("playerCards", playerHand);
    const pScore = calculateScore(playerHand);
    document.getElementById("playerScore").textContent = `[點數: ${pScore}]`;
    await sleep(300);
    isBusy = false;

    if (pScore > 21) {
      await settleRound(false, true);
    } else if (pScore === 21) {
      await playerStand();
    }
  }

  async function playerStand() {
    if (isBusy) return;
    isBusy = true;
    document.getElementById("playControls").style.display = "none";
    setLog("[Dealer_OS] 掀開加密底牌...", "var(--magenta)");
    renderCards("dealerCards", dealerHand, false);
    let dScore = calculateScore(dealerHand);
    document.getElementById("dealerScore").textContent = `[點數: ${dScore}]`;
    await sleep(600);

    while (dScore < 17) {
      setLog("[Dealer_OS] 點數未滿 17，執行強制補牌...", "var(--magenta)");
      await sleep(600);
      dealerHand.push(deck.pop());
      renderCards("dealerCards", dealerHand, false);
      dScore = calculateScore(dealerHand);
      document.getElementById("dealerScore").textContent = `[點數: ${dScore}]`;
    }
    isBusy = false;
    await settleRound(false, false);
  }

  async function settleRound(naturalBJ = false, playerBusted = false) {
    document.getElementById("playControls").style.display = "none";
    renderCards("dealerCards", dealerHand, false);
    const pScore = calculateScore(playerHand);
    const dScore = calculateScore(dealerHand);
    document.getElementById("dealerScore").textContent = `[點數: ${dScore}]`;

    if (playerBusted) {
      credits -= currentBet;
      curStreak = 0;
      setLog(`[SYSTEM OVERLOAD - BUSTED] 爆牌！損失 ${currentBet} 籌碼。`, "var(--red)");
    } else if (naturalBJ && dScore !== 21) {
      const bonus = Math.floor(currentBet * 1.5);
      credits += bonus;
      curStreak++;
      setLog(`[CRITICAL BLACKJACK!] 起手 21 點！獲得 1.5 倍獎金 +${bonus} 籌碼！`, "var(--yellow)");
    } else if (dScore > 21) {
      credits += currentBet;
      curStreak++;
      setLog(`[DEALER OVERLOAD] Dealer_OS 爆牌！你贏得 ${currentBet} 籌碼！`, "var(--green)");
    } else if (pScore > dScore) {
      credits += currentBet;
      curStreak++;
      setLog(`[ACCESS GRANTED - YOU WIN] ${pScore} 點擊敗莊家 ${dScore} 點！贏得 ${currentBet} 籌碼！`, "var(--green)");
    } else if (pScore < dScore) {
      credits -= currentBet;
      curStreak = 0;
      setLog(`[ACCESS DENIED - YOU LOSE] ${pScore} 點敗給莊家 ${dScore} 點。損失 ${currentBet} 籌碼。`, "var(--red)");
    } else {
      setLog(`[SYSTEM DRAW - PUSH] 雙方同為 ${pScore} 點，退還下注籌碼。`, "var(--cyan)");
    }

    if (curStreak > maxStreak) {
      maxStreak = curStreak;
      localStorage.setItem("cyber_max_streak", maxStreak);
    }
    updateStatusUI();

    if (credits <= 0) {
      setLog("[BANKRUPT] 籌碼已歸零 (GAME OVER)！重新整理網頁可重置遊戲。", "var(--red)");
    } else {
      document.getElementById("nextControls").style.display = "flex";
    }
  }

  function resetForNextRound() {
    document.getElementById("nextControls").style.display = "none";
    document.getElementById("betControls").style.display = "flex";
    document.getElementById("betInput").max = credits;
    if (parseInt(document.getElementById("betInput").value) > credits) {
      document.getElementById("betInput").value = credits;
    }
    setLog("[SYSTEM] 請輸入下一局下注籌碼。", "var(--cyan)");
  }

  updateStatusUI();
</script>
</body>
</html>
