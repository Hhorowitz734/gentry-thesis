#ifndef POLY_H
#define POLY_H

#include <stdint.h>
#include "params.h"

typedef struct {
    uint64_t coeff[N];   // coefficients modulo Q
} poly_t;

// Set all coeffs to 0
void poly_zero(poly_t *r);

// Copy
void poly_copy(poly_t *r, const poly_t *a);

// r = a + b (mod Q)
void poly_add(poly_t *r, const poly_t *a, const poly_t *b);

// r = a - b (mod Q)
void poly_sub(poly_t *r, const poly_t *a, const poly_t *b);

// r = a * b in Z_q[x]/(x^N + 1)
void poly_mul(poly_t *r, const poly_t *a, const poly_t *b);

// r = a * c 
void poly_scalar_mul(poly_t *r, const poly_t *a, uint64_t c);

// Reduce each coefficient modulo Q 
void poly_mod_q(poly_t *r);

// NOTE -- THESE MAY END UP BEING JUST WRAPPERS AROUND MATH LIBRARIES
// HOWEVER, CANT QUITE FIND LIB TO DO THIS

#endif 
