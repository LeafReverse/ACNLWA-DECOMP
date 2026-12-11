#pragma once

#include <game/ssys/ma/lyt/Animation.hpp>
#include <game/ssys/ma/lyt/Base2D.hpp>
#include <nw/lyt/Group.hpp>
#include <nw/lyt/Layout.hpp>

namespace ssys { namespace ma { namespace lyt 
{
    class Layout : public Base2D
    {
        public:
        virtual ~Layout();

        void SetScreen(unsigned int value)
        {
            screen = value;
        }

        void BindAnimation(Animation* animation, const nw::lyt::Group* group, bool recursive);
        void UnbindAnimation(Animation* animation, const nw::lyt::Group* group, bool recursive);
        void UnbindAnimation(Animation* animation);
        void UnbindAllAnimation();
        nw::lyt::Pane* FindPane(const char* name);
        nw::lyt::Group* FindGroup(const char* name);
        nw::lyt::Picture* FindPicture(const char* name);
        nw::lyt::TextBox* FindTextBox(const char* name);
        nw::lyt::Bounding* FindBounding(const char* name);
        nw::lyt::AnimTransform* CreateAnimTransform(const void* animResBuf, nw::lyt::ResourceAccessor* resAcc);
        void SetGroupVisible(const char* name, bool visible);

        private:
        nw::lyt::Layout layout;
        unsigned char unk30[0x104];
        unsigned int screen;
    };
}}}
