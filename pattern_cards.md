# Pattern Trigger Cards

> Write every trigger rule **in your own words** at the end of a session. Never copy-paste templates.
> Format: **When I see [signal / constraint] $\rightarrow$ think [pattern / tool] because [why].**

---

## Phase 0: Big-O, Constraints & C++ STL
- **Session 1 (Constraint Rule):** When I see `N ≤ 10⁵` in constraints → `O(N^2)` nested loops are banned (`TLE`); I must target **`O(N)`** or **`O(N log N)`**.
- **Session 1 (Running Minimum Trick):** When I need the biggest difference `later - earlier` (`arr[j] - arr[i]` with `i < j`) → instead of an `O(N^2)` nested loop, walk left-to-right in **one `O(N)` loop** keeping track of the **minimum value seen so far** (`minprice`).
- **Session 1 (Overflow Shield):** When sums or products can cross `2 × 10⁹` (`INT_MAX`) → use **`long long`** (and `1LL * a * b` before multiplying two `int`s).
- **Session 2 (C++ Reference Shield):** When passing a `vector` or `string` to a function → always pass with **`&`** (if modifying in-place) or **`const &`** (if read-only) so C++ points directly to the original memory instead of secretly making an `O(N)` photocopy.
- **Session 2 (In-Place `O(1)` Space Filter):** When asked to move/filter elements in-place without extra memory → maintain a slow write-pointer `pos = 0` and swap/write valid elements forward in a single `O(N)` pass (`O(1)` extra space).
- **Session 2 (Monotonic Nested Loop):** When a `while` loop sits inside a `for` loop, check if the inner pointer `j` **never resets** backward — if `j` only moves forward up to `N`, total work is **`O(N)`**, not `O(N^2)`.
- **Session 3 (Recursion Stack Space):** Recursive functions are NOT `O(1)` space — they use **`O(Max Depth)`** call-stack memory (`f(n - 1)` takes `O(N)` stack space and can Stack Overflow; `f(n / 2)` takes `O(log N)` stack space).
- **Session 3 (Amortized `O(1)` Vector Growth):** `vector.push_back()` doubles capacity (`×2`) when full instead of `+1`, keeping average push cost **Amortized `O(1)`**.
- **Session 3 (Modulo & 3-Reversal Block Swap):** Always apply `% MOD` *inside* loops (never only at `return`); to swap two adjacent array blocks `[A | B] → [B | A]` in `O(1)` space (Rotate Array), shrink `k = k % n`, reverse the whole array, then reverse `[0..k-1]` and `[k..n-1]`.
- **Session 4 (`std::vector` Init & Front-Shift Trap):** Always put **(count, value)** — *"100 cups of 0"* → `vector<int> v(100, 0);` and 2D `vector<vector<int>> grid(rows, vector<int>(cols, 0));`. Never `erase(v.begin())` inside a loop (`O(N^2)` shifting `TLE`); use `push_back` / `pop_back` at the back (`O(1)`).
- **Session 4 (`std::string` `TLE` Shield):** Never write `ans = ans + c` inside a loop (`O(N^2)` full-string copy `TLE`); always use **`ans += c`** or **`ans.push_back(c)`** (`O(N)` total). Remember `s.substr(start, length)` takes **length** (not end index) as the 2nd argument.
- **Session 4 (Range-Based Loops):** Use `for (char c : s)` for tiny read-only values, `for (int& x : v)` to modify in-place, and `for (const string& w : words)` to avoid `O(N)` copies on big containers.
