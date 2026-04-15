#include <stdio.h>

void generatePaasaNumbers(int N) {
    // Start with the smallest paasa number
    long long paasaNum = 1;
    int count = 1;
    
    // Generate until we reach the Nth paasa number
    while (count < N) {
        paasaNum++;
        int valid = 1;
        long long temp = paasaNum;
        int prevDigit = temp % 10;
        temp /= 10;
        
        // Check if the current number is paasa
        while (temp > 0) {
            int currDigit = temp % 10;
            if (currDigit < prevDigit) {
                valid = 0;
                break;
            }
            prevDigit = currDigit;
            temp /= 10;
        }
        
        // Only increment the count if the number is paasa
        if (valid) {
            count++;
        }
    }
    
    printf("%lld\n", paasaNum);
}

int main() {
    int T;
    scanf("%d", &T);
    
    for (int i = 0; i < T; i++) {
        int N;
        scanf("%d", &N);
        generatePaasaNumbers(N);
    }
    
    return 0;
}
