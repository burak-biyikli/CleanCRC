
#pragma once

#include <cinttypes>

template <typename T>
T bitrev(T a);

uint64_t clmul(uint32_t a, uint32_t b);

template <uint32_t POLYNOMIAL> 
uint32_t xn_mod_p(uint32_t n);

template <uint32_t POLYNOMIAL> 
uint64_t x_mod_p(uint64_t x);



