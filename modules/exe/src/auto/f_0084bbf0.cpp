// Small-buffer array of 8-byte polymorphic elements: destroys a run of them through their
// virtual destructor, then frees the block unless it's the array's own inline storage
// (+0xc).

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
class Elem_0084bbf0
{
public:
    virtual void Vfunc0();
    virtual void Vfunc1();
    virtual ~Elem_0084bbf0();

private:
    int m_i04;
};

// src: GUESS (confidence: low)
struct ElemVector_0084bbf0
{
    Elem_0084bbf0* m_pData;        // +0x00
    unsigned int m_uiSize;         // +0x04
    unsigned int m_uiCapacity;     // +0x08
    unsigned char m_aStorage[4];   // +0x0c

    void DestroyAndFree(Elem_0084bbf0* pData, unsigned int uiCount);
};

// src: GUESS (confidence: low) [0x0084bbf0]
void ElemVector_0084bbf0::DestroyAndFree(Elem_0084bbf0* pData, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        (pData + i)->~Elem_0084bbf0();
    if (pData != (Elem_0084bbf0*)m_aStorage)
        FireFreeAligned(pData);
}
