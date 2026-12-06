#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int chain[3][5][10];
    int occupied, vacant;

    srand(time(0));
int b, f, r;
  
    for ( b = 0; b < 3; b++) {
        for ( f = 0; f < 5; f++) {
            for ( r = 0; r < 10; r++) {
                chain[b][f][r] = rand() % 2;
            }
        }
    }

    
    for ( b = 0; b < 3; b++) {
        printf("\nBRANCH %d\n", b + 1);

        for (f = 0; f < 5; f++) {
            occupied = 0;
            vacant = 0;

            for (r = 0; r < 10; r++) {
                if (chain[b][f][r] == 1) {
                    occupied++;
                } else {
                    vacant++;
                }
            }

            printf("\nFloor %d\n", f + 1);
            printf("Occupied rooms: %d\n", occupied);
            printf("Vacant rooms: %d\n", vacant);
        }
    }

    return 0;
}