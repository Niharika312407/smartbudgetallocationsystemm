// ===== DATA =====
let requests = [];
let id = 1;

// ===== ADD REQUEST =====
function addRequest() {
    let amount = document.getElementById("amount").value;
    let priority = document.getElementById("priority").value;

    if (!amount || !priority) {
        alert("Fill all fields!");
        return;
    }

    requests.push({
        id: id++,
        amount: parseInt(amount),
        priority: parseInt(priority)
    });

    display();
}

// ===== DISPLAY TABLE =====
function display() {
    let body = document.getElementById("tableBody");
    body.innerHTML = "";

    requests.forEach(r => {
        body.innerHTML += `
            <tr>
                <td>${r.id}</td>
                <td>${r.amount}</td>
                <td>${r.priority}</td>
            </tr>
        `;
    });
}

// ===== ALLOCATE =====
function allocate() {
    function allocate() {
    let budget = parseInt(document.getElementById("budget").value);

    if (!budget) {
        alert("Enter budget!");
        return;
    }

    let n = requests.length;

    // DP table
    let dp = Array(n + 1).fill().map(() => Array(budget + 1).fill(false));

    // Base case
    for (let i = 0; i <= n; i++) dp[i][0] = true;

    // Build DP table
    for (let i = 1; i <= n; i++) {
        for (let j = 1; j <= budget; j++) {
            if (requests[i - 1].amount <= j) {
                dp[i][j] = dp[i - 1][j] || dp[i - 1][j - requests[i - 1].amount];
            } else {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }

    // Find best possible value
    let best = budget;
    while (best >= 0 && !dp[n][best]) best--;

    // Backtrack to find selected items
    let selected = [];
    let i = n, j = best;

    while (i > 0 && j > 0) {
        if (!dp[i - 1][j]) {
            selected.push(requests[i - 1]);
            j -= requests[i - 1].amount;
        }
        i--;
    }

    // Display result
    let selectedIDs = selected.map(r => r.id).join(", ");

    document.getElementById("result").innerHTML =
        `Used: ${best} | 💰 Remaining: ${budget - best} <br>
         Selected IDs: ${selectedIDs}`;
}
}