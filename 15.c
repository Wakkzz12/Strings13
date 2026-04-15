#include <stdio.h>

int main() {
    int N, D;
    scanf("%d %d", &N, &D); // Read the number of traffic lights (N) and the journey length (D)

    for (int i = 0; i < N; i++) {
        int x, a, g, r;
        scanf("%d %d %d %d", &x, &a, &g, &r); // Read each traffic light's details

        int arrival_time = x; // It takes x minutes to arrive at traffic light at position x
        
        if (arrival_time < a) {
            // You arrive before the light first turns green, so you're stopped
            printf("NO\n");
            return 0;
        }

        // Calculate the time passed since the first green light
        int time_since_first_green = arrival_time - a;
        int cycle_time = g + r; // Total cycle time (green + red)
        int time_in_current_cycle = time_since_first_green % cycle_time;

        // If the current time in the cycle is within the red phase, you're stopped
        if (time_in_current_cycle >= g) {
            printf("NO\n");
            return 0;
        }
    }

    // If you passed all traffic lights without stopping
    printf("YES\n");
    return 0;
}
