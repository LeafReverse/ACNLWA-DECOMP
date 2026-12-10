#pragma once

#include <game/ssys/st/List.hpp>

namespace ssys { namespace ma { namespace lyt
{
    class ArcResAccReader;

    class Base2D : public st::ListNode
    {
        public:
        virtual ~Base2D();
        virtual void Draw() = 0;
        virtual void Animate() = 0;
        virtual bool Build(const char* name, const ArcResAccReader* reader, unsigned long option) = 0;
        virtual void vfunc_5() = 0;
        virtual void vfunc_6() = 0;

        unsigned char GetPriority() const
        {
            return priority;
        }

        private:
        unsigned char priority;
    };
}}}
