// Releases every used slot of a resource table (count at +0x80, 0x1c-byte slots at
// +0x2020c8): clears the slot's size, frees its data block, and releases its COM object.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// COM IUnknown (only Release is used here).
// src: SDK
struct IUnknown_00827e60
{
    virtual long __stdcall QueryInterface(const void* riid, void** ppvObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

// src: GUESS (confidence: low)
struct Slot_00827e60
{
    // src: GUESS (confidence: low)
    IUnknown_00827e60* m_pObject;   // +0x00
    void* m_pData;                  // +0x04
    int m_i08;                      // +0x08
    unsigned int m_uiSize;          // +0x0c
    int m_a10[3];
};

// src: GUESS (confidence: low)
struct ResourceTable_00827e60
{
    unsigned char m_pad0[0x80];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;             // +0x80
    unsigned char m_pad84[0x2020c8 - 0x84];
    Slot_00827e60 m_aSlots[1];          // +0x2020c8

    void ReleaseAll();
};

// src: GUESS (confidence: low) [0x00827e60]
void ResourceTable_00827e60::ReleaseAll()
{
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        Slot_00827e60& kSlot = m_aSlots[i];
        kSlot.m_uiSize = 0;
        FireFreeAligned(kSlot.m_pData);
        if (kSlot.m_pObject)
            kSlot.m_pObject->Release();
        kSlot.m_pObject = 0;
    }
}
