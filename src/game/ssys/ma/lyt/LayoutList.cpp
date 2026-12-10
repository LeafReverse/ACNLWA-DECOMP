#include <game/ssys/ma/lyt/LayoutList.hpp>
#include <game/ssys/ma/lyt/Base2D.hpp>

#pragma arm
ssys::ma::lyt::LayoutList::~LayoutList()
{
}

void ssys::ma::lyt::LayoutList::Insert(Base2D* layout)
{
    for(st::ListNode* node = head; node; node = node->next)
    {
        if(static_cast<Base2D*>(node)->GetPriority() <= layout->GetPriority()) continue;

        InsertBefore(node, layout);
        return;
    }

    PushBack(layout);
}

void ssys::ma::lyt::LayoutList::vfunc_2()
{
    for(st::ListNode* node = head; node; node = node->next) static_cast<Base2D*>(node)->vfunc_5();
}
