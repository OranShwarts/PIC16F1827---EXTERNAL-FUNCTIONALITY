//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//* (c) ORAN SHWARTS */////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*DEFINED THE PINS OF LCD 1602*/////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#define MCP3208_DEVICE_1 1
#define MCP3208_DEVICE_2 2
#define MCP3208_DEVICE_3 3
//////////////////
#define MCP3208_CS_1 RB3
#define MCP3208_CS_2 RB5
#define MCP3208_CS_3 RB6
/////////////////     
// MODES:
//HIGH: '00000' + 'START' ('1')   +   'SGL/DIFF   +   D2
//LOW:   'D1'   +   'D0'    +   '000000'
/////////////************************************************************************************************
#define MCP3208_MODE_01_HIGH 0b00000100 //DIFFRENTIAL
#define MCP3208_MODE_01_LOW   0b00000000
/*
 * CH0 => IN+
 * CH1 => IN-
 * /////////////////////
 * if ( CH0 =< CH1 )    =>  0000
 * if ( CH0 => [VDD-CH1] ) WHEN CH1='0000' => 4096,  ELSE THE VALUE WILL BE: VDD-CH1
 * CH1 LIMITS THE ACT OF CH0! CH0 IS THE MAIN SIGNAL!
 */
/////////////************************************************************************************************
#define MCP3208_MODE_02_HIGH 0b00000100 //DIFFRENTIAL
#define MCP3208_MODE_02_LOW   0b01000000
/*
 * CH1 => IN+
 * CH0 => IN-
 * /////////////////////
 * if ( CH1 =< CH0 )    =>  0000
 * if ( CH1 => [VDD-CH0] ) WHEN CH0='0000' => 4096,  ELSE THE VALUE WILL BE: VDD-CH0
 * CH0 LIMITS THE ACT OF CH1! CH1 IS THE MAIN SIGNAL!
 */
/////////////************************************************************************************************
#define MCP3208_MODE_03_HIGH 0b00000100 //DIFFRENTIAL
#define MCP3208_MODE_03_LOW   0b10000000
/*
 * CH2 => IN+
 * CH3 => IN-
 * /////////////////////
 * if ( CH2 =< CH3 )    =>  0000
 * if ( CH2 => [VDD-CH3] ) WHEN CH3='0000' => 4096,  ELSE THE VALUE WILL BE: VDD-CH3
 * CH3 LIMITS THE ACT OF CH2! CH2 IS THE MAIN SIGNAL!
 */
/////////////************************************************************************************************
#define MCP3208_MODE_04_HIGH 0b00000100 //DIFFRENTIAL
#define MCP3208_MODE_04_LOW   0b11000000
/*
 * CH3 => IN+
 * CH2 => IN-
 * /////////////////////
 * if ( CH3 =< CH2 )    =>  0000
 * if ( CH3 => [VDD-CH2] ) WHEN CH2='0000' => 4096,  ELSE THE VALUE WILL BE: VDD-CH2
 * CH2 LIMITS THE ACT OF CH3! CH3 IS THE MAIN SIGNAL!
 */
/////////////************************************************************************************************
#define MCP3208_MODE_05_HIGH 0b00000101 //DIFFRENTIAL
#define MCP3208_MODE_05_LOW   0b00000000
/*
 * CH4 => IN+
 * CH5 => IN-
 * /////////////////////
 * if ( CH4 =< CH5 )    =>  0000
 * if ( CH4 => [VDD-CH5] ) WHEN CH5='0000' => 4096,  ELSE THE VALUE WILL BE: VDD-CH5
 * CH5 LIMITS THE ACT OF CH4! CH4 IS THE MAIN SIGNAL!
 */
/////////////************************************************************************************************
#define MCP3208_MODE_06_HIGH 0b00000101 //DIFFRENTIAL
#define MCP3208_MODE_06_LOW   0b01000000
/*
 * CH5 => IN+
 * CH4 => IN-
 * /////////////////////
 * if ( CH5 =< CH4 )    =>  0000
 * if ( CH5 => [VDD-CH4] ) WHEN CH4='0000' => 4096,  ELSE THE VALUE WILL BE: VDD-CH4
 * CH4 LIMITS THE ACT OF CH5! CH5 IS THE MAIN SIGNAL!
 */
/////////////************************************************************************************************
#define MCP3208_MODE_07_HIGH 0b00000101 //DIFFRENTIAL
#define MCP3208_MODE_07_LOW   0b10000000
/*
 * CH6 => IN+
 * CH7 => IN-
 * /////////////////////
 * if ( CH6 =< CH7 )    =>  0000
 * if ( CH6 => [VDD-CH7 ) WHEN CH7='0000' => 4096,  ELSE THE VALUE WILL BE: VDD-CH7
 * CH7 LIMITS THE ACT OF CH6! CH6 IS THE MAIN SIGNAL!
 */
/////////////************************************************************************************************
#define MCP3208_MODE_08_HIGH 0b00000101 //DIFFRENTIAL
#define MCP3208_MODE_08_LOW   0b11000000
/*
 * CH7 => IN+
 * CH6 => IN-
 * /////////////////////
 * if ( CH7 =< CH6 )    =>  0000
 * if ( CH7 => [VDD-CH06 ) WHEN CH6='0000' => 4096,  ELSE THE VALUE WILL BE: VDD-CH6
 * CH6 LIMITS THE ACT OF CH7! CH7 IS THE MAIN SIGNAL!
 */
/////////////************************************************************************************************
#define MCP3208_MODE_09_HIGH 0b00000110 //SINGLE ENDED
#define MCP3208_MODE_09_LOW   0b00000000
//READING CH0 ONLY!     FROM '0000' TO '4096' (2^12)
/////////////************************************************************************************************
#define MCP3208_MODE_10_HIGH 0b00000110 //SINGLE ENDED
#define MCP3208_MODE_10_LOW   0b01000000
//READING CH1 ONLY!     FROM '0000' TO '4096' (2^12)
/////////////************************************************************************************************
#define MCP3208_MODE_11_HIGH 0b00000110 //SINGLE ENDED
#define MCP3208_MODE_11_LOW   0b10000000
//READING CH2 ONLY!     FROM '0000' TO '4096' (2^12)
/////////////************************************************************************************************
#define MCP3208_MODE_12_HIGH 0b00000110 //SINGLE ENDED
#define MCP3208_MODE_12_LOW   0b11000000
//READING CH3 ONLY!     FROM '0000' TO '4096' (2^12)
/////////////************************************************************************************************
#define MCP3208_MODE_13_HIGH 0b00000111 //SINGLE ENDED
#define MCP3208_MODE_13_LOW   0b00000000
//READING CH4 ONLY!     FROM '0000' TO '4096' (2^12)
/////////////************************************************************************************************
#define MCP3208_MODE_14_HIGH 0b00000111 //SINGLE ENDED
#define MCP3208_MODE_14_LOW   0b01000000
//READING CH5 ONLY!     FROM '0000' TO '4096' (2^12)
/////////////************************************************************************************************
#define MCP3208_MODE_15_HIGH 0b00000111 //SINGLE ENDED
#define MCP3208_MODE_15_LOW   0b10000000
//READING CH6 ONLY!     FROM '0000' TO '4096' (2^12)
/////////////************************************************************************************************
#define MCP3208_MODE_16_HIGH 0b00000111 //SINGLE ENDED
#define MCP3208_MODE_16_LOW   0b11000000
//READING CH7 ONLY!     FROM '0000' TO '4096' (2^12)
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*FUNCTIONS*///////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
unsigned int MCP3208_READ_VALUE(unsigned char device_choose,unsigned char mode_high,unsigned char mode_low);
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*WRITING CONTROL WORD FOR RTC*/////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
unsigned int MCP3208_READ_VALUE(unsigned char device_choose,unsigned char mode_high,unsigned char mode_low)
{
    unsigned char mcp3208_high_bits,mcp3208_low_bits,stam;
    unsigned int mcp3208_value;

    switch(device_choose)
    {
        case 1:
            MCP3208_CS_1=0;             //enable SPI-enable external device-start transmiting
            break;
        case 2:
            MCP3208_CS_2=0;             //enable SPI-enable external device-start transmiting
            break;
        case 3:
            MCP3208_CS_3=0;             //enable SPI-enable external device-start transmiting
            break;
    }
    ////////////////////////////////////////////////////////////////  
    stam=SPI_MASTER_WRITE_READ(mode_high);                                        //send 'HIGH' CONFIGURATION
    mcp3208_high_bits=SPI_MASTER_WRITE_READ(mode_low);              //send 'LOW' CONFIGURATION
    mcp3208_low_bits=SPI_MASTER_WRITE_READ(stam);                          //send dummy data, and  get the low data byte
    ////////////////////////////////////////////////////////////////
    mcp3208_high_bits=mcp3208_high_bits & 0b00001111;                                         //delete 'NULL' (bit no. 5)
    /*
     * IMPORTANT:
     * B11 B10 B9 B8 B7 B6 B5 B4 B3 B2 B1 B0
     * <      high   ><                low              >
     */
    switch(device_choose)
    {
        case 1:
            MCP3208_CS_1=1;             //disable SPI-enable external device-start transmiting
            break;
        case 2:
            MCP3208_CS_2=1;             //disable SPI-enable external device-start transmiting
            break;
        case 3:
            MCP3208_CS_3=1;             //disable SPI-enable external device-start transmiting
            break;
    }

    mcp3208_value=mcp3208_high_bits;
    mcp3208_value=mcp3208_value<<8;
    mcp3208_value=mcp3208_value+mcp3208_low_bits;

    return mcp3208_value;
    
    // 'mcp3202_value' can be from '0000' to '4096' (2^12)
}

