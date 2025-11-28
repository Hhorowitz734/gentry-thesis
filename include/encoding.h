#ifndef ENCODING_H
#define ENCODING_H

#include <stdint.h>
#include "poly.h"
#include "params.h"

// Encode a single bit m (0/1) -> if this works, we can extend it
void encode_bit(poly_t *out, uint8_t m);

// Decode a single bit from poly
uint8_t decode_bit(const poly_t *in);

#endif 
