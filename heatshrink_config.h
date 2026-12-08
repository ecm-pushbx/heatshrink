#ifndef HEATSHRINK_CONFIG_H
#define HEATSHRINK_CONFIG_H

/* Should functionality assuming dynamic allocation be used? */
#ifndef HEATSHRINK_DYNAMIC_ALLOC
#define HEATSHRINK_DYNAMIC_ALLOC 1
#endif

#ifdef __DOS__
 #include <libi86/malloc.h>
 #define fardata __far
 #define farmalloc _fmalloc
 #define farmemcpy _fmemcpy
 #define farmemmove _fmemmove
 #define farmemset _fmemset
 #define farfree _ffree
#else
 #define fardata
 #define farmalloc malloc
 #define farmemcpy memcpy
 #define farmemmove memmove
 #define farmemset memset
 #define farfree free
#endif

#if HEATSHRINK_DYNAMIC_ALLOC
    /* Optional replacement of malloc/free */
    #define HEATSHRINK_MALLOC(SZ) farmalloc(SZ)
    #define HEATSHRINK_FREE(P, SZ) farfree(P)
#else
    /* Required parameters for static configuration */
    #define HEATSHRINK_STATIC_INPUT_BUFFER_SIZE 32
    #define HEATSHRINK_STATIC_WINDOW_BITS 8
    #define HEATSHRINK_STATIC_LOOKAHEAD_BITS 4
#endif

/* Turn on logging for debugging. */
#define HEATSHRINK_DEBUGGING_LOGS 0

/* Use indexing for faster compression. (This requires additional space.) */
#define HEATSHRINK_USE_INDEX 1

#endif
