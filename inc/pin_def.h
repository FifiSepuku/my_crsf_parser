#ifndef PIN_DEF_H
#define PIN_DEF_H

#include <stdint.h>
#include "hardware/uart.h"
// Your pins
static const uint8_t LD_board = 25;

//uart pins
static uart_inst_t *const CRSF_UART = uart0;
static const uint8_t CRSF_TX_PIN = 0;
static const uint8_t CRSF_RX_PIN = 1;
#endif // PIN_DEF_H
