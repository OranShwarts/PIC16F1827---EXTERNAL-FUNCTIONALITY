//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//* (c) ORAN SHWARTS */////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*DEFINED THE PINS FOR PARALLEL*////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#define KEY_PARALLEL PORTB
#define KEY_RX  TRISB1
#define KEY_TX  TRISB5
#define KEY_FLAG RA4
///////
#define I2C_WRITE 0
#define I2C_READ  1
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*DEFINED THE MATRIX KEYBOARD'S KEYS*///////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//**************************ABC
#define	KEY_A   0x1c
#define	KEY_B   0x32
#define	KEY_C   0x21
#define	KEY_D   0x23
#define	KEY_E   0x24
#define	KEY_F   0x2b
#define	KEY_G   0x34
#define	KEY_H   0x33
#define	KEY_I   0x43
#define	KEY_J   0x3b
#define	KEY_K   0x42
#define	KEY_L   0x4b
#define	KEY_M   0x3a
#define	KEY_N   0x31
#define	KEY_O   0x44
#define	KEY_P   0x4d
#define	KEY_Q   0x15
#define	KEY_R   0x2d
#define	KEY_S   0x1b
#define	KEY_T   0x2c
#define	KEY_U   0x3c
#define	KEY_V   0x2a
#define	KEY_W   0x1d
#define	KEY_X   0x22
#define	KEY_Y   0x35
#define	KEY_Z   0x1a
//**************************NUMBERS
#define	KEY_0   0x70
#define	KEY_1   0x69
#define	KEY_2   0x72
#define	KEY_3   0x7a
#define	KEY_4   0x6b
#define	KEY_5   0x73
#define	KEY_6   0x74
#define	KEY_7   0x6c
#define	KEY_8   0x75
#define	KEY_9   0x7d
//**************************MAIN COMMANDS
#define	KEY_BIG_ENTER   0x5a
#define	KEY_SMALL_ENTER 0xae        //!!! DON'T USE IN UART!!!
#define	KEY_BACK_SPACE  0x66
#define	KEY_SPACE   0x29
#define	KEY_ESC 0x76
#define	KEY_TAB 0x0d
#define	KEY_CAPS    0x58
#define	KEY_R_SHIFT 0x59
#define	KEY_L_SHIFT 0x12
#define	KEY_R_CTRL  0xa1        //!!! DON'T USE IN UART!!!
#define	KEY_L_CTRL  0x14
#define	KEY_R_ALT   0xa2        //!!! DON'T USE IN UART!!!
#define	KEY_L_ALT   0x11
//**************************ARROWS
#define	KEY_UP  0xa9        //!!! DON'T USE IN UART!!!
#define	KEY_DOWN    0xab        //!!! DON'T USE IN UART!!!
#define	KEY_RIGHT   0xac        //!!! DON'T USE IN UART!!!
#define	KEY_LEFT    0xaa        //!!! DON'T USE IN UART!!!
//**************************FFF
#define	KEY_F1  0x05
#define	KEY_F2  0x06
#define	KEY_F3  0x04
#define	KEY_F4  0x0c
#define	KEY_F5  0x03
#define	KEY_F6  0x0b
#define	KEY_F7  0x83
#define	KEY_F8  0x0a
#define	KEY_F9  0x01
#define	KEY_F10 0x09
#define	KEY_F11 0x78
#define	KEY_F12 0x07
//**************************SIGNS
#define	KEY_GAL 0x0e
#define	KEY_KRIHA   0x16
#define	KEY_SHTRUDEL    0x1e
#define	KEY_SULAMIT 0x26
#define	KEY_DOLLAR  0x25
#define	KEY_HACHUZ  0x2e
#define	KEY_CHEZKA  0x36
#define	KEY_VEGAM   0x3d
#define	KEY_CHOCHAV 0x3e    
#define	KEY_LEFT_SOGRIIM_REGILIM    0x46
#define	KEY_RIGHT_SOGRIIM_REGILIM   0x45
#define	KEY_MINUS   0x4e   
#define	KEY_SHAVE   0x55
#define	KEY_CHAZIZA 0x5d
#define	KEY_LEFT_SOGRIIM_MERUBIIM   0x54
#define	KEY_RIGHT_SOGRIIM_MERUBIIM  0x5b
#define	KEY_KAV_NATUY   0xad        //!!! DON'T USE IN UART!!!
#define	KEY_PLUS    0x79
#define	KEY_NEKUDA  0x71
#define	KEY_NEKUDOTIIM  0x4c
#define	KEY_MERCHAHOT   0x52
#define	KEY_LEFT_CHETS  0x41
#define	KEY_RIGHT_CHETS 0x49
#define	KEY_SIMAN_SHEHALA   0x4a
//**************************COMMANDS
#define	KEY_PRINT_SCREEN    0xc4        //!!! DON'T USE IN UART!!!
#define	KEY_PAUSE   0xc5        //!!! DON'T USE IN UART!!!
#define	KEY_INSERT  0xa3        //!!! DON'T USE IN UART!!!
#define	KEY_HOME    0xa4        //!!! DON'T USE IN UART!!!
#define	KEY_DELETE  0xa6        //!!! DON'T USE IN UART!!!
#define	KEY_END 0xa7        //!!! DON'T USE IN UART!!!
#define	KEY_PAGE_UP 0xa5        //!!! DON'T USE IN UART!!!
#define	KEY_PAGE_DOWN   0xa8        //!!! DON'T USE IN UART!!!
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*FUNCTIONS*//////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
unsigned char GET_KEY_PARALLEL();
/////////////////
unsigned char GET_KEY_UART();
void UART_INITIAL();
unsigned char UART_READ();
/////////////////
unsigned char GET_KEY_TRANSLAT_ASCII(unsigned char choice);
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*GET ONE KEY FROM KEYBOARD PC - PARALLEL*////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
unsigned char GET_KEY_PARALLEL()
{
	unsigned char key;

        KEY_PARALLEL  =0b00000000;         //0X00 data

        while(KEY_FLAG==0){}          //wait to be '1'=> key pressed
        while(KEY_FLAG==1){}          //key pressed

	key=KEY_PARALLEL;                       //bring the key from 74922 throu lower pins of PORTB
      
	return key;                             //bring the key
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*GET ONE KEY FROM KEYBOARD PC - UART*////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
unsigned char GET_KEY_UART()
{
   	unsigned char key;

	key=UART_READ();                       //bring the key from 74922 throu lower pins of PORTB

    	return key;                             //bring the key
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*INITIAL THE UART*///////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void UART_INITIAL()
{
	TXEN=1;						//enable transmiter
	BRGH=1;						//high baud rate mode
	CREN=1;						//enable reciever

	KEY_TX=1;					//choose RA0 to act as UART behave: TX
	KEY_RX=1;					//choose RA1 to act as UART behave: RX

	SPBRGL=12;					//set baud rate to 19200= [(4MHz/(16*baudrate))-1]

	RCIE=1;						//enable UART receive interrupt
	SPEN=1;						//enable UART
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*UART - RECIEVE CHAR*///////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
unsigned char UART_READ()
{
  while(!RCIF);								//check if reciever in process-if RCIF='0'
  return RCREG;								//bring the char through RCREG register
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*GET ONE KEY FROM KEYBOARD PC AND TRANSLAT TO ASCII*///
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
unsigned char GET_KEY_TRANSLAT_ASCII(unsigned char choice)
{
    unsigned char getkey,asciikey;

    switch(choice)
    {
        case 1:     getkey=GET_KEY_PARALLEL();      break;             //get the key from keyboard pc - PARALLEL
        case 2:     getkey=GET_KEY_UART();                break;             //get the key from keyboard pc - UART
    }

    switch(getkey)
    {
        //ABC
        case KEY_A: asciikey='A';   break;
        case KEY_B: asciikey='B';   break;
        case KEY_C: asciikey='C';   break;
        case KEY_D: asciikey='D';   break;
        case KEY_E: asciikey='E';   break;
        case KEY_F: asciikey='F';   break;
        case KEY_G: asciikey='G';   break;
        case KEY_H: asciikey='H';   break;
        case KEY_I: asciikey='I';   break;
        case KEY_J: asciikey='J';   break;
        case KEY_K: asciikey='K';   break;
        case KEY_L: asciikey='L';   break;
        case KEY_M: asciikey='M';   break;
        case KEY_N: asciikey='N';   break;
        case KEY_O: asciikey='O';   break;
        case KEY_P: asciikey='P';   break;
        case KEY_Q: asciikey='Q';   break;
        case KEY_R: asciikey='R';   break;
        case KEY_S: asciikey='S';   break;
        case KEY_T: asciikey='T';   break;
        case KEY_U: asciikey='U';   break;
        case KEY_V: asciikey='V';   break;
        case KEY_W: asciikey='W';   break;
        case KEY_X: asciikey='X';   break;
        case KEY_Y: asciikey='Y';   break;
        case KEY_Z: asciikey='Z';   break;
        //NUMBERS
        case KEY_0: asciikey='0';   break;
        case KEY_1: asciikey='1';   break;
        case KEY_2: asciikey='2';   break;
        case KEY_3: asciikey='3';   break;
        case KEY_4: asciikey='4';   break;
        case KEY_5: asciikey='5';   break;
        case KEY_6: asciikey='6';   break;
        case KEY_7: asciikey='7';   break;
        case KEY_8: asciikey='8';   break;
        case KEY_9: asciikey='9';   break;
        //SIGNS
        case KEY_GAL:asciikey='~';   break;
        case KEY_KRIHA:asciikey='!';   break;
        case KEY_SHTRUDEL:asciikey='@';   break;
        case KEY_SULAMIT:asciikey='#';   break;
        case KEY_DOLLAR:asciikey='$';   break;
        case KEY_HACHUZ:asciikey='%';   break;
        case KEY_CHEZKA:asciikey='^';   break;
        case KEY_VEGAM:asciikey='&';   break;
        case KEY_CHOCHAV:asciikey='*';   break;
        case KEY_LEFT_SOGRIIM_REGILIM:asciikey='(';   break;
        case KEY_RIGHT_SOGRIIM_REGILIM:asciikey=')';   break;
        case KEY_MINUS:asciikey='-';   break;
        case KEY_SHAVE:asciikey='=';   break;
        case KEY_CHAZIZA:asciikey='|';   break;
        case KEY_LEFT_SOGRIIM_MERUBIIM:asciikey='[';   break;
        case KEY_RIGHT_SOGRIIM_MERUBIIM:asciikey=']';   break;
        case KEY_KAV_NATUY:asciikey='/';   break;
        case KEY_PLUS:asciikey='+';   break;
        case KEY_NEKUDA:asciikey='.';   break;
        case KEY_NEKUDOTIIM:asciikey=':';   break;
        case KEY_MERCHAHOT:asciikey='"';   break;
        case KEY_LEFT_CHETS:asciikey='<';   break;
        case KEY_RIGHT_CHETS:asciikey='>';   break;
        case KEY_SIMAN_SHEHALA:asciikey='?';   break;
        //COMMAND
        case KEY_SPACE: asciikey=' ';   break;
        //*******************************************************************************
        default:asciikey=getkey;   break;
    }

    return asciikey;
}