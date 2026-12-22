// c5d-cflags: -/GL
// Handles a device error: closes the handle when the device is gone, and returns the error with its top bit set.

// src: GUESS (confidence: low) [0x00889881]
unsigned long __stdcall ServiceThunk_009263db(unsigned long handle);

// src: GUESS (confidence: low)
class HandleUser_007bbf10
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void Slot04();
    // src: GUESS (confidence: low)
    virtual void Slot08();
    // src: GUESS (confidence: low)
    virtual void Slot0C();
    // src: GUESS (confidence: low)
    virtual void Slot10();
    // src: GUESS (confidence: low)
    virtual void Slot14();
    // src: GUESS (confidence: low)
    virtual void Slot18();
    // src: GUESS (confidence: low)
    virtual void Slot1C();
    // src: GUESS (confidence: low)
    virtual void Slot20();
    // src: GUESS (confidence: low)
    virtual void Slot24();
    // src: GUESS (confidence: low)
    virtual void Slot28();
    // src: GUESS (confidence: low)
    virtual void Slot2C();
    // src: GUESS (confidence: low)
    virtual void Slot30();
    // src: GUESS (confidence: low)
    virtual void Slot34();
    // src: GUESS (confidence: low)
    virtual void Slot38();
    // src: GUESS (confidence: low)
    virtual void Slot3C();
    // src: GUESS (confidence: low)
    virtual void Slot40();
    // src: GUESS (confidence: low)
    virtual void Slot44();
    // src: GUESS (confidence: low)
    virtual void Slot48();
    // src: GUESS (confidence: low)
    virtual void Slot4C();
    // src: GUESS (confidence: low)
    virtual void Slot50();
    // src: GUESS (confidence: low)
    virtual void Slot54();
    // src: GUESS (confidence: low)
    virtual void Slot58();
    // src: GUESS (confidence: low)
    virtual void Slot5C();
    // src: GUESS (confidence: low)
    virtual void Slot60();
    // src: GUESS (confidence: low)
    virtual void Slot64();
    // src: GUESS (confidence: low)
    virtual void Slot68();
    // src: GUESS (confidence: low)
    virtual void Slot6C();
    // src: GUESS (confidence: low)
    virtual void Slot70();
    // src: GUESS (confidence: low)
    virtual void Slot74();
    // src: GUESS (confidence: low)
    virtual void Slot78();
    // src: GUESS (confidence: low)
    virtual void Slot7C();
    // src: GUESS (confidence: low)
    virtual void Slot80();
    // src: GUESS (confidence: low)
    virtual void Slot84();
    // src: GUESS (confidence: low)
    virtual void Slot88();
    // src: GUESS (confidence: low)
    virtual void Slot8C();
    // src: GUESS (confidence: low)
    virtual void Slot90();
    // src: GUESS (confidence: low)
    virtual void Slot94();
    // src: GUESS (confidence: low)
    virtual void OnClose(int handle);
    // src: GUESS (confidence: low) [0x007bbf10]
    void CloseHandle();
    // src: GUESS (confidence: low) [0x007bbfa0]
    unsigned int HandleError(unsigned int uiError);

    char m_pad04[0x48];
    int m_handle;  // +0x4c, src: GUESS (confidence: low)
};

unsigned int HandleUser_007bbf10::HandleError(unsigned int uiError)
{
    if (uiError != 0)
    {
        switch (uiError)
        {
        case 0x48f:  // the device is not connected
            if (m_handle != -1)
            {
                OnClose(m_handle);
                ServiceThunk_009263db(m_handle);
                m_handle = -1;
            }
            break;
        case 0x6c0:
            break;
        default:
            CloseHandle();
            break;
        }
        return uiError | 0x80000000;
    }
    return 0;
}
