// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object with a handle: closes it as f_007bbf10.cpp does, then lets the
// base class clean up.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x00889881]
unsigned long __stdcall ServiceThunk_009263db(unsigned long handle);

// src: GUESS (confidence: low)
class Object_007bae40
{
public:
    // src: GUESS (confidence: low) [0x007badb0]
    virtual ~Object_007bae40();
    // src: GUESS (confidence: low)
    virtual void Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot08() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot0C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot10() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot14() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot18() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot1C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot20() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot24() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot28() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot2C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot30() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot34() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot38() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot3C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot40() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot44() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot48() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot4C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot50() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot54() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot58() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot5C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot60() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot64() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot68() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot6C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot70() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot74() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot78() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot7C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot80() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot84() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot88() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot8C() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot90() = 0;
    // src: GUESS (confidence: low)
    virtual void Slot94() = 0;
    // src: GUESS (confidence: low)
    char m_pad04[0x48];
};

// src: GUESS (confidence: low) [0x009b70b8]
class HandleUser_007bc4e0 : public Object_007bae40
{
public:
    // src: GUESS (confidence: low)
    virtual void OnClose(int iHandle) = 0;
    // src: GUESS (confidence: low)
    __forceinline void CloseHandle()
    {
        if (m_iHandle != -1)
        {
            OnClose(m_iHandle);
            ServiceThunk_009263db(m_iHandle);
            m_iHandle = -1;
        }
    }
    // src: GUESS (confidence: low)
    virtual __forceinline ~HandleUser_007bc4e0() { CloseHandle(); }
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
    // src: GUESS (confidence: low) [0x007bc4e0]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    int m_iHandle;
};

void* HandleUser_007bc4e0::DeletingDestructor(unsigned int uiFlags)
{
    this->HandleUser_007bc4e0::~HandleUser_007bc4e0();
    if (uiFlags & 1)
        operator delete(this);
    return this;
}
