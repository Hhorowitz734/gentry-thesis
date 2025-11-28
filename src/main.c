#include <stdio.h>
#include <stdlib.h>
#include "../include/rlwe.h"

int main(void) {

    // instantiate types
    rlwe_pk_t pk;
    rlwe_sk_t sk;
    rlwe_ct_t ct;

    random_seed();
    rlwe_keygen(&pk, &sk);
    
    // try encrhption 100 times
    int failures = 0;
    for (int i = 0; i < 100; i++) {
        uint8_t m = rand() & 1;
        rlwe_encrypt(&ct, &pk, m); 
        // make sure to use REAL rlwe encrypt and not "encode" encrypto
        uint8_t d = rlwe_decrypt(&ct, &sk);
        if (d != (m & 1)) {
            failures++;
        }
    }

    if (failures == 0) {
        printf("test_rlwe: OK\n");
        return 0;
    } else {
        printf("test_rlwe: %d failures\n", failures);
        return 1;
    }
}
