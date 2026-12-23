// src: GUESS (confidence: low)
struct Trace_006693c0 {
    int m_iOld;  // src: GUESS (confidence: low)
    int m_iNew;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00668bb0]
Trace_006693c0* AllocTrace_006693c0();
// src: GUESS (confidence: low)
class Object_006693c0 {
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
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Unused32();
    virtual void Unused33();
    virtual void Unused34();
    virtual void Unused35();
    virtual void Unused36();
    virtual void Unused37();
    virtual void Unused38();
    virtual void Unused39();
    virtual void Unused40();
    virtual void Unused41();
    virtual void Unused42();
    virtual void Unused43();
    virtual void Unused44();
    virtual void Unused45();
    virtual void Unused46();
    virtual void Unused47();
    virtual void Unused48();
    virtual void Unused49();
    virtual void Unused50();
    virtual void Unused51();
    virtual void Unused52();
    virtual void Unused53();
    virtual void Unused54();
    virtual void Unused55();
    virtual void Unused56();
    virtual void Unused57();
    virtual void Unused58();
    virtual void Unused59();
    virtual void Unused60();
    virtual void Unused61();
    virtual void Unused62();
    virtual void SetOption(int iOption, int iValue);
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void SetMode(int iMode);
    virtual int GetMode();
    void SetValue(int iValue);
private:
    int m_ai04[112];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    int m_iCached;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006693c0]
void Object_006693c0::SetValue(int iValue)
{
    int iOld = m_iValue;
    if (iOld != iValue)
    {
        m_iValue = iValue;
        Trace_006693c0* pkTrace = AllocTrace_006693c0();
        pkTrace->m_iOld = iOld;
        pkTrace->m_iNew = iValue;
        SetOption(10, 1);
        SetOption(14, 1);
        SetOption(6, 1);
        SetOption(17, 1);
        SetOption(23, 1);
        SetOption(24, 1);
        SetOption(18, 1);
        m_iCached = -1;
    }
    else if (GetMode() != 1)
    {
        SetMode(1);
    }
}
