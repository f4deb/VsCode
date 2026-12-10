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
    char tata[4];

    for (int i = 0; i < len; i++)
    {
        // Conversion en hexadécimal sur 2 caractères
        //sprintf(tata, "%02X ", write_buf[i]);
        snprintf(tata, sizeof(tata), "%02X ", write_buf[i]);

        // Envoi des 3 caractères sur UART
        uart_write_bytes(COMMAND_UART_PORT_NUM, tata, 3);

        // Retour à la ligne toutes les 16 valeurs
        if ((i + 1) % 16 == 0)
        {
            uart_write_bytes(COMMAND_UART_PORT_NUM, "\n", 2);
        }
    }

    // Retour à la ligne final
    uart_write_bytes(COMMAND_UART_PORT_NUM, "\n", 2);
}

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