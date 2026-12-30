#include <iostream>  // For input/output (cout, endl)
#include <cstdlib>   // For rand() and srand() (random number generation)
#include <ctime>     // For time() (used to seed the random generator)
#include <iomanip>   // For setw() (formatting output into neat columns)

using namespace std;

/*
 * Function prototypes
 * -------------------
 * When passing a 2D array to a function in C++, you can leave the row size
 * empty ([]), but you MUST specify the column size ([13]) so the compiler
 * knows how wide each row is in memory.
 *
 * Notice 'const' on deal(): deal() only reads the deck and string arrays,
 * so 'const' protects them from accidental modification.
 */
void shuffle(int deck[][13]);
void deal(const int deck[][13], const char *suits[], const char *values[]);

int main() {
    // 1. Arrays of pointers to constant string literals (memory-efficient lookup tables)
    //    Instead of a padded 2D char array, each element stores a pointer to a
    //    read-only string literal with no wasted space.
    const char *suits[4] = {"Spades", "Hearts", "Diamonds", "Clubs"};
    const char *values[13] = {
        "Ace", "Deuce", "Three", "Four", "Five", "Six",
        "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"
    };

    // 2. Initialize a 4x13 2D array (4 suits x 13 values = 52 slots) to all 0s.
    //    0 means "empty slot — no card has been placed here yet."
    int deck[4][13] = {0};

    // 3. Seed the pseudo-random number generator with the current system clock
    //    so you get a different shuffle every time you run the program.
    srand(static_cast<unsigned int>(time(NULL)));

    cout << "--- SHUFFLING THE DECK ---" << endl;
    shuffle(deck);

    cout << "\n--- DEALING THE 52 CARDS ---" << endl;
    deal(deck, suits, values);

    return 0;
}

/*
 * Function: shuffle
 * -----------------
 * Places the numbers 1 through 52 (representing the order in which cards
 * will be dealt: 1st card, 2nd card, ..., 52nd card) into random empty
 * slots of the 4x13 deck grid.
 */
void shuffle(int deck[][13]) {
    for (int card = 1; card <= 52; card++) {
        int row, col;

        // do-while loop: keeps picking random coordinates until it finds
        // an empty slot (value == 0). This prevents overwriting a card
        // that was already placed (collision check).
        do {
            row = rand() % 4;   // Random suit index: 0 to 3
            col = rand() % 13;  // Random value index: 0 to 12
        } while (deck[row][col] != 0);

        // Assign the current card number (1..52) to that empty slot
        deck[row][col] = card;
    }
}

/*
 * Function: deal
 * --------------
 * Searches the 4x13 deck grid for card 1, then card 2, ..., up to card 52,
 * and prints the matching value (values[col]) and suit (suits[row]).
 */
void deal(const int deck[][13], const char *suits[], const char *values[]) {
    // Outer loop: find each card in deal order (1 to 52)
    for (int card = 1; card <= 52; card++) {
        // Nested loops: scan every row (suit) and column (value) in the grid
        for (int row = 0; row < 4; row++) {
            for (int col = 0; col < 13; col++) {
                // When we find the slot holding the current card number, print it
                if (deck[row][col] == card) {
                    cout << setw(2) << card << ": "
                         << setw(5) << values[col] << " of "
                         << suits[row] << endl;
                }
            }
        }
    }
}
