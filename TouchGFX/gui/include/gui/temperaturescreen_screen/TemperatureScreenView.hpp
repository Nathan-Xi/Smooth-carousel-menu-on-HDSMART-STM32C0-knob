#ifndef TEMPERATURESCREENVIEW_HPP
#define TEMPERATURESCREENVIEW_HPP

#include <gui_generated/temperaturescreen_screen/TemperatureScreenViewBase.hpp>
#include <gui/temperaturescreen_screen/TemperatureScreenPresenter.hpp>

class TemperatureScreenView : public TemperatureScreenViewBase
{
public:
    TemperatureScreenView();
    virtual ~TemperatureScreenView() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
    virtual void handleTickEvent();

    virtual void increaseTemperature();
    virtual void decreaseTemperature();

protected:
    const uint16_t MIN_VALUE = 70;
    const uint16_t MAX_VALUE = 100;
    const uint16_t LINES_PER_DEGREE = HAL::DISPLAY_HEIGHT / (MAX_VALUE - MIN_VALUE);

    void changeTemperature(const int16_t change);
    void updateFill(const int16_t change);

    bool isAnimating = false;
};

#endif // TEMPERATURESCREENVIEW_HPP
