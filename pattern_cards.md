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
