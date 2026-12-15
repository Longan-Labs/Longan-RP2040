#pragma once

// Pin definitions taken from:
//    https://datasheets.raspberrypi.org/pico/pico-datasheet.pdf


// LEDs
#define PIN_LED        (25u)

// Serial
#define PIN_SERIAL1_TX (0u)
#define PIN_SERIAL1_RX (1u)

#define PIN_SERIAL2_TX (8u)
#define PIN_SERIAL2_RX (9u)

// SPI
#define PIN_SPI0_MISO  (4u)
#define PIN_SPI0_MOSI  (3u)
#define PIN_SPI0_SCK   (2u)
#define PIN_SPI0_SS    (9u)

#define PIN_SPI1_MISO  (12u)
#define PIN_SPI1_MOSI  (15u)
#define PIN_SPI1_SCK   (14u)
#define PIN_SPI1_SS    (13u)

// Wire
#define PIN_WIRE0_SDA  (6u)
#define PIN_WIRE0_SCL  (7u)

// Arduino-compatible aliases for Wire. Keep PIN_WIRE0_* for existing sketches.
#ifndef PIN_WIRE_SDA
#define PIN_WIRE_SDA PIN_WIRE0_SDA
#endif
#ifndef PIN_WIRE_SCL
#define PIN_WIRE_SCL PIN_WIRE0_SCL
#endif
#ifndef SDA
static const uint8_t SDA = PIN_WIRE_SDA;
#endif
#ifndef SCL
static const uint8_t SCL = PIN_WIRE_SCL;
#endif

#define PIN_WIRE1_SDA  (26u)
#define PIN_WIRE1_SCL  (27u)

#define SERIAL_HOWMANY (3u)
#define SPI_HOWMANY    (2u)
#define WIRE_HOWMANY   (2u)

#include "../generic/common.h"
