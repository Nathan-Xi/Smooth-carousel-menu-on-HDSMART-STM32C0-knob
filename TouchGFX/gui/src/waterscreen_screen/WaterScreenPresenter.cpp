#include <gui/waterscreen_screen/WaterScreenView.hpp>
#include <gui/waterscreen_screen/WaterScreenPresenter.hpp>

WaterScreenPresenter::WaterScreenPresenter(WaterScreenView& v)
    : view(v)
{

}

void WaterScreenPresenter::activate()
{

}

void WaterScreenPresenter::deactivate()
{

}

void WaterScreenPresenter::setWater(int value)
{
    model->setWater(value);
}

int WaterScreenPresenter::getWater()
{
    return model->getWater();
}

void WaterScreenPresenter::setAmbientLightRGB(uint8_t red, uint8_t green, uint8_t blue)
{
    model->setAmbientLightRGB(red, green, blue);
}
