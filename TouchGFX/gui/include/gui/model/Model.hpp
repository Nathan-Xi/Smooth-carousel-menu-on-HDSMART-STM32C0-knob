#ifndef MODEL_HPP
#define MODEL_HPP

#include <stdint.h>

class ModelListener;

class Model
{
public:
    Model();

    void bind(ModelListener* listener)
    {
        modelListener = listener;
    }

    void tick();
    void setAmbientLightRGB(uint8_t red, uint8_t green, uint8_t blue);
    void sendCommand(char type, char value);
    void setSelectedDemoNumber(int value);
    int getSelectedDemoNumber();
    void setTemp(int value);
    int getTemp();
    void setWater(int value);
    int getWater();
    void setTea(int value);
    int getTea();
    void setSession(int value);
    int getSession();
    void setInfo(int value);
    int getInfo();

protected:
    ModelListener* modelListener;

    int selectedDemoNumber = 1;
    int temp = 82;
    int water = 40;
    int tea = 1;
    int session = 1;
    int info = 0;
};

#endif // MODEL_HPP
