#ifndef WATERSCREENPRESENTER_HPP
#define WATERSCREENPRESENTER_HPP

#include <gui/model/ModelListener.hpp>
#include <mvp/Presenter.hpp>

using namespace touchgfx;

class WaterScreenView;

class WaterScreenPresenter : public touchgfx::Presenter, public ModelListener
{
public:
    WaterScreenPresenter(WaterScreenView& v);

    /**
     * The activate function is called automatically when this screen is "switched in"
     * (ie. made active). Initialization logic can be placed here.
     */
    virtual void activate();

    /**
     * The deactivate function is called automatically when this screen is "switched out"
     * (ie. made inactive). Teardown functionality can be placed here.
     */
    virtual void deactivate();

    virtual ~WaterScreenPresenter() {}

    void setWater(int value);
    int getWater();

    void setAmbientLightRGB(uint8_t red, uint8_t green, uint8_t blue);

private:
    WaterScreenPresenter();

    WaterScreenView& view;
};

#endif // WATERSCREENPRESENTER_HPP
