#include <gui/model/Model.hpp>
#include <gui/model/ModelListener.hpp>
#include <touchgfx/Utils.hpp>

#ifdef KNOB_INTERFACE
#include "knob_interface.hpp"
#endif

Model::Model() :
    modelListener(0)
{
}

void Model::tick()
{

}

void Model::setAmbientLightRGB(uint8_t red, uint8_t green, uint8_t blue)
{
    touchgfx_printf("Ambient light set to: Red = %i, Green = %i, Blue = %i\r\n", red, green, blue); // Print to TouchGFX simulator debug log

#ifdef KNOB_INTERFACE
    knobSetAmbientLightRGB(red, green, blue);
#endif
}

void Model::sendCommand(char type, char value)
{
    uint8_t command[] = "X:000\r\n";
    command[0] = type;
    command[2] = '0' + value / 100;
    command[3] = '0' + (value % 100) / 10;
    command[4] = '0' + value % 10;

    // Print to TouchGFX simulator debug log
    touchgfx_printf("Transmitted on UART: ");
    touchgfx_printf((char*)command);

#ifdef KNOB_INTERFACE
    knobUartSendString(command);
#endif
}

void Model::setSelectedDemoNumber(int value)
{
    selectedDemoNumber = value;
}

int Model::getSelectedDemoNumber()
{
    return selectedDemoNumber;
}

void Model::setTemp(int value)
{
    temp = value;
    sendCommand('T', temp);
}

int Model::getTemp()
{
    return temp;
}

void Model::setWater(int value)
{
    water = value;
    sendCommand('W', water);
}

int Model::getWater()
{
    return water;
}

void Model::setTea(int value)
{
    tea = value;
    sendCommand('E', tea);
}

int Model::getTea()
{
    return tea;
}

void Model::setSession(int value)
{
    session = value;
    sendCommand('S', session);
}

int Model::getSession()
{
    return session;
}

void Model::setInfo(int value)
{
    info = value;
    sendCommand('I', info);
}

int Model::getInfo()
{
    return info;
}
