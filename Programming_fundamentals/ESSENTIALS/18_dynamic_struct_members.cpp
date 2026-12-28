#include <iostream>
using namespace std;

// Struct containing a single pointer member (does NOT allocate a float yet)
struct s {
    float *f;   // Will hold the heap address of a float
};

// p receives a copy of the address in 'ss' (so p and ss point to the SAME struct)
// x has default value 10, but notice x is never actually used in the function body
void make(s *p, float x = 10) {
    // STEP 2a: Allocate a separate float on the heap; local pointer 'f' holds its address
    float *f = new float;

    // STEP 2b: Evaluate right-hand side:
    //   *f has type float, so sizeof(*f) == sizeof(float) (typically 4 bytes each)
    //   4 / 4 = 1  -->  1 * 10 = 10.0f
    //   Store 10.0f inside the newly allocated heap float
    *f = sizeof(*f) / sizeof(float) * 10;

    // STEP 2c: Arrow operator '->' is a shortcut for (*p).f
    //   Follow pointer 'p' to the struct on the heap, and save the address 'f' into its member
    //   Because p points to the same struct as ss, ss->f now points to 10.0f
    p->f = f;
}   // Local variables 'p' and 'f' are destroyed here, BUT both heap allocations stay alive!

int main() {
    // STEP 1: Allocate a 'struct s' on the heap; 'ss' holds its address
    //   Memory: ss --> [ s { f: garbage } ]
    s *ss = new s;

    // STEP 2: Pass address 'ss' into make()
    //   Memory after call: ss --> [ s { f: --> [ 10.0f ] } ]
    make(ss);

    // STEP 3: Read and print the value inside the inner heap float
    //   (*ss)    -> dereferences 'ss' to get the actual struct s (parens required: '.' beats '*')
    //   (*ss).f  -> accesses member 'f' (identical to ss->f), which is a float*
    //   *(*ss).f -> dereferences that float* to get the value 10.0f
    //   cout drops trailing ".0" by default, so Output is: 10
    cout << *(*ss).f;

    // STEP 4: Free INNER heap memory FIRST (the float pointed to by ss->f)
    //   (If you deleted 'ss' first, you would lose the address of 'f' -> memory leak!)
    delete ss->f;   // Same as: delete (*ss).f;

    // STEP 5: Free OUTER heap memory SECOND (the struct s pointed to by ss)
    delete ss;

    return 0;
}

/*
 * EXAM QUICK-RECAP:
 * - Output: 10
 * - Equivalence: p->f  ===  (*p).f
 * - Precedence: '.' has higher precedence than '*', so (*ss).f needs parentheses
 * - Cleanup order: ALWAYS delete inner dynamically allocated members before the outer struct
 */
