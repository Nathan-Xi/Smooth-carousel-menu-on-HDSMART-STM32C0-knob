#ifndef MENUITEMS_HPP
#define MENUITEMS_HPP

#include <images/BitmapDatabase.hpp>
#include <touchgfx/Color.hpp>
#include <texts/TextKeysAndLanguages.hpp>

struct MenuItem
{
    uint16_t iconId;
    uint32_t color;
    uint16_t titleId;
};

static const MenuItem menuItems[] =
{
    {
    	BITMAP_TEMP_ID,
        touchgfx::Color::getColorFromRGB(34, 177, 76),
        T_MENU_TEMP
    },
    {
    	BITMAP_WATER_ID,
        touchgfx::Color::getColorFromRGB(0, 162, 232),
        T_MENU_WATER
    },
    {
    	BITMAP_TEA_ID,
        touchgfx::Color::getColorFromRGB(237, 28, 36),
        T_MENU_TEA
    },
    {
    	BITMAP_SESSION_ID,
        touchgfx::Color::getColorFromRGB(255, 201, 14),
        T_MENU_SESSION
    },
	{
		BITMAP_INFO_ID,
		touchgfx::Color::getColorFromRGB(34, 177, 76),
		T_MENU_INFO
	}
};

#endif
