#include <gui/menuscreen_screen/MenuScreenView.hpp>
#include <gui/common/MenuItems.hpp>

MenuScreenView::MenuScreenView()
{

}

void MenuScreenView::setupScreen()
{
    MenuScreenViewBase::setupScreen();

    menuScrollWheel.animateToItem(presenter->getSelectedDemoNumber(), 0);

    // Hide the widgets that will animate in when the wheel stops
    titleTextArea.setVisible(false);

    presenter->setAmbientLightRGB(255, 128, 128);

    // Disable touch control for the menu wheel, since the demo is designed for button/turn input
    menuScrollWheel.setTouchable(false);
}

void MenuScreenView::tearDownScreen()
{
    MenuScreenViewBase::tearDownScreen();
}

void MenuScreenView::menuScrollWheelUpdateItem(MenuIconCustomContainer& item, int16_t itemIndex)
{
    // Update the menu elements based on their indicies
    item.setIndex(itemIndex);
}

void MenuScreenView::handleTickEvent()
{
    MenuScreenViewBase::handleTickEvent();

    // Detect when menu wheel stops animating to an icon
    if (!menuScrollWheel.isAnimating() && !titleTextArea.isVisible())
    {
        MenuItem activeItem = menuItems[menuScrollWheel.getSelectedItem()];

        // Start title text animation
        titleTextArea.setTypedText(touchgfx::TypedText(activeItem.titleId));
        titleTextArea.setAlpha(0);
        titleTextArea.startFadeAnimation(255, 10, EasingEquations::quadEaseIn);
        titleTextArea.setVisible(true);
    }
}

void MenuScreenView::rollMenu(int16_t change)
{
    // Animate the menu wheel to a new position, if it is valid
    int newIndex = menuScrollWheel.getSelectedItem() + change;
    if (newIndex >= 0 && newIndex < menuScrollWheel.getNumberOfItems())
    {
        menuScrollWheel.animateToItem(newIndex, 20);

        // Hide the title and color gradient during the menu animation
        titleTextArea.setVisible(false);
        titleTextArea.invalidate();
    }
}

void MenuScreenView::scrollDown()
{
    rollMenu(1);
}

void MenuScreenView::scrollUp()
{
    rollMenu(-1);
}

void MenuScreenView::enter()
{
    // Update the parameter in the model, to be able to start at the same position when returning to the menu
    presenter->setSelectedDemoNumber(menuScrollWheel.getSelectedItem());

    // Use the text for the selected icon to determine which screen to switch to
    switch (menuItems[menuScrollWheel.getSelectedItem()].titleId)
    {
    case T_MENU_TEMP:
        goToTemp();
        break;
    case T_MENU_WATER:
        goToWater();
        break;
    case T_MENU_TEA:
        goToTea();
        break;
    case T_MENU_SESSION:
        goToSession();
        break;
    case T_MENU_INFO:
    	goToInfo();
    default:
        break;
    }
}
