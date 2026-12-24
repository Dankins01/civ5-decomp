#include "CvDllDlcPackageInfo.h"

namespace {

// src: SDK
GUID packageInfoInterfaceId()
{
    return {0x1a87b286, 0x5001, 0x4661, {0x9a, 0x89, 0x81, 0x26, 0xaf, 0x13, 0x27, 0x02}};
}

}  // namespace

// src: EXE 0x10057de70
void* CvDllDlcPackageInfo::QueryInterface(GUID interfaceId)
{
    if (interfaceId == unknownInterfaceId() || interfaceId == packageInfoInterfaceId())
    {
        ++m_uiRefCount;
        return this;
    }

    return nullptr;
}
