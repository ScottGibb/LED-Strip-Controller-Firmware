#pragma once

#include <stdint.h>

enum { INPUT, OUTPUT };
inline void pinMode(uint8_t, uint8_t) {}
void analogWrite(uint8_t pin, uint8_t value);
