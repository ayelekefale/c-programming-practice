#include <stdio.h>

// Function simulating a 4x1 Multiplexer
int mux4x1(int d0, int d1, int d2, int d3, int s1, int s0) {
    int select = (s1 << 1) | s0;
    switch (select) {
        case 0: return d0;
        case 1: return d1;
        case 2: return d2;
        case 3: return d3;
        default: return 0;
    }
}

int main() {
    // Example inputs: D0=1, D1=0, D2=1, D3=1
    int d0 = 1, d1 = 0, d2 = 1, d3 = 1;
    int s1 = 1, s0 = 0; // Select line = 10 (Binary 2 -> selects D2)

    int output = mux4x1(d0, d1, d2, d3, s1, s0);

    printf("4x1 Multiplexer Simulation\n");
    printf("Inputs: D0=%d, D1=%d, D2=%d, D3=%d\n", d0, d1, d2, d3);
    printf("Select Lines: S1=%d, S0=%d\n", s1, s0);
    printf("Output (Y): %d\n", output);

    return 0;
}
