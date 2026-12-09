#pragma once

#include <game/ssys/st/List.hpp>

namespace ssys { namespace ma { namespace lyt
{
    class Base2D : public st::ListNode
    {
        public:
        virtual ~Base2D();

        unsigned char GetPriority() const
        {
            return priority;
        }

        private:
        unsigned char priority;
    };
}}}
