//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//* (c) ORAN SHWARTS */////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*USFULL LIBRARIES*//////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include <xc.h>
#include "CONFIGURATION PIC16F1827.h"
#include "SPI COMMUNICATION PIC16F1827.h"
#include "ADC MCP3202.h"
#include "PS2 JOYSTICK.h"
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*MAIN PROGRAM*//////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void main()
{
    unsigned char i;
    
    PIC16F1827_INITIAL();

    SPI_MASTER_INITIAL();

    PS2_JOYSTICK_PUSHBOTTON=1;

    while(1)
    {
        PS2_JOYSTICK_READ_POSITION();

        if(ps2_joystick_x>=PS2_JOYSTICK_X_MIDDLE_LOW && ps2_joystick_x<=PS2_JOYSTICK_X_MIDDLE_HIGH && ps2_joystick_y>=PS2_JOYSTICK_Y_MIDDLE_LOW && ps2_joystick_y<=PS2_JOYSTICK_Y_MIDDLE_HIGH )
        {
            RA0=0;
            RA1=0;
            //----------
            RA2=0;
            RA3=0;
            RA4=0;
            RA6=0;
            //----------
            RA7=0;
            RB0=0;
            RB6=0;
            RB7=0;
            //////////////
            RA0=1;
            RA1=1;
        }
        //////////////////////////////////////////////////////////////////
        if(ps2_joystick_x>PS2_JOYSTICK_X_MIDDLE_HIGH && ps2_joystick_x<=PS2_JOYSTICK_X_RIGHT_WEAK)
        {
            RA0=0;
            //----------
            RA2=0;
            RA3=0;
            RA4=0;
            RA6=0;
            //////////////
            RA2=1;
        }
        if(ps2_joystick_x>PS2_JOYSTICK_X_RIGHT_WEAK && ps2_joystick_x<=PS2_JOYSTICK_X_RIGHT_STRONG)
        {
            RA0=0;
            //----------
            RA2=0;
            RA3=0;
            RA4=0;
            RA6=0;
            //////////////
            RA3=1;
        }
        if(ps2_joystick_x<PS2_JOYSTICK_X_MIDDLE_LOW && ps2_joystick_x>=PS2_JOYSTICK_X_LEFT_WEAK)
        {
            RA0=0;
            //----------
            RA2=0;
            RA3=0;
            RA4=0;
            RA6=0;
            //////////////
            RA4=1;
        }
        if(ps2_joystick_x<PS2_JOYSTICK_X_LEFT_WEAK && ps2_joystick_x>=PS2_JOYSTICK_X_LEFT_STRONG)
        {
            RA0=0;
            //----------
            RA2=0;
            RA3=0;
            RA4=0;
            RA6=0;
            //////////////
            RA6=1;
        }
        //////////////////////////////////////////////////////////////////
        if(ps2_joystick_y<PS2_JOYSTICK_Y_MIDDLE_LOW && ps2_joystick_y>=PS2_JOYSTICK_Y_UP_WEAK)
        {
            RA1=0;
            //----------
            RA7=0;
            RB0=0;
            RB6=0;
            RB7=0;
            //////////////
            RA7=1;
        }
        if(ps2_joystick_y<PS2_JOYSTICK_Y_UP_WEAK && ps2_joystick_y>=PS2_JOYSTICK_Y_UP_STRONG)
        {
            RA1=0;
            //----------
            RA7=0;
            RB0=0;
            RB6=0;
            RB7=0;
            //////////////
            RB0=1;
        }
        if(ps2_joystick_y>PS2_JOYSTICK_Y_MIDDLE_HIGH && ps2_joystick_y<=PS2_JOYSTICK_Y_DOWN_WEAK)
        {
            RA1=0;
            //----------
            RA7=0;
            RB0=0;
            RB6=0;
            RB7=0;
            //////////////
            RB6=1;
        }
        if(ps2_joystick_y>PS2_JOYSTICK_Y_DOWN_WEAK && ps2_joystick_y<=PS2_JOYSTICK_Y_DOWN_STRONG)
        {
            RA1=0;
            //----------
            RA7=0;
            RB0=0;
            RB6=0;
            RB7=0;
            //////////////
            RB7=1;
        }
        //////////////////////////////////////////////////////////////////
        if(PS2_JOYSTICK_PUSHBOTTON==0)
        {
            RA0=0;
            RA1=0;
            //----------
            RA2=0;
            RA3=0;
            RA4=0;
            RA6=0;
            //----------
            RA7=0;
            RB0=0;
            RB6=0;
            RB7=0;
            //////////////
            for(i=0;i<5;i++)
            {
                RA0=1;
                RA1=1;
                __delay_ms(100);
                RA0=0;
                RA1=0;
                __delay_ms(100);
            }
            PS2_JOYSTICK_PUSHBOTTON=1;
        }
    }
}
