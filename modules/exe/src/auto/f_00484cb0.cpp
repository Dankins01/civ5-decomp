// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Stream_00484cb0 {
public:
    virtual void Destroy(int iFlags);
    virtual void Skip0();
    virtual int Open(int iA, int iMode, int iC, int iFlags);
};
// src: GUESS (confidence: low)
class State_00484cb0 {
public:
    virtual void Unused();
    virtual Stream_00484cb0* CreateStream(int iA, int iB, int iC, int iD);
};
// src: GUESS (confidence: low) [0x00486930]
State_00484cb0* GetState_00484cb0();
// src: GUESS (confidence: low)
class File_00484cb0 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Close();
    bool Open(int iA, int iMode, int iC, int iFlags);
    int m_ai04[3];  // src: GUESS (confidence: low)
    int m_iPosition;  // src: GUESS (confidence: low)
    Stream_00484cb0* m_pkStream;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00484cb0]
bool File_00484cb0::Open(int iA, int iMode, int iC, int iFlags)
{
    Close();
    Stream_00484cb0* pkStream = GetState_00484cb0()->CreateStream(0, 1, 0, 0);
    if (iFlags == 0 && iMode == 2)
        iFlags = 0x8000;
    if (pkStream->Open(iA, iMode, iC, iFlags) != 0)
        pkStream->Destroy(1);
    else
    {
        if (m_pkStream)
            Close();
        m_pkStream = pkStream;
        m_iPosition = 0;
    }
    return m_pkStream != 0;
}
