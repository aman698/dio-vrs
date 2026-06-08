#pragma once
#ifndef CONFIG_H
#define CONFIG_H

/*
   SERIAL CONFIGS
*/
#define SERIAL_BAUDRATE 115200
#define SerialInterface Serial
#define COM_PORT Serial



/*
   RELAY PINOUTS
*/
#define RELAY1 PC6
#define RELAY2 PA9
#define RELAY3 PA8
#define RELAY4 PB15
#define RELAY5 PB14
#define RELAY6 PB13

/*
   Input Pins Define (DI1-DI4 only)
*/
#define DI1 PD0
#define DI2 PC_9  // PC9
#define DI3 PD1
#define DI4 PD2


/*
   HARD RESET PIN
*/
#define HARDRST PC_3

#endif
