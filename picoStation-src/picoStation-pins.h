#ifndef __PICOSTATION_PINS__
#define __PICOSTATION_PINS__

/*
TFT     UART0_TX I2C0_SDA SPI0_RX  PWM0A  GP0       1        40 VBUS
        UART0_RX I2C0_SCL SPI0_CSn PWM0B  GP1       2        39 VSYS
                                               GND  3        38 GND
TFT              I2C1_SDA SPI0_SCK PWM1A  GP2       4        37 3V3EN
TFT              I2C1_SCL SPI0_TX  PWM1B  GP3       5        36 3V3
        UART1_TX I2C0_SDA SPI0_RX  PWM2A  GP4       6        35                ADC_VREF
        UART1_RX I2C0_SCL SPI0_CSn PWM2B  GP5       7        34     GP28 PWM6A ADC2  
                                               GND  8        33 GND            AGND            
                 I2C1_SDA SPI0_SCK PWM3A  GP6       9        32     GP27 PWM5B ADC1 I2C1_SCL
                 I2C1_SCL SPI0_TX  PWM3B  GP7      10        31     GP26 PWM5A ADC0 I2C1_SDA
        UART1_TX I2C0_SDA SPI1_RX  PWM4A  GP8      11        30 RUN
HEATER  UART1_RX I2C0_SCL SPI1_CSn PWM4B  GP9      12        29     GP22 PWM3A                                  TFT
                                               GND 13        28 GND
WIRE1            I2C1_SDA SPI1_SCK PWM5A  GP10     14        27     GP21 PWM2B      I2C0_SCL                    TFT
WIRE1            I2C1_SCL SPI1_TX  PWM5B  GP11     15        26     GP20 PWM2A      I2C0_SDA                    TFT
WIRE    UART0_TX I2C0_SDA SPI1_RX  PWM6A  GP12     16        25     GP19 PWM1B      I2C1_SCL SPI0_TX            TFT
WIRE    UART1_RX I2C0_SCL SPI1_CSn PWM7B  GP13     17        24     GP18 PWM1A      I2C1_SDA SPI0_SCK           TFT
                                               GND 18        23 GND 
ZERO_CROSSING    I2C1_SDA SPI1_SCK PWM7A  GP14     19        22     GP17 PWM0B      I2C0_SCL SPI0_CSn UART0_RX
                            DO NOT USE!!! GP15     20        21     GP16 PWM0A      I2C0_SDA SPI0_RX  UART0_TX
*/

/* TFT SPI */
#define TFT_MISO   0
#define TFT_SCLK   2
#define TFT_MOSI   3

#define HEATER_PIN 9

/* i2c1 -> Wire1*/
#define WIRE1_SDA 10
#define WIRE1_SCL 11

/* i2c0 -> Wire */
#define WIRE_SDA  12
#define WIRE_SCL  13

/* zero crossing input */
#define ZERO_CROSSING_PIN 14

/* TFT others */
#define TFT_DC    18
#define TFT_RST   19
#define TFT_CS    20
#define TFT_BL    22


#endif