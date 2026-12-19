#pragma once

#include <game/ssys/st/List.hpp>

namespace ssys { namespace ma { namespace lyt
{
    class Base2D;

    class LayoutList : public st::List
    {
        public:
        virtual ~LayoutList();
        virtual void vfunc_2();

        void Insert(Base2D* layout);
        void Draw(unsigned int screen);

        void Update()
        {
            vfunc_2();
        }

        enum Screen
        {
            SCREEN_UPPER_LEFT = 0x400,
            SCREEN_LOWER = 0x401,
            SCREEN_UPPER_RIGHT = 0x410
        };
    };
}}}
