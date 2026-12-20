#include <game/ssys/ma/lyt/ArcResAcc.hpp>
#include <game/ssys/ma/lyt/ArcResAccReader.hpp>
#include <sead/prim/SafeString.hpp>

#pragma arm
ssys::ma::lyt::ArcResAcc::ArcResAcc() : ResAccInterface(&accessor) {}

ssys::ma::lyt::ArcResAcc::~ArcResAcc() {}

bool ssys::ma::lyt::ArcResAcc::SetData(const void* archive, const char* rootDir)
{
    if(data) return false;

    data = archive;

    return accessor.Attach(const_cast<void*>(archive), rootDir);
}

bool ssys::ma::lyt::ArcResAcc::SetData(const ArcResAccReader& reader)
{
    const void* archive = reader.GetLoadedData();

    return Attach(archive, ".");
}

bool ssys::ma::lyt::ArcResAcc::LoadAllTextures()
{
    nw::lyt::ArcHandle handle;
    nw::lyt::ArcDir dir;
    nw::lyt::ArcDirEntry entry;

    nw::lyt::Arc::InitHandle(data, &handle);
    const wchar_t* rootDir = L"/";

    if(!nw::lyt::Arc::OpenResourceDir(&handle, rootDir, 'timg', &dir)) return false;

    sead::FixedSafeString<64> name;

    while(nw::lyt::Arc::ReadDirByExtension(&dir, L".bclim", 6, &entry))
    {
        if(entry.isDir) continue;

        name.convertFromWideCharString(sead::SafeStringBase<wchar_t>(entry.name));
        accessor.GetTexture(name.cstr());
    }

    return nw::lyt::Arc::CloseDir(&dir);
}
