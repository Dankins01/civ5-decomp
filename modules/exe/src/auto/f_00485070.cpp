// src: GUESS (confidence: low)
class State_00485070 {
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
    virtual int IsValid();
};
// src: GUESS (confidence: low) [0x00486930]
State_00485070* GetState_00485070();

// src: GUESS (confidence: low)
class Thrower_00485070 {
public:
    // src: GUESS (confidence: low) [0x00485070]
    void Check(const void* pSource);
private:
    // src: GUESS (confidence: low) [0x00478b40]
    void ThrowError(const void* pSource);
};

void Thrower_00485070::Check(const void* pSource)
{
    if (!GetState_00485070()->IsValid())
        ThrowError(pSource);
}
