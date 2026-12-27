// c5d-cflags: -/EHsc -/GL
// Constructor of a listener: hands in its seven handlers, which its destructor takes back.

// src: GUESS (confidence: low)
struct Delegate_004d4740
{
    int m_i00;
    void* m_pObject;
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x004d3a90]
void Handle0_004d4740();
// src: GUESS (confidence: low) [0x004d44e0]
void Attach0_004d4740(const Delegate_004d4740& kDelegate);
// src: GUESS (confidence: low) [0x004d37c0]
void Handle1_004d4740();
// src: GUESS (confidence: low) [0x004d4540]
void Attach1_004d4740(const Delegate_004d4740& kDelegate);
// src: GUESS (confidence: low) [0x004d3720]
void Handle2_004d4740();
// src: GUESS (confidence: low) [0x0049ad80]
void Attach2_004d4740(const Delegate_004d4740& kDelegate);
// src: GUESS (confidence: low) [0x004d37e0]
void Handle3_004d4740();
// src: GUESS (confidence: low) [0x004d45a0]
void Attach3_004d4740(const Delegate_004d4740& kDelegate);
// src: GUESS (confidence: low) [0x004d39c0]
void Handle4_004d4740();
// src: GUESS (confidence: low) [0x004d4600]
void Attach4_004d4740(const Delegate_004d4740& kDelegate);
// src: GUESS (confidence: low) [0x004d3a40]
void Handle5_004d4740();
// src: GUESS (confidence: low) [0x004d4660]
void Attach5_004d4740(const Delegate_004d4740& kDelegate);
// src: GUESS (confidence: low) [0x004d3810]
void Handle6_004d4740();
// src: GUESS (confidence: low) [0x004d46c0]
void Attach6_004d4740(const Delegate_004d4740& kDelegate);

// src: GUESS (confidence: low)
struct First_004d4740
{
    // src: GUESS (confidence: low) [0x0067a560]
    First_004d4740();
    int m_ai00[357];
};

// src: GUESS (confidence: low)
struct Second_004d4740
{
    // src: GUESS (confidence: low) [0x004d6a90]
    Second_004d4740();
    int m_ai00[134];
};

// src: GUESS (confidence: low)
struct Kind_004d4740
{
    Kind_004d4740(int iValue) : m_iValue(iValue) {}
    int m_iValue;
};

// src: GUESS (confidence: low)
class Base_004d4740
{
public:
    Base_004d4740(int iKind, int iPriority) : m_kKind(iKind), m_i08(0), m_iPriority(iPriority) {}
    virtual void Update();

    Kind_004d4740 m_kKind;
    int m_i08;
    int m_iPriority;
};

// src: GUESS (confidence: low)
class Listener_004d4740 : public Base_004d4740
{
public:
    Listener_004d4740();
    virtual void Update();

private:
    First_004d4740 m_kFirst;
    Second_004d4740 m_kSecond;
    bool m_bReady;
};

// src: GUESS (confidence: low) [0x004d4740]
Listener_004d4740::Listener_004d4740() : Base_004d4740(2, 3), m_bReady(false)
{
    Delegate_004d4740 kDelegate;
    kDelegate.m_pfnHandle = Handle0_004d4740;
    kDelegate.m_pObject = this;
    Attach0_004d4740(kDelegate);
    kDelegate.m_pfnHandle = Handle1_004d4740;
    kDelegate.m_pObject = this;
    Attach1_004d4740(kDelegate);
    kDelegate.m_pfnHandle = Handle2_004d4740;
    kDelegate.m_pObject = this;
    Attach2_004d4740(kDelegate);
    kDelegate.m_pfnHandle = Handle3_004d4740;
    kDelegate.m_pObject = this;
    Attach3_004d4740(kDelegate);
    kDelegate.m_pfnHandle = Handle4_004d4740;
    kDelegate.m_pObject = this;
    Attach4_004d4740(kDelegate);
    kDelegate.m_pfnHandle = Handle5_004d4740;
    kDelegate.m_pObject = this;
    Attach5_004d4740(kDelegate);
    kDelegate.m_pfnHandle = Handle6_004d4740;
    kDelegate.m_pObject = this;
    Attach6_004d4740(kDelegate);
}
