#ifndef UART_UTILS_H
#define UART_UTILS_H

void uartDataBackLF(char status[50]);
void uartDataBack(char status[50]);
void uartDataBackCR(char status[50]);
void uartBufferBackLF(uint8_t *write_buf, int len);

#endif