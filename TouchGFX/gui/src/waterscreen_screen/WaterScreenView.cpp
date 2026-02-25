#include <gui/waterscreen_screen/WaterScreenView.hpp>

WaterScreenView::WaterScreenView()
{

}

void WaterScreenView::setupScreen()
{
	WaterScreenViewBase::setupScreen();

    presenter->setAmbientLightRGB(0, 0, 255);

    //Setup the intro animation
    waterImageProgress.updateValue(0, 0);
    isAnimating = true;
}

void WaterScreenView::tearDownScreen()
{
	WaterScreenViewBase::tearDownScreen();
}

void WaterScreenView::handleTickEvent()
{
	WaterScreenViewBase::handleTickEvent();

    if (isAnimating)
    {
        if (waterImageProgress.getProgress() < presenter->getWater())
        {
        	waterImageProgress.updateValue(waterImageProgress.getProgress() + ANIMATION_SPEED, 0);
        }
        else
        {
            isAnimating = false;
        }
    }
}

void WaterScreenView::increaseWater()
{
    changeWater(100 / NUMBER_OF_STEPS);
}

void WaterScreenView::decreaseWater()
{
    changeWater(-100 / NUMBER_OF_STEPS);
}

void WaterScreenView::changeWater(int change)
{
    const int newValue = presenter->getWater() + change;
    int minValue, maxValue;
    waterImageProgress.getRange(minValue, maxValue);

    if (newValue >= minValue && newValue <= maxValue)
    {
        presenter->setWater(newValue);
        if (!isAnimating)
        {
        	waterImageProgress.updateValue(newValue, 0);
        }
    }
}
