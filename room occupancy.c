*
Name:Wamagata Lynn Njeri
Reg No:CT101/G/26423/25
Description:roomoccupancy
*/
#include <stdio.h>
int main() {
    int occupancy[5][10];
    int i, j;

    srand(time(0));

    for(i = 0; i < 5; i++) {
        for(j = 0; j < 10; j++) {
          occupancy[i][j] = rand() % 2;
        }
    }

    printf("Room occupancy per floor:\n");

    for(i = 0; i < 5; i++) {
        int occupied_count = 0;
        int vacant_count = 0;

        for(j = 0; j < 10; j++) {
            if(occupancy[i][j] == 1) {
                occupied_count++;
            } else {
                vacant_count++;
            }
        }

        printf("Floor %d: occupied: %d, vacant: %d\n", i + 1, occupied_count, vacant_count);
    }

    return 0;
}
