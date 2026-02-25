#include <gui/containers/menuIconCustomContainer.hpp>
#include <gui_generated/containers/MenuIconCustomContainerBase.hpp>
#include <gui/common/MenuItems.hpp>
#include <math.h>

MenuIconCustomContainer::MenuIconCustomContainer()
{

}

void MenuIconCustomContainer::initialize()
{
    MenuIconCustomContainerBase::initialize();
}

void MenuIconCustomContainer::offset(int16_t x)
{
	iconImage.setX(x);
}

//The new declaration and implementation of the setY() function
void MenuIconCustomContainer::setY(int16_t y)
{
    //set Y as normal
	MenuIconCustomContainerBase::setY(y);

    const int circleRadius = 250;

    //center around middle of background
    y = y + getHeight() / 2 - 240 /2;

    //calculate x
    float x_f = circleRadius - sqrtf((float)((circleRadius * circleRadius) - (y * y)));
    int16_t x = (int16_t)(x_f + 0.5f);
    offset(x);
}

void MenuIconCustomContainer::setIndex(int16_t index)
{
    // Set the icon bitmap according to the position in the list
    iconImage.setBitmap(menuItems[index].iconId);
    iconImage.invalidate();
}
