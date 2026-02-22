#ifndef MY_CRSF_H
#define MY_CRSF_H

#include <stdint.h>

enum CRSF_STATE{
 WAIT_FOR_SYNC,
 READ_LNG,
 READ_FRAME,
 PROCESS_FRAME
};

int8_t init_crsf();

#endif