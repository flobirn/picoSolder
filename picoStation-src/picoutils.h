#ifndef __PICOUTILS__
#define __PICOUTILS__

#include <stdint.h>


#ifdef __cplusplus
extern "C" {
#endif

uint32_t getTotalHeap(void);

uint32_t getFreeHeap(void);

#ifdef __cplusplus
}
#endif

#endif
