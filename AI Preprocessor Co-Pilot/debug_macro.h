#ifndef DEBUG_UTILS_H
#define DEBUG_UTILS_H

#include <stdio.h>

// #define DEBUG

#ifdef DEBUG
    #define LOG(msg) printf("DEBUG: %s\n", msg)
#else
    #define LOG(msg) do {} while(0)
#endif

#endif