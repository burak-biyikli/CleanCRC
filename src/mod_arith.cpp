


template <>
uint32_t bitrev<>(uint32_t a){
	a = ((a&0xaaaa'aaaa) >>  1) | ((a&0x5555'5555) <<  1); //1010      | 0101
	a = ((a&0xcccc'cccc) >>  2) | ((a&0x3333'3333) <<  2); //1100      | 0011
	a = ((a&0xf0f0'f0f0) >>  4) | ((a&0x0f0f'0f0f) <<  4); //1111'0000 | 0000'1111
	a = ((a&0xff00'ff00) >>  8) | ((a&0x00ff'00ff) <<  8); //ff00      | 00ff
	a = ((a&0xffff'0000) >> 16) | ((a&0x0000'ffff) << 16); //ffff'0000 | 0000'ffff
	return a;
}

template <>
uint64_t bitrev<>(uint64_t a){
	a = ((a&0xaaaa'aaaa'aaaa'aaaa) >>  1) | ((a&0x5555'5555'5555'5555) <<  1); //0b1010      | 0b0101
	a = ((a&0xcccc'cccc'cccc'cccc) >>  2) | ((a&0x3333'3333'3333'3333) <<  2); //0b1100      | 0b0011
	a = ((a&0xf0f0'f0f0'f0f0'f0f0) >>  4) | ((a&0x0f0f'0f0f'0f0f'0f0f) <<  4); //0b1111'0000 | 0b0000'1111
	a = ((a&0xff00'ff00'ff00'ff00) >>  8) | ((a&0x00ff'00ff'00ff'00ff) <<  8); //0xff00      | 0x00ff
	a = ((a&0xffff'0000'ffff'0000) >> 16) | ((a&0x0000'ffff'0000'ffff) << 16); //0xffff'0000 | 0x0000'ffff
	a = ((a&0xffff'ffff'0000'0000) >> 32) | ((a&0x0000'0000'ffff'ffff) << 32); 
	return a;
}


uint64_t clmul(uint32_t a, uint32_t b){

}

template <uint32_t POLYNOMIAL> 
uint32_t xn_mod_p(uint32_t n);