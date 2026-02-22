#include <stdio.h>
#include "pico/stdlib.h"
#include "pin_def.h"
#include "my_crsf.h"

int main(){


stdio_init_all(); // inicjacja STDIO

// PIN FUNCTIONS
gpio_init(LD_board);
gpio_set_dir(LD_board, true); 
gpio_init(CRSF_RX_PIN);
gpio_init(CRSF_TX_PIN);

//UART
gpio_set_function(CRSF_RX_PIN, GPIO_FUNC_UART);
gpio_set_function(CRSF_TX_PIN, GPIO_FUNC_UART);

uart_init(CRSF_UART, CRSF_BAUD);

// LED bo why not
gpio_put(LD_board,true);


while(true){

    while(uart_is_readable(CRSF_UART)){

    }

}

}
