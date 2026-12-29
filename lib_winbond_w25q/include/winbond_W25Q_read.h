#ifndef SPIFFS_PICO_WINBOND_READ_H
#define SPIFFS_PICO_WINBOND_READ_H

#include "hardware/dma.h"

#include "winbond_W25Q_init.h"

// RP2350 keeps a mode field in the top 4 bits of the transfer count register
#ifdef DMA_CH0_TRANS_COUNT_COUNT_BITS
#define DMA_TRANSFER_COUNT_MASK DMA_CH0_TRANS_COUNT_COUNT_BITS
#else
#define DMA_TRANSFER_COUNT_MASK 0xffffffffu
#endif

extern uint8_t command_buffer[12] __attribute__((aligned(4))); 

int winbond_read_data_spi(pico_spi_device_t *pico_spi, uint32_t read_address, uint8_t *read_buffer, size_t read_length);
uint32_t winbond_read_data_dma(pico_spi_device_t *pico_spi, uint32_t read_address, uint8_t *read_buffer, size_t read_length);

#endif