# Operators notes (Lab 11)

Fill this in as you work. Commit it with the code.

## 1. Test table for `Hand`

At least six hands. Work out each expected value from the rules **before** you run any code. At least one soft hand, one bust, and one blackjack must be in the table. Every row must also appear as a test in `tests/test_hand.cpp`.

| Hand | Expected `value()` | `is_bust()` | `is_blackjack()` |
| AK |21 |false |true |
|AA9 |21 |false |false |
|A65 |12 |false |false |
|AAA |13 |false |false |
|JQ |20 |false |false |
|10 5 6 |21 |false |false |
|KQ5 |25 |true |false |

## 2. Design artifacts

List the files you added and where they are in the repository.

- Updated class diagram (with `Hand` and its relationship to `Card`):
- Flowchart for `Hand::value`:
- Flowchart for the dealer's turn:

## 3. Ownership classification

For each relationship, write **composition**, **aggregation**, or **association**, then one sentence that says why. Use the test questions from class: if the whole is destroyed, does the part go too? Could the same part belong to two wholes? Does the class only store a reference to something it does not own? A complete answer states what happens to the part when the whole is destroyed, and whether anything else can still hold the part.

| Relationship | Composition, aggregation, or association | One-sentence justification |
| --- | --- | --- |
| `Hand` and its `Card`s |compostition |A Hand stores Card objects directly in its m_cards array, so when the Hand is destroyed the Cards are destroyed as part of it. |
| The Blackjack game and its `Deck` and `Hand`s |association |The game uses Deck and Hand objects while running but does not own them as permanent parts of the game. |
| `Player` and the current `Room*` in the Dungeon |association |The Player stores a reference or pointer to the current Room but does not own the Room, which can continue to exist independently. |

## 4. Checklist before you push

- [ ] `cmake --build build` has no warnings
- [ ] `ctest` passes, including your own `Hand` tests
- [ ] A run under AddressSanitizer is clean (`-DENABLE_ASAN=ON`, separate build folder)
- [ ] `GDB_LOG.md`: each partner has written their own Week 11 section
- [ ] Commits use Conventional Commit messages, and both partners have commits
