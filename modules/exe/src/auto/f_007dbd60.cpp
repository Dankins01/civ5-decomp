// c5d-cflags: -/GL
// Reads a list of 16-byte keys from a stream in place of the ones it had. The keys start with a mark and their number; without
// the mark, the stream is put back where it was.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Key_007dbd60
{
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Stream_0082bde0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual unsigned int GetPosition();           // src: GUESS (confidence: low)
    virtual void SetPosition(unsigned int uiAt);  // src: GUESS (confidence: low)
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual unsigned int GetBytesLeft();          // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
};
// src: GUESS (confidence: low)
class Class_0082b7e0
{
public:
    // src: GUESS (confidence: low) [0x00478e60]
    void CallSlot(void* p);
};

// src: GUESS (confidence: low)
struct KeyNode_007dbd60
{
    KeyNode_007dbd60* m_pkNext;      // src: GUESS (confidence: low)
    KeyNode_007dbd60* m_pkPrevious;  // src: GUESS (confidence: low)
    Key_007dbd60 m_kKey;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class KeyList_00623800
{
public:
    // src: GUESS (confidence: low) [0x00623800]
    bool Add(const int& iKey);
    // src: GUESS (confidence: low) [0x007dbd60]
    void Load(Stream_0082bde0* pkStream);
    // src: GUESS (confidence: low)
    void Clear()
    {
        KeyNode_007dbd60* pkNext;
        KeyNode_007dbd60* pkNode = m_pkHead->m_pkNext;
        m_pkHead->m_pkNext = m_pkHead;
        m_pkHead->m_pkPrevious = m_pkHead;
        m_uiSize = 0;
        for (; pkNode != m_pkHead; pkNode = pkNext)
        {
            pkNext = pkNode->m_pkNext;
            FStringFree(pkNode);
        }
    }

    // src: GUESS (confidence: low)
    __forceinline void LoadKeys(Stream_0082bde0& kStream)
    {
        int iKeys;
        kStream.ReadInt(&iKeys);
        while (iKeys)
        {
            --iKeys;
            Key_007dbd60 kKey;
            reinterpret_cast<Class_0082b7e0&>(kStream).CallSlot(&kKey);
            Add(reinterpret_cast<const int&>(kKey));
        }
    }

    int m_i00;
    KeyNode_007dbd60* m_pkHead;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiSize;       // +0x08, src: GUESS (confidence: low)
};

void KeyList_00623800::Load(Stream_0082bde0* pkStream)
{
    Clear();
    if (pkStream->GetBytesLeft() < 4)
        return;
    unsigned int uiStart = pkStream->GetPosition();
    int iMark;
    pkStream->ReadInt(&iMark);
    if (iMark != 0x795791be)
    {
        pkStream->SetPosition(uiStart);
        return;
    }
    LoadKeys(*pkStream);
}
