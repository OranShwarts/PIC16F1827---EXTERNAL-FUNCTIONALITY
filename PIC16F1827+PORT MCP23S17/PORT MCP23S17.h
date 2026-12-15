//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//* (c) ORAN SHWARTS */////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*DEFINED THE PINS OF LCD 1602*/////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//  FOR MULTIPLY DEVICES:
//  1) Every device has 'CS' - one pin from the PIC. => In 'MCP23S17_DATA_IOCON_A' + 'MCP23S17_DATA_IOCON_B' - HAEN='0'. So A0+A1+A2 are unused and just connect to VSS.
//  2) All devices (max 8 devices!) are connected to the same 'CS', and choose by A0+A1+A2 using 'MCP23S17_SLAVE_ADDRESS' - like in MCP23017 (I2C), WHEN HAEN = '1'.
//  3) (1)+(2) => Few 'CS' and each 'CS' has 8 devices (A0+A1+A2). DOESN'T WRITE IN THIS HEADER!
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                                                                                A2  A1  A0   R/W        <=CHANGE A2-A0 AS THE PINS (VSS)!!!
#define MCP23S17_SLAVE_ADDRESS_1  0b01000000        //the 'slave' address for MCP23S17 NO.1 //THIS ADDRESS IS CORRECT FOR HAEN='0' AND HAEN='1'! THE DEFUALT ADDRESS!
#define MCP23S17_SLAVE_ADDRESS_2  0b01000010        //the 'slave' address for MCP23S17 NO.2
#define MCP23S17_SLAVE_ADDRESS_3  0b01000100        //the 'slave' address for MCP23S17 NO.3
#define MCP23S17_SLAVE_ADDRESS_4  0b01000110        //the 'slave' address for MCP23S17 NO.4
#define MCP23S17_SLAVE_ADDRESS_5  0b01001000        //the 'slave' address for MCP23S17 NO.5
#define MCP23S17_SLAVE_ADDRESS_6  0b01001010        //the 'slave' address for MCP23S17 NO.6
#define MCP23S17_SLAVE_ADDRESS_7  0b01001100        //the 'slave' address for MCP23S17 NO.7
#define MCP23S17_SLAVE_ADDRESS_8  0b01001110        //the 'slave' address for MCP23S17 NO.8
////////////////////////////////////
#define MCP23S17_CS RB3
////////////////////////////////////
//THE PINS OF MCP23S17
////////////////////////////////////
#define MCP23S17_INT_A_1  RA0
#define MCP23S17_INT_B_1  RA1
#define MCP23S17_INT_A_2  RA0
#define MCP23S17_INT_B_2  RA1
#define MCP23S17_INT_A_3  RA0
#define MCP23S17_INT_B_3  RA1
#define MCP23S17_INT_A_4  RA0
#define MCP23S17_INT_B_4  RA1
#define MCP23S17_INT_A_5  RA0
#define MCP23S17_INT_B_5  RA1
#define MCP23S17_INT_A_6  RA0
#define MCP23S17_INT_B_6  RA1
#define MCP23S17_INT_A_7  RA0
#define MCP23S17_INT_B_7  RA1
#define MCP23S17_INT_A_8  RA0
#define MCP23S17_INT_B_8  RA1
/////////////////////////////////////////////////////////////////////////////////////
//THE ADDRESSES OF REGISTERS IN MCP23S17 (BANK='1')
/////////////////////////////////////////////////////////////////////////////////////
///THE ADDRESSES ARE CORRECT FOR THE 8 MCP23S17 DEVICES!
///PORT-A
#define MCP23S17_ADDR_IODIR_A    0x00
#define MCP23S17_ADDR_IPOL_A 0x01
#define MCP23S17_ADDR_GPINTEN_A  0x02
#define MCP23S17_ADDR_DEFVAL_A   0x03
#define MCP23S17_ADDR_INTCON_A   0x04
#define MCP23S17_ADDR_IOCON_A    0x05
#define MCP23S17_ADDR_GPPUA_A    0x06
#define MCP23S17_ADDR_INTF_A 0x07   //INPUT ONLY-'READ ONLY'   -   INTERRUPTS FLUGS
#define MCP23S17_ADDR_INTCAP_A   0x08   //INPUT ONLY-'READ ONLY'   -   WHEN INTERRUPT OCCURED=>KEPPS THE DATA FROM PINS, JUST LIKE GPIO(n)
#define MCP23S17_ADDR_GPIO_A 0x09
#define MCP23S17_ADDR_OLAT_A 0x0a
///PORT-B
#define MCP23S17_ADDR_IODIR_B    0x10
#define MCP23S17_ADDR_IPOL_B 0x11
#define MCP23S17_ADDR_GPINTEN_B  0x12
#define MCP23S17_ADDR_DEFVAL_B   0x13
#define MCP23S17_ADDR_INTCON_B   0x14
#define MCP23S17_ADDR_IOCON_B    0x15
#define MCP23S17_ADDR_GPPUA_B    0x16
#define MCP23S17_ADDR_INTF_B 0x17   //INPUT ONLY-'READ ONLY'   -   INTERRUPTS FLUGS'
#define MCP23S17_ADDR_INTCAP_B   0x18   //INPUT ONLY-'READ ONLY'   -   WHEN INTERRUPT OCCURED=>KEPPS THE DATA FROM PINS, JUST LIKE GPIO(n)
#define MCP23S17_ADDR_GPIO_B 0x19
#define MCP23S17_ADDR_OLAT_B 0x1a
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//THE DATA TO SEND TO THE REGISTERS IN MCP23017 (BANK='1') => FOR INITIAL
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
 FOR OUTPUT:
 1) put '0' in 'MCP23017_DATA_IODIR_n' to configure a bit as output.
 2) to SEND the data - just write the data to 'MCP23017_ADDR_GPIO_n'.

 FOR INPUT (INCLUDING INTERRUPTS):
 1) put '1' in 'MCP23S17_DATA_IODIR_n' to configure a bit as input.
 2) make sure that 'MCP23S17_DATA_IPOL_n' = '0' in the input bits.
 3) enable interrupts for each pin in 'MCP23017_DATA_GPINTEN_n'.
 4) make sure that 'MCP23S17_DATA_DEFVAL_n' = '0' in the input bits.
 5) put '1' in 'MCP23017_DATA_INTCON_n' in the input bit to enable interrupt-on-change.
 6) make sure that 'MCP23S17_DATA_IOCON_n' = ' 0b10000000'.
 7) to READ the data - wait to the interrupt pin 'MCP23S17_INT_n'='0' => when it's '0' there was a interrupt.
 8) when interrupt made, check what input of the port has interrupt (what pushbotton pressed) in 'MCP23S17_ADDR_INTF_n'.
 9) to reset interrupt and 'INTF' register, read 'MCP23S17_ADDR_INTCAP_n' and the MCP23S7 resets the interrupt by himself!
 */
///MCP23S17 NO 1
///PORT-A
#define MCP23S17_DATA_IODIR_A_1               0b00001111     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_A_1                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_A_1          0b00001111     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_A_1             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_A_1             0b00001111     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_A_1               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' NO ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_A_1               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_A_1                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_A_1                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///PORT-B
#define MCP23S17_DATA_IODIR_B_1               0b00001111     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_B_1                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_B_1         0b00001111     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_B_1             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_B_1             0b00001111     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_B_1              0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_B_1               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_B_1                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_B_1                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///********************************************************************
///MCP23017 NO 2
///PORT-A
#define MCP23S17_DATA_IODIR_A_2               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_A_2                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_A_2          0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_A_2             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_A_2             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_A_2               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' NO ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_A_2               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_A_2                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_A_2                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///PORT-B
#define MCP23S17_DATA_IODIR_B_2               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_B_2                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_B_2         0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_B_2             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_B_2             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_B_2               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_B_2               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_B_2                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_B_2                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///********************************************************************
///MCP23017 NO 3
///PORT-A
#define MCP23S17_DATA_IODIR_A_3               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_A_3                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_A_3          0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_A_3             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_A_3             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_A_3               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' NO ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_A_3               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_A_3                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_A_3                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///PORT-B
#define MCP23S17_DATA_IODIR_B_3               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_B_3                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_B_3         0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_B_3             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_B_3             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_B_3               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_B_3               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_B_3                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_B_3                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///********************************************************************
///MCP23017 NO 4
///PORT-A
#define MCP23S17_DATA_IODIR_A_4               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_A_4                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_A_4          0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_A_4             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_A_4             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_A_4               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' NO ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_A_4               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_A_4                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_A_4                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///PORT-B
#define MCP23S17_DATA_IODIR_B_4               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_B_4                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_B_4         0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_B_4             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_B_4             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_B_4               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_B_4               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_B_4                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_B_4                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///********************************************************************
///MCP23017 NO 5
///PORT-A
#define MCP23S17_DATA_IODIR_A_5               0b00000000    //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_A_5                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_A_5          0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_A_5             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_A_5             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_A_5               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' NO ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_A_5               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_A_5                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_A_5                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///PORT-B
#define MCP23S17_DATA_IODIR_B_5               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_B_5                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_B_5         0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_B_5             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_B_5             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_B_5               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_B_5               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_B_5                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_B_5                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///********************************************************************
///MCP23017 NO 6
///PORT-A
#define MCP23S17_DATA_IODIR_A_6               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_A_6                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_A_6          0b00000000    //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_A_6             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_A_6             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_A_6               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' NO ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_A_6               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_A_6                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_A_6                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///PORT-B
#define MCP23S17_DATA_IODIR_B_6               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_B_6                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_B_6        0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_B_6             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_B_6             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_B_6               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_B_6               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_B_6                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_B_6                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///********************************************************************
///MCP23017 NO 7
///PORT-A
#define MCP23S17_DATA_IODIR_A_7               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_A_7                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_A_7          0b00000000    //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_A_7             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_A_7             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_A_7               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' NO ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_A_7               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_A_7                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_A_7                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///PORT-B
#define MCP23S17_DATA_IODIR_B_7               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_B_7                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_B_7         0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_B_7             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_B_7             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_B_7               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_B_7               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_B_7                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_B_7                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///********************************************************************
///MCP23017 NO 8
///PORT-A
#define MCP23S17_DATA_IODIR_A_8               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_A_8                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_A_8          0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_A_8             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_A_8             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_A_8               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' NO ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_A_8               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_A_8                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_A_8                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!
///PORT-B
#define MCP23S17_DATA_IODIR_B_8               0b00000000     //###PIN DIRECTION
#define MCP23S17_DATA_IPOL_B_8                  0b00000000     //INPUT ONLY-HOW THE DATA ON GPIO(n) WILL BE: THE SAME AS PINS OR INVERT
#define MCP23S17_DATA_GPINTEN_B_8         0b00000000     //INPUT ONLY (INTERRUPTS)-ENABLE/DISABLE INTERRUPT FOR EACH PIN
#define MCP23S17_DATA_DEFVAL_B_8             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), IF CHANGE=>INTERRUPT
#define MCP23S17_DATA_INTCON_B_8             0b00000000     //INPUT ONLY (INTERRUPTS)-COMPARE DEFVAL(n) TO GPIO(n), OR TO PREVIOUS PIN VALUE
#define MCP23S17_DATA_IOCON_B_8               0b10001000
//BANK='1'      MIRROR='0'INPUT ONLY (INTERRUPTS)       SEQOP='0' ADDRESS POINTER INCREMENTS     DISSLW='0'      HAEN='1'        ODR='0'INPUT ONLY (INTERRUPTS)     INTPOL='0'INPUT ONLY (INTERRUPTS)
#define MCP23S17_DATA_GPPUA_B_8               0b00000000     //INPUT ONLY-ENABLE/DISABLE 100Khom RESISTOR FOR EACH PIN
#define MCP23S17_DATA_GPIO_B_8                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0'
#define MCP23S17_DATA_OLAT_B_8                  0b00000000     //###WRITE/READ TO/FROM THE PORT    -    RESET THE PORT WITH '0' !!!DON'T USE!!!

//simboled with '###' acts as INPUT+OUTPUT
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*FUNCTIONS*///////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void SPI_Write_to_MCP23S17(unsigned char slave_address,unsigned char internal_address,unsigned char data);
unsigned char SPI_Read_From_MCP23S17(unsigned char slave_address,unsigned char internal_address);
void MCP23S17_INITIAL_1(void);
void MCP23S17_INITIAL_2(void);
void MCP23S17_INITIAL_3(void);
void MCP23S17_INITIAL_4(void);
void MCP23S17_INITIAL_5(void);
void MCP23S17_INITIAL_6(void);
void MCP23S17_INITIAL_7(void);
void MCP23S17_INITIAL_8(void);
//////////////////////////////
void MCP23S17_WRITE_PORT_A_FULL(unsigned char slave_address,unsigned char data);
void MCP23S17_WRITE_PORT_B_FULL(unsigned char slave_address,unsigned char data);
void MCP23S17_WRITE_PORT_A_LOW_BITS(unsigned char slave_address,unsigned char data);
void MCP23S17_WRITE_PORT_A_HIGH_BITS(unsigned char slave_address,unsigned char data);
void MCP23S17_WRITE_PORT_B_LOW_BITS(unsigned char slave_address,unsigned char data);
void MCP23S17_WRITE_PORT_B_HIGH_BITS(unsigned char slave_address,unsigned char data);
//////////////////////////////
unsigned char MCP23S17_READ_PORT_A_FULL(unsigned char slave_address);
unsigned char MCP23S17_READ_PORT_B_FULL(unsigned char slave_address);
unsigned char MCP23S17_READ_PORT_A_LOW_BITS(unsigned char slave_address);
unsigned char MCP23S17_READ_PORT_A_HIGH_BITS(unsigned char slave_address);
unsigned char MCP23S17_READ_PORT_B_LOW_BITS(unsigned char slave_address);
unsigned char MCP23S17_READ_PORT_B_HIGH_BITS(unsigned char slave_address);
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*WRITING CONTROL WORD FOR RTC*/////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void SPI_Write_to_MCP23S17(unsigned char slave_address,unsigned char internal_address,unsigned char data)
{
    unsigned char stam;
    // 'stam' => unusing data! => we want to write only!
    
    MCP23S17_CS=0;                                                                      //enable SPI-enable external device-start transmiting
    
    stam=SPI_MASTER_WRITE_READ(slave_address);              //Send slave address - write operation
    stam=SPI_MASTER_WRITE_READ(internal_address);        //Send REGISTER address
    stam=SPI_MASTER_WRITE_READ(data);                                   //send using data, and get dummy data
    
    MCP23S17_CS=1;							//disable SPI-disable external device-stop transmiting
}
unsigned char SPI_Read_From_MCP23S17(unsigned char slave_address,unsigned char internal_address)
{
    unsigned char stam,data;
    // 'stam' => unusing data! => to write only!
    // 'data' => using data!      => to read only!

    MCP23S17_CS=0;                                                                      //enable SPI-enable external device-start transmiting

    stam=SPI_MASTER_WRITE_READ(slave_address+1);              //Send slave address - read operation
    stam=SPI_MASTER_WRITE_READ(internal_address);        //Send REGISTER address
    data=SPI_MASTER_WRITE_READ(stam);                                   //send dummy data, and get using data

    MCP23S17_CS=1;							//disable SPI-disable external device-stop transmiting
    
    return data;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*INITIAL MCP23S17*/////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void MCP23S17_INITIAL_1(void)
{
    //when the mcp23S17 turn on (power), the bank on IOCON ='0'. but we want bank='1', so make that:
    unsigned char IOCON_A_bank_0_address=0x0a;

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,IOCON_A_bank_0_address,MCP23S17_DATA_IOCON_A_1);//change from bank0 (power on) to bank1
    //now we are using BANK='1'!!!

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_IODIR_A,MCP23S17_DATA_IODIR_A_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_IPOL_A,MCP23S17_DATA_IPOL_A_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_GPINTEN_A,MCP23S17_DATA_GPINTEN_A_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_DEFVAL_A,MCP23S17_DATA_DEFVAL_A_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_INTCON_A,MCP23S17_DATA_INTCON_A_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_IOCON_A,MCP23S17_DATA_IOCON_A_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_GPPUA_A,MCP23S17_DATA_GPPUA_A_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_GPIO_A,MCP23S17_DATA_GPIO_A_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_OLAT_A,MCP23S17_DATA_OLAT_A_1);
    //////////////////////////////
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_IOCON_B,MCP23S17_DATA_IOCON_B_1);

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_IODIR_B,MCP23S17_DATA_IODIR_B_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_IPOL_B,MCP23S17_DATA_IPOL_B_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_GPINTEN_B,MCP23S17_DATA_GPINTEN_B_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_DEFVAL_B,MCP23S17_DATA_DEFVAL_B_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_INTCON_B,MCP23S17_DATA_INTCON_B_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_GPPUA_B,MCP23S17_DATA_GPPUA_B_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_GPIO_B,MCP23S17_DATA_GPIO_B_1);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_1,MCP23S17_ADDR_OLAT_B,MCP23S17_DATA_OLAT_B_1);
}
///********************************************************************
void MCP23S17_INITIAL_2(void)
{
    //when the mcp23S17 turn on (power), the bank on IOCON ='0'. but we want bank='1', so make that:
    unsigned char IOCON_A_bank_0_address=0x0a;

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,IOCON_A_bank_0_address,MCP23S17_DATA_IOCON_A_2);//change from bank0 (power on) to bank1
    //now we are using BANK='1'!!!

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_IODIR_A,MCP23S17_DATA_IODIR_A_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_IPOL_A,MCP23S17_DATA_IPOL_A_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_GPINTEN_A,MCP23S17_DATA_GPINTEN_A_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_DEFVAL_A,MCP23S17_DATA_DEFVAL_A_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_INTCON_A,MCP23S17_DATA_INTCON_A_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_IOCON_A,MCP23S17_DATA_IOCON_A_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_GPPUA_A,MCP23S17_DATA_GPPUA_A_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_GPIO_A,MCP23S17_DATA_GPIO_A_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_OLAT_A,MCP23S17_DATA_OLAT_A_2);
    //////////////////////////////
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_IOCON_B,MCP23S17_DATA_IOCON_B_2);

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_IODIR_B,MCP23S17_DATA_IODIR_B_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_IPOL_B,MCP23S17_DATA_IPOL_B_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_GPINTEN_B,MCP23S17_DATA_GPINTEN_B_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_DEFVAL_B,MCP23S17_DATA_DEFVAL_B_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_INTCON_B,MCP23S17_DATA_INTCON_B_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_GPPUA_B,MCP23S17_DATA_GPPUA_B_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_GPIO_B,MCP23S17_DATA_GPIO_B_2);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_2,MCP23S17_ADDR_OLAT_B,MCP23S17_DATA_OLAT_B_2);
}
///********************************************************************
void MCP23S17_INITIAL_3(void)
{
    //when the mcp23S17 turn on (power), the bank on IOCON ='0'. but we want bank='1', so make that:
    unsigned char IOCON_A_bank_0_address=0x0a;

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,IOCON_A_bank_0_address,MCP23S17_DATA_IOCON_A_3);//change from bank0 (power on) to bank1
    //now we are using BANK='1'!!!

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_IODIR_A,MCP23S17_DATA_IODIR_A_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_IPOL_A,MCP23S17_DATA_IPOL_A_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_GPINTEN_A,MCP23S17_DATA_GPINTEN_A_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_DEFVAL_A,MCP23S17_DATA_DEFVAL_A_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_INTCON_A,MCP23S17_DATA_INTCON_A_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_IOCON_A,MCP23S17_DATA_IOCON_A_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_GPPUA_A,MCP23S17_DATA_GPPUA_A_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_GPIO_A,MCP23S17_DATA_GPIO_A_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_OLAT_A,MCP23S17_DATA_OLAT_A_3);
    //////////////////////////////
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_IOCON_B,MCP23S17_DATA_IOCON_B_3);

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_IODIR_B,MCP23S17_DATA_IODIR_B_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_IPOL_B,MCP23S17_DATA_IPOL_B_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_GPINTEN_B,MCP23S17_DATA_GPINTEN_B_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_DEFVAL_B,MCP23S17_DATA_DEFVAL_B_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_INTCON_B,MCP23S17_DATA_INTCON_B_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_GPPUA_B,MCP23S17_DATA_GPPUA_B_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_GPIO_B,MCP23S17_DATA_GPIO_B_3);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_3,MCP23S17_ADDR_OLAT_B,MCP23S17_DATA_OLAT_B_3);
}
///********************************************************************
void MCP23S17_INITIAL_4(void)
{
    //when the mcp23S17 turn on (power), the bank on IOCON ='0'. but we want bank='1', so make that:
    unsigned char IOCON_A_bank_0_address=0x0a;

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,IOCON_A_bank_0_address,MCP23S17_DATA_IOCON_A_4);//change from bank0 (power on) to bank1
    //now we are using BANK='1'!!!

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_IODIR_A,MCP23S17_DATA_IODIR_A_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_IPOL_A,MCP23S17_DATA_IPOL_A_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_GPINTEN_A,MCP23S17_DATA_GPINTEN_A_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_DEFVAL_A,MCP23S17_DATA_DEFVAL_A_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_INTCON_A,MCP23S17_DATA_INTCON_A_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_IOCON_A,MCP23S17_DATA_IOCON_A_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_GPPUA_A,MCP23S17_DATA_GPPUA_A_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_GPIO_A,MCP23S17_DATA_GPIO_A_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_OLAT_A,MCP23S17_DATA_OLAT_A_4);
    //////////////////////////////
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_IOCON_B,MCP23S17_DATA_IOCON_B_4);

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_IODIR_B,MCP23S17_DATA_IODIR_B_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_IPOL_B,MCP23S17_DATA_IPOL_B_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_GPINTEN_B,MCP23S17_DATA_GPINTEN_B_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_DEFVAL_B,MCP23S17_DATA_DEFVAL_B_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_INTCON_B,MCP23S17_DATA_INTCON_B_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_GPPUA_B,MCP23S17_DATA_GPPUA_B_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_GPIO_B,MCP23S17_DATA_GPIO_B_4);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_4,MCP23S17_ADDR_OLAT_B,MCP23S17_DATA_OLAT_B_4);
}
///********************************************************************
void MCP23S17_INITIAL_5(void)
{
    //when the mcp23S17 turn on (power), the bank on IOCON ='0'. but we want bank='1', so make that:
    unsigned char IOCON_A_bank_0_address=0x0a;

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,IOCON_A_bank_0_address,MCP23S17_DATA_IOCON_A_5);//change from bank0 (power on) to bank1
    //now we are using BANK='1'!!!

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_IODIR_A,MCP23S17_DATA_IODIR_A_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_IPOL_A,MCP23S17_DATA_IPOL_A_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_GPINTEN_A,MCP23S17_DATA_GPINTEN_A_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_DEFVAL_A,MCP23S17_DATA_DEFVAL_A_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_INTCON_A,MCP23S17_DATA_INTCON_A_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_IOCON_A,MCP23S17_DATA_IOCON_A_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_GPPUA_A,MCP23S17_DATA_GPPUA_A_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_GPIO_A,MCP23S17_DATA_GPIO_A_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_OLAT_A,MCP23S17_DATA_OLAT_A_5);
    //////////////////////////////
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_IOCON_B,MCP23S17_DATA_IOCON_B_5);

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_IODIR_B,MCP23S17_DATA_IODIR_B_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_IPOL_B,MCP23S17_DATA_IPOL_B_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_GPINTEN_B,MCP23S17_DATA_GPINTEN_B_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_DEFVAL_B,MCP23S17_DATA_DEFVAL_B_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_INTCON_B,MCP23S17_DATA_INTCON_B_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_GPPUA_B,MCP23S17_DATA_GPPUA_B_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_GPIO_B,MCP23S17_DATA_GPIO_B_5);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_5,MCP23S17_ADDR_OLAT_B,MCP23S17_DATA_OLAT_B_5);
}
///********************************************************************
void MCP23S17_INITIAL_6(void)
{
    //when the mcp23S17 turn on (power), the bank on IOCON ='0'. but we want bank='1', so make that:
    unsigned char IOCON_A_bank_0_address=0x0a;

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,IOCON_A_bank_0_address,MCP23S17_DATA_IOCON_A_6);//change from bank0 (power on) to bank1
    //now we are using BANK='1'!!!

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_IODIR_A,MCP23S17_DATA_IODIR_A_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_IPOL_A,MCP23S17_DATA_IPOL_A_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_GPINTEN_A,MCP23S17_DATA_GPINTEN_A_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_DEFVAL_A,MCP23S17_DATA_DEFVAL_A_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_INTCON_A,MCP23S17_DATA_INTCON_A_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_IOCON_A,MCP23S17_DATA_IOCON_A_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_GPPUA_A,MCP23S17_DATA_GPPUA_A_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_GPIO_A,MCP23S17_DATA_GPIO_A_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_OLAT_A,MCP23S17_DATA_OLAT_A_6);
    //////////////////////////////
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_IOCON_B,MCP23S17_DATA_IOCON_B_6);

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_IODIR_B,MCP23S17_DATA_IODIR_B_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_IPOL_B,MCP23S17_DATA_IPOL_B_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_GPINTEN_B,MCP23S17_DATA_GPINTEN_B_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_DEFVAL_B,MCP23S17_DATA_DEFVAL_B_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_INTCON_B,MCP23S17_DATA_INTCON_B_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_GPPUA_B,MCP23S17_DATA_GPPUA_B_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_GPIO_B,MCP23S17_DATA_GPIO_B_6);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_6,MCP23S17_ADDR_OLAT_B,MCP23S17_DATA_OLAT_B_6);
}
///********************************************************************
void MCP23S17_INITIAL_7(void)
{
    //when the mcp23S17 turn on (power), the bank on IOCON ='0'. but we want bank='1', so make that:
    unsigned char IOCON_A_bank_0_address=0x0a;

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,IOCON_A_bank_0_address,MCP23S17_DATA_IOCON_A_7);//change from bank0 (power on) to bank1
    //now we are using BANK='1'!!!

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_IODIR_A,MCP23S17_DATA_IODIR_A_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_IPOL_A,MCP23S17_DATA_IPOL_A_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_GPINTEN_A,MCP23S17_DATA_GPINTEN_A_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_DEFVAL_A,MCP23S17_DATA_DEFVAL_A_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_INTCON_A,MCP23S17_DATA_INTCON_A_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_IOCON_A,MCP23S17_DATA_IOCON_A_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_GPPUA_A,MCP23S17_DATA_GPPUA_A_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_GPIO_A,MCP23S17_DATA_GPIO_A_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_OLAT_A,MCP23S17_DATA_OLAT_A_7);
    //////////////////////////////
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_IOCON_B,MCP23S17_DATA_IOCON_B_7);

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_IODIR_B,MCP23S17_DATA_IODIR_B_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_IPOL_B,MCP23S17_DATA_IPOL_B_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_GPINTEN_B,MCP23S17_DATA_GPINTEN_B_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_DEFVAL_B,MCP23S17_DATA_DEFVAL_B_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_INTCON_B,MCP23S17_DATA_INTCON_B_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_GPPUA_B,MCP23S17_DATA_GPPUA_B_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_GPIO_B,MCP23S17_DATA_GPIO_B_7);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_7,MCP23S17_ADDR_OLAT_B,MCP23S17_DATA_OLAT_B_7);
}
///********************************************************************
void MCP23S17_INITIAL_8(void)
{
    //when the mcp23S17 turn on (power), the bank on IOCON ='0'. but we want bank='1', so make that:
    unsigned char IOCON_A_bank_0_address=0x0a;

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,IOCON_A_bank_0_address,MCP23S17_DATA_IOCON_A_8);//change from bank0 (power on) to bank1
    //now we are using BANK='1'!!!

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_IODIR_A,MCP23S17_DATA_IODIR_A_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_IPOL_A,MCP23S17_DATA_IPOL_A_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_GPINTEN_A,MCP23S17_DATA_GPINTEN_A_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_DEFVAL_A,MCP23S17_DATA_DEFVAL_A_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_INTCON_A,MCP23S17_DATA_INTCON_A_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_IOCON_A,MCP23S17_DATA_IOCON_A_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_GPPUA_A,MCP23S17_DATA_GPPUA_A_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_GPIO_A,MCP23S17_DATA_GPIO_A_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_OLAT_A,MCP23S17_DATA_OLAT_A_8);
    //////////////////////////////
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_IOCON_B,MCP23S17_DATA_IOCON_B_8);

    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_IODIR_B,MCP23S17_DATA_IODIR_B_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_IPOL_B,MCP23S17_DATA_IPOL_B_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_GPINTEN_B,MCP23S17_DATA_GPINTEN_B_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_DEFVAL_B,MCP23S17_DATA_DEFVAL_B_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_INTCON_B,MCP23S17_DATA_INTCON_B_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_GPPUA_B,MCP23S17_DATA_GPPUA_B_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_GPIO_B,MCP23S17_DATA_GPIO_B_8);
    SPI_Write_to_MCP23S17(MCP23S17_SLAVE_ADDRESS_8,MCP23S17_ADDR_OLAT_B,MCP23S17_DATA_OLAT_B_8);
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*WRITING TO MCP23S17*////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void MCP23S17_WRITE_PORT_A_FULL(unsigned char slave_address,unsigned char data)
{
    SPI_Write_to_MCP23S17(slave_address,MCP23S17_ADDR_GPIO_A,data);
}
void MCP23S17_WRITE_PORT_B_FULL(unsigned char slave_address,unsigned char data)
{
    SPI_Write_to_MCP23S17(slave_address,MCP23S17_ADDR_GPIO_B,data);
}
//////////////////////////////
void MCP23S17_WRITE_PORT_A_LOW_BITS(unsigned char slave_address,unsigned char data)
{
    unsigned char keep;

    keep=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_GPIO_A); //reads the correct data on port_a (register, not the pins)

    keep=keep & 0xf0;   //keeps the high bits and delete the lower bits
    data=data & 0x0f;   //keeps only the lower bits
    data=data+keep;     //make's OR

    SPI_Write_to_MCP23S17(slave_address,MCP23S17_ADDR_GPIO_A,data);
}
void MCP23S17_WRITE_PORT_A_HIGH_BITS(unsigned char slave_address,unsigned char data)
{
    unsigned char keep;

    keep=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_GPIO_A); //reads the correct data on port_a (register, not the pins)

    keep=keep & 0x0f;   //keeps the lower bits and delete the high bits
    data=data & 0xf0;   //keeps only the high bits
    data=data+keep;     //make's OR

    SPI_Write_to_MCP23S17(slave_address,MCP23S17_ADDR_GPIO_A,data);
}
//////////////////////////////
void MCP23S17_WRITE_PORT_B_LOW_BITS(unsigned char slave_address,unsigned char data)
{
    unsigned char keep;

    keep=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_GPIO_B); //reads the correct data on port_b (register, not the pins)

    keep=keep & 0xf0;   //keeps the high bits and delete the lower bits
    data=data & 0x0f;   //keeps only the lower bits
    data=data+keep;     //make's OR

    SPI_Write_to_MCP23S17(slave_address,MCP23S17_ADDR_GPIO_B,data);
}
void MCP23S17_WRITE_PORT_B_HIGH_BITS(unsigned char slave_address,unsigned char data)
{
    unsigned char keep;

    keep=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_GPIO_B); //reads the correct data on port_b (register, not the pins)

    keep=keep & 0x0f;   //keeps the lower bits and delete the high bits
    data=data & 0xf0;   //keeps only the high bits
    data=data+keep;     //make's OR

    SPI_Write_to_MCP23S17(slave_address,MCP23S17_ADDR_GPIO_B,data);
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*READING FROM MCP23S17*////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
unsigned char MCP23S17_READ_PORT_A_FULL(unsigned char slave_address)
{
    unsigned char data,res;

   data=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_INTF_A); //reads the flage if there was a interrupt

   //res=SPI_Read_From_MCP23S17(MCP23017_SLAVE_ADDRESS, MCP23017_ADDR_INTCAP_A); //reads the correct data on port_a to reset  'INTF_A'

    return data;
}
unsigned char MCP23S17_READ_PORT_B_FULL(unsigned char slave_address)
{
    unsigned char data,res;

   data=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_INTF_B); //reads the flage if there was a interrupt

   //res=SPI_Read_From_MCP23S17(MCP23017_SLAVE_ADDRESS, MCP23017_ADDR_INTCAP_B); //reads the correct data on port_a to reset  'INTF_B'

    return data;
}
//////////////////////////////
unsigned char MCP23S17_READ_PORT_A_LOW_BITS(unsigned char slave_address)
{
    unsigned char data;

   data=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_INTF_A); //reads the flage if there was a interrupt

   //res=SPI_Read_From_MCP23S17(MCP23017_SLAVE_ADDRESS, MCP23017_ADDR_INTCAP_A); //reads the correct data on port_a to reset  'INTF_A'

   data=data & 0x0f;    //delete the high bits and keep the lower bits

   return data;
}
unsigned char MCP23S17_READ_PORT_A_HIGH_BITS(unsigned char slave_address)
{
    unsigned char data;

   data=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_INTF_A); //reads the flage if there was a interrupt

   //res=SPI_Read_From_MCP23S17(MCP23017_SLAVE_ADDRESS, MCP23017_ADDR_INTCAP_A); //reads the correct data on port_a to reset  'INTF_A'

   data=data & 0xf0;    //delete thelower bits and keep the high bits

   return data;
}
//////////////////////////////
unsigned char MCP23S17_READ_PORT_B_LOW_BITS(unsigned char slave_address)
{
    unsigned char data;

   data=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_INTF_B); //reads the flage if there was a interrupt

   //res=SPI_Read_From_MCP23S17(MCP23017_SLAVE_ADDRESS, MCP23017_ADDR_INTCAP_B); //reads the correct data on port_a to reset  'INTF_B'

   data=data & 0x0f;    //delete the high bits and keep the lower bits

   return data;
}
unsigned char MCP23S17_READ_PORT_B_HIGH_BITS(unsigned char slave_address)
{
    unsigned char data;

   data=SPI_Read_From_MCP23S17(slave_address, MCP23S17_ADDR_INTF_B); //reads the flage if there was a interrupt

   //res=SPI_Read_From_MCP23S17(MCP23017_SLAVE_ADDRESS, MCP23017_ADDR_INTCAP_B); //reads the correct data on port_a to reset  'INTF_B'

   data=data & 0xf0;    //delete thelower bits and keep the high bits

   return data;
}