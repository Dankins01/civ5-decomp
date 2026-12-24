#include "CvDllDlcPackageInfoList.h"

// src: EXE 0x10057e020
void* CvDllDlcPackageInfoList::QueryInterface(GUID interfaceId)
{
    if (interfaceId == unknownInterfaceId() || interfaceId == enumeratorInterfaceId())
    {
        ++m_uiRefCount;
        return this;
    }

    return nullptr;
}
