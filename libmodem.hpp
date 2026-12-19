#pragma once

#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wsign-compare"
#pragma GCC diagnostic ignored "-Woverloaded-virtual"
#pragma GCC diagnostic ignored "-Wmaybe-uninitialized"

#include "lib/libmodem/bitstream.cpp"
#include "lib/libmodem/modulator.cpp"
#include "lib/libmodem/formatter.cpp"

#pragma GCC diagnostic pop

extern "C" {
    
    inline correct_reed_solomon* correct_reed_solomon_create(uint16_t, uint8_t, uint8_t, size_t) {
        return nullptr;
    }
    
    inline ssize_t correct_reed_solomon_encode(correct_reed_solomon*, const uint8_t*, size_t, uint8_t*) {
        return -1;
    }
    
    inline void correct_reed_solomon_destroy(correct_reed_solomon*) {
        // NOP
    }

}
