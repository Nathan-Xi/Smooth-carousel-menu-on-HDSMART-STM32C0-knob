#include <gui/temperaturescreen_screen/TemperatureScreenView.hpp>

TemperatureScreenView::TemperatureScreenView()
{

}

void TemperatureScreenView::setupScreen()
{
    TemperatureScreenViewBase::setupScreen();
    int16_t currentTemperature = presenter->getTemp();
    Unicode::snprintf(temperatureTextAreaBuffer, TEMPERATURETEXTAREA_SIZE, "%d", currentTemperature);
    Unicode::snprintf(alternativeTemperatureTextAreaBuffer, ALTERNATIVETEMPERATURETEXTAREA_SIZE, "%d", currentTemperature);

    presenter->setAmbientLightRGB(255, 0, 0);

    //Setup the intro animation
    fillContainer.setHeight(HAL::DISPLAY_HEIGHT);
    isAnimating = true;
}

void TemperatureScreenView::tearDownScreen()
{
    TemperatureScreenViewBase::tearDownScreen();
}

void TemperatureScreenView::handleTickEvent()
{
    TemperatureScreenViewBase::handleTickEvent();

    if (isAnimating)
    {
        if (fillContainer.getHeight() > HAL::DISPLAY_HEIGHT - (presenter->getTemp() - MIN_VALUE) * LINES_PER_DEGREE)
        {
            updateFill(fillContainer.getHeight() - 8);
        }
        else
        {
            isAnimating = false;
        }
    }
}

void TemperatureScreenView::increaseTemperature()
{
    changeTemperature(1);
}

void TemperatureScreenView::decreaseTemperature()
{
    changeTemperature(-1);
}

void TemperatureScreenView::changeTemperature(const int16_t change)
{
    int16_t newTemperature = presenter->getTemp() + change;
    if (newTemperature >= MIN_VALUE && newTemperature <= MAX_VALUE)
    {
        presenter->setTemp(newTemperature);

        Unicode::snprintf(temperatureTextAreaBuffer, TEMPERATURETEXTAREA_SIZE, "%d", newTemperature);
        Unicode::snprintf(alternativeTemperatureTextAreaBuffer, ALTERNATIVETEMPERATURETEXTAREA_SIZE, "%d", newTemperature);
        alternativeTemperatureTextArea.invalidate();

        if (!isAnimating)
        {
            const int16_t newLevel = HAL::DISPLAY_HEIGHT - (newTemperature - MIN_VALUE) * LINES_PER_DEGREE;
            updateFill(newLevel);
        }
    }
}

void TemperatureScreenView::updateFill(const int16_t newLevel)
{
    const int16_t oldLevel = fillContainer.getHeight();
    fillContainer.setHeight(newLevel);
    Rect updatedFill;
    updatedFill.x = 0;
    updatedFill.width = 240;
    if (newLevel > oldLevel)
    {
        updatedFill.y = oldLevel;
        updatedFill.height = newLevel - oldLevel;
    }
    else
    {
        updatedFill.y = newLevel;
        updatedFill.height = oldLevel - newLevel;
    }
    invalidateRect(updatedFill);
}
