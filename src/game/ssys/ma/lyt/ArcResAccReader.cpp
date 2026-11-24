#include <game/ssys/ma/lyt/ArcResAccReader.hpp>
#include <game/ssys/ma/lyt/LayoutMgr.hpp>

#pragma arm
ssys::ma::lyt::ArcResAccReader::ArcResAccReader() : arcData(0) {}

ssys::ma::lyt::ArcResAccReader::~ArcResAccReader() {}

bool ssys::ma::lyt::ArcResAccReader::ReadArc(const char* name, sead::Heap* heap, unsigned long alignment, unsigned long splitSize)
{
    const bool isRead = loader.Read(sead::SafeStringBase<char>(name), heap, alignment, splitSize);
    if(isRead && !arcData)
    {
        arcData = loader.GetData();
        Attach(arcData, ".");
    }

    return isRead;
}

bool ssys::ma::lyt::ArcResAccReader::ReadArcAll(const char* name, unsigned long alignment)
{
    loader.ReadAll(sead::SafeStringBase<char>(name), GetResAllocator()->GetHeap(), alignment);
    arcData = loader.GetData();

    return Attach(arcData, ".");
}

bool ssys::ma::lyt::ArcResAccReader::ReadArc(const char* name, unsigned long alignment, unsigned long splitSize)
{
    const bool isRead = loader.Read(sead::SafeStringBase<char>(name), GetResAllocator()->GetHeap(), alignment, splitSize);
    if(isRead && !arcData)
    {
        arcData = loader.GetData();
        Attach(arcData, ".");
    }

    return isRead;
}
