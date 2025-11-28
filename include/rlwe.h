#ifndef RLWE_H
#define RLWE_H

#include <stdint.h>
#include "poly.h"
#include "encoding.h"
#include "params.h"

typedef struct {
    poly_t s;   // secret key polynomial 
} rlwe_sk_t;

typedef struct {
    poly_t a;   // uniform in R_q
    poly_t b;   // a*s + e (mod q)
} rlwe_pk_t;

typedef struct {
    poly_t u;   // a*r + e1
    poly_t v;   // b*r + e2 + encode(m)
} rlwe_ct_t;

// Key generation: sample s small, a uniform, e small, b = a*s + e
void rlwe_keygen(rlwe_pk_t *pk, rlwe_sk_t *sk);

// Encrypt a bit m ∈ {0,1}
void rlwe_encrypt(rlwe_ct_t *ct, const rlwe_pk_t *pk, uint8_t m);

// Decrypt: return bit (0 or 1)
uint8_t rlwe_decrypt(const rlwe_ct_t *ct, const rlwe_sk_t *sk);

// Homomorphic addition: r = c1 + c2
void rlwe_add(rlwe_ct_t *r, const rlwe_ct_t *c1, const rlwe_ct_t *c2);


#endif 
