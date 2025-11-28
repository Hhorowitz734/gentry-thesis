#ifndef PARAMS_H
#define PARAMS_H

#include <stdint.h>

#define N 8				// ring dim
#define Q 12289u		// modulus
#define T 2u			// plaintext mod  

#define DELTA (Q / T)	// scale factor

typedef struct {
    unsigned int n;   // N
    uint64_t q;       // modulus
    unsigned int t;   // plaintext modulus
} rlwe_params_t;

extern const rlwe_params_t RLWE_DEFAULT_PARAMS;

#endif 
