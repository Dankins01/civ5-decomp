#pragma once

#include "GUID.h"

// Partial declaration for the DLC package interface.
// src: EXE 0x10057def0
class CvDllDlcPackageInfo
{
public:
    // src: SDK
    virtual void* QueryInterface(GUID interfaceId);
    // src: SDK
    virtual GUID GetPackageID();

private:
    // src: SDK
    unsigned int m_uiRefCount;
    // src: SDK
    GUID m_packageId;
};
