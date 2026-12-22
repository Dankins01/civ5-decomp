// src: GUESS (confidence: low)
class Unit_007bfc10 {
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
    virtual int GetOwner();
};
// src: GUESS (confidence: low) [0x004b6f80]
void Refresh_007bfc10();

// src: GUESS (confidence: low)
class View_007bfc10 {
public:
    // src: GUESS (confidence: low) [0x007bfc10]
    void OnUnit(Unit_007bfc10* pkUnit);
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

void View_007bfc10::OnUnit(Unit_007bfc10* pkUnit)
{
    if (m_iOwner == pkUnit->GetOwner())
        Refresh_007bfc10();
}
