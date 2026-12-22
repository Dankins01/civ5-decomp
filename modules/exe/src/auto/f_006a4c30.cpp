// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control lists its parts (slot 0x08): its embedded part (+0x5c), the item it keeps at
// +0x384 when it has one, its second embedded part (+0x108), then each of its children, added in
// turn to the pointer list.

// The pointer list (as in f_0067a510.cpp).
// src: GUESS (confidence: low)
struct ObjectPool_006a4750
{
    // src: GUESS (confidence: low) [0x006a4750]
    void Grow(unsigned int uiCapacity);

    // src: GUESS (confidence: low)
    void Push(void* const& p)
    {
        if (m_uiSize == m_uiCapacity)
            Grow(m_uiCapacity);
        void** ppSlot = m_ppFree + m_uiSize;
        if (ppSlot)
            *ppSlot = p;
        ++m_uiSize;
    }

    // src: GUESS (confidence: low)
    void** m_ppFree;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

class Control_0069b1b0;

// src: GUESS (confidence: low)
struct ControlList_0069b1b0
{
    void* m_pVtbl;
    // src: GUESS (confidence: low)
    Control_0069b1b0** m_ppData; // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCount; // +0x08
};

// src: GUESS (confidence: low)
struct Part_0069b1b0
{
    void* m_pVtbl;
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();

    char m_pad04[0x5c - 0x04];
    // src: GUESS (confidence: low)
    Part_0069b1b0 m_kPart5c; // +0x5c
    char m_pad60[0x78 - 0x60];
    // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pChildren; // +0x78
    char m_pad7c[0x84 - 0x7c];
};

// src: GUESS (confidence: low)
class PoolObject_00b22e30 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006a4c30]
    void CollectParts(ObjectPool_006a4750& kOut);

    char m_pad84[0x108 - 0x84];
    // src: GUESS (confidence: low)
    Part_0069b1b0 m_kPart108; // +0x108
    char m_pad10c[0x384 - 0x10c];
    // src: GUESS (confidence: low)
    void* m_pItem384; // +0x384
};

void PoolObject_00b22e30::CollectParts(ObjectPool_006a4750& kOut)
{
    kOut.Push(&m_kPart5c);
    void* pItem = m_pItem384;
    if (pItem != 0)
        kOut.Push(pItem);
    kOut.Push(&m_kPart108);
    if (m_pChildren != 0)
    {
        for (unsigned int i = 0; i < m_pChildren->m_uiCount; ++i)
            kOut.Push(m_pChildren->m_ppData[i]);
    }
}
