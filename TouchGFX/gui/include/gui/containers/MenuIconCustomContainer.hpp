#ifndef MENUICONCUSTOMCONTAINER_HPP
#define MENUICONCUSTOMCONTAINER_HPP

#include <gui_generated/containers/MenuIconCustomContainerBase.hpp>

class MenuIconCustomContainer : public MenuIconCustomContainerBase
{
public:
    MenuIconCustomContainer();
    virtual ~MenuIconCustomContainer() {}
    virtual void initialize();
    virtual void offset(int16_t x);
    virtual void setY(int16_t y);


    void setIndex(int16_t index);

protected:
};

#endif // MENUICONCUSTOMCONTAINER_HPP
