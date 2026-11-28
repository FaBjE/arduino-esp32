#ifndef Pins_Arduino_h
#define Pins_Arduino_h

#include <stdint.h>

#define USB_VID          0x1A86
#define USB_PID          0x55D4
#define USB_MANUFACTURER "Lilygo"
#define USB_PRODUCT      "T-Motor"
#define USB_SERIAL       ""

static const uint8_t TX = 1;
static const uint8_t RX = 3;

// I2C header
static const uint8_t SDA = 21;
static const uint8_t SCL = 22;

// MT6816 encoder SPI
static const uint8_t SS   = 15;
static const uint8_t MOSI = 13;
static const uint8_t MISO = 12;
static const uint8_t SCK  = 14;

static const uint8_t MT6816_CS   = SS;
static const uint8_t MT6816_MOSI = MOSI;
static const uint8_t MT6816_MISO = MISO;
static const uint8_t MT6816_SCK  = SCK;

// TMC2209
static const uint8_t TMC2209_EN      = 2;  // Active low
static const uint8_t TMC2209_DIR     = 18;
static const uint8_t TMC2209_STEP    = 23;
static const uint8_t TMC2209_CLK     = 19;
static const uint8_t TMC2209_SPREAD  = 4;
static const uint8_t TMC2209_UART_RX = 26;
static const uint8_t TMC2209_UART_TX = 27;

// Board signal inputs
static const uint8_t IN_STEP = 25;
static const uint8_t IN_DIR  = 32;
static const uint8_t IN_ENA  = 33;

// Onboard keys
static const uint8_t KEY1 = 36;
static const uint8_t KEY2 = 34;
static const uint8_t KEY3 = 35;

#endif /* Pins_Arduino_h */
