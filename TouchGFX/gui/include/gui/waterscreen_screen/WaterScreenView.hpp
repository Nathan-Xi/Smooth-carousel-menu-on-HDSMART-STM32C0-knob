#ifndef WATERSCREENVIEW_HPP
#define WATERSCREENVIEW_HPP

#include <gui_generated/waterscreen_screen/WaterScreenViewBase.hpp>
#include <gui/waterscreen_screen/WaterScreenPresenter.hpp>

class WaterScreenView : public WaterScreenViewBase
{
public:
    WaterScreenView();
    virtual ~WaterScreenView() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
    virtual void handleTickEvent();

    virtual void increaseWater();
    virtual void decreaseWater();
protected:
    const uint16_t NUMBER_OF_STEPS = 20;
    const uint16_t ANIMATION_SPEED = 5;

    void changeWater(int change);

    bool isAnimating = false;
};

#endif // WATERSCREENVIEW_HPP
