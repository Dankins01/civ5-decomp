// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Child_00691a50 {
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
    virtual void Close();
};
// src: GUESS (confidence: low)
class Member_00691a50 {
public:
    // src: GUESS (confidence: low) [0x006c3850]
    ~Member_00691a50();
private:
    int m_ai0[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00691a50 {
public:
    // src: GUESS (confidence: low) [0x006950c0]
    virtual ~Base_00691a50();
private:
    int m_ai0[69];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_00691a50 : public Base_00691a50 {
public:
    // src: GUESS (confidence: low) [0x00691a50]
    virtual ~Panel_00691a50();
private:
    Member_00691a50 m_kMember;  // src: GUESS (confidence: low)
    Child_00691a50* m_pkChild;  // src: GUESS (confidence: low)
};

Panel_00691a50::~Panel_00691a50()
{
    if (m_pkChild)
        m_pkChild->Close();
}
