//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//* (c) ORAN SHWARTS */////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*USFULL LIBRARIES*//////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include <xc.h>
#include "CONFIGURATION PIC16F1827.h"
#include "SPI COMMUNICATION PIC16F1827.h"
#include "PORT MCP23S17.h"
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////*MAIN PROGRAM*//////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void main()
{
    unsigned char temp;

    PIC16F1827_INITIAL();

    SPI_MASTER_INITIAL();

    MCP23S17_INITIAL_1();
    MCP23S17_INT_A_1=1;
    MCP23S17_INT_B_1=1;

    MCP23S17_WRITE_PORT_A_HIGH_BITS(MCP23S17_SLAVE_ADDRESS_1,0xf0);
    MCP23S17_WRITE_PORT_B_HIGH_BITS(MCP23S17_SLAVE_ADDRESS_1,0xf0);
    __delay_ms(500);
    MCP23S17_WRITE_PORT_A_HIGH_BITS(MCP23S17_SLAVE_ADDRESS_1,0x00);
    MCP23S17_WRITE_PORT_B_HIGH_BITS(MCP23S17_SLAVE_ADDRESS_1,0x00);

    while(1)
    {
        if(MCP23S17_INT_A_1==0)
        {
            temp=MCP23S17_READ_PORT_A_LOW_BITS(MCP23S17_SLAVE_ADDRESS_1);
            temp=temp<<4;
            MCP23S17_WRITE_PORT_A_HIGH_BITS(MCP23S17_SLAVE_ADDRESS_1,temp);
           temp=SPI_Read_From_MCP23S17(MCP23S17_SLAVE_ADDRESS_1, MCP23S17_ADDR_INTCAP_A); //reads the correct data on port_a to reset  'INTF_A
           __delay_ms(500);
            MCP23S17_WRITE_PORT_A_HIGH_BITS(MCP23S17_SLAVE_ADDRESS_1,0x00);
        }
        if(MCP23S17_INT_B_1==0)
        {
            temp=MCP23S17_READ_PORT_B_LOW_BITS(MCP23S17_SLAVE_ADDRESS_1);
            temp=temp<<4;
            MCP23S17_WRITE_PORT_B_HIGH_BITS(MCP23S17_SLAVE_ADDRESS_1,temp);
           temp=SPI_Read_From_MCP23S17(MCP23S17_SLAVE_ADDRESS_1, MCP23S17_ADDR_INTCAP_B); //reads the correct data on port_b to reset  'INTF_B
           __delay_ms(500);
            MCP23S17_WRITE_PORT_B_HIGH_BITS(MCP23S17_SLAVE_ADDRESS_1,0x00);
        }
    }
}
