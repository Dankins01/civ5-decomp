#pragma once

#include "GUID.h"

#include <vector>

// Partial declaration of the DLC package enumerator.
// src: EXE 0x10057e140
class CvDllDlcPackageInfoList
{
public:
    // src: SDK
    virtual void* QueryInterface(GUID interfaceId);
    // src: SDK
    virtual bool MoveNext();
    // src: SDK
    virtual void Reset();

private:
    // src: SDK
    unsigned int m_uiRefCount;
    // src: SDK
    const std::vector<GUID> m_packageIDs;
    // src: SDK
    int m_iIndex;
};
