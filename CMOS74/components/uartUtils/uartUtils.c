#include <stdio.h>
#include <string.h>
#include "uartUtils.h"

#include "sdkconfig.h"

#include "esp_event.h"
#include "esp_log.h"

#include "../charUtils/include/charUtils.h"

#include "../uartCommand/include/uartCommand.h"
#include "../../../../esp-idf/components/esp_driver_uart/include/driver/uart.h"

#define TAG "CPU Led Interface"

/**
 * @brief :Write data and add LF back to the UART 06/2026
 * 
 * @param status : char input and add LF to transmit to UART
 */
void uartDataBackLF(char status[50]){

        // Write data back to the UART
        uart_write_bytes(COMMAND_UART_PORT_NUM, status, strlen(status));
        status [0] = LF;
        status [1] = '\0';
        uart_write_bytes(COMMAND_UART_PORT_NUM, status, strlen(status));
}

void uartBufferBackLF(uint8_t *write_buf, int len)
{
    char *tata = write_buf;
    char strz[4] = "1";

    int i;
    for (i = 0; i < len; i++) {

    sprintf(strz,"%02x ", tata[i]);
        uart_write_bytes(COMMAND_UART_PORT_NUM, tata, len);
        if ((i + 1) % 16 == 0) {
          uart_write_bytes(COMMAND_UART_PORT_NUM, "\n", 1);
        }
    }
    uart_write_bytes(COMMAND_UART_PORT_NUM, "\n", 1);
}


        //printf("%02x ", write_buf[i]);




/**
 * @brief : Write data back to the UART 06/2026
 *
 * @param status : char input to transmit to UART
 */
void uartDataBack(char status[50]){

        // Write data back to the UART
        uart_write_bytes(COMMAND_UART_PORT_NUM, status, strlen(status));
}

void uartDataBackCR(char status[50]){

        // Write data back to the UART
        uart_write_bytes(COMMAND_UART_PORT_NUM, status, strlen(status));
        status [0] = CR;
        status [1] = '\0';
        uart_write_bytes(COMMAND_UART_PORT_NUM, status, strlen(status));
}