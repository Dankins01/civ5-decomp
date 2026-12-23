// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Delegate_004d4410 {
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};
// src: GUESS (confidence: low) [0x004d3a90]
void Handle0_004d4410();
// src: GUESS (confidence: low) [0x004d3e10]
void Attach0_004d4410(const Delegate_004d4410& kDelegate);
// src: GUESS (confidence: low) [0x004d37c0]
void Handle1_004d4410();
// src: GUESS (confidence: low) [0x004d3f10]
void Attach1_004d4410(const Delegate_004d4410& kDelegate);
// src: GUESS (confidence: low) [0x004d3720]
void Handle2_004d4410();
// src: GUESS (confidence: low) [0x0049a510]
void Attach2_004d4410(const Delegate_004d4410& kDelegate);
// src: GUESS (confidence: low) [0x004d37e0]
void Handle3_004d4410();
// src: GUESS (confidence: low) [0x004d4010]
void Attach3_004d4410(const Delegate_004d4410& kDelegate);
// src: GUESS (confidence: low) [0x004d39c0]
void Handle4_004d4410();
// src: GUESS (confidence: low) [0x004d4110]
void Attach4_004d4410(const Delegate_004d4410& kDelegate);
// src: GUESS (confidence: low) [0x004d3a40]
void Handle5_004d4410();
// src: GUESS (confidence: low) [0x004d4210]
void Attach5_004d4410(const Delegate_004d4410& kDelegate);
// src: GUESS (confidence: low) [0x004d3810]
void Handle6_004d4410();
// src: GUESS (confidence: low) [0x004d4310]
void Attach6_004d4410(const Delegate_004d4410& kDelegate);
// src: GUESS (confidence: low)
struct First_004d4410 {
    First_004d4410();
    // src: GUESS (confidence: low) [0x0067a250]
    ~First_004d4410();
    int m_ai00[357];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Second_004d4410 {
    Second_004d4410();
    // src: GUESS (confidence: low) [0x00496290]
    ~Second_004d4410();
    int m_ai00[134];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004d4410 {
public:
    Base_004d4410(int iKind, int iPriority) : m_iKind(iKind), m_i08(0), m_iPriority(iPriority) {}
    ~Base_004d4410() {}
    virtual void Update();
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iPriority;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_004d4410 : public Base_004d4410 {
public:
    Listener_004d4410();
    ~Listener_004d4410();
    virtual void Update();
private:
    First_004d4410 m_kFirst;  // src: GUESS (confidence: low)
    Second_004d4410 m_kSecond;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
};
Listener_004d4410::~Listener_004d4410()
{
    Delegate_004d4410 kDelegate;
    kDelegate.m_pfnHandle = Handle0_004d4410;
    kDelegate.m_pObject = this;
    Attach0_004d4410(kDelegate);
    kDelegate.m_pfnHandle = Handle1_004d4410;
    kDelegate.m_pObject = this;
    Attach1_004d4410(kDelegate);
    kDelegate.m_pfnHandle = Handle2_004d4410;
    kDelegate.m_pObject = this;
    Attach2_004d4410(kDelegate);
    kDelegate.m_pfnHandle = Handle3_004d4410;
    kDelegate.m_pObject = this;
    Attach3_004d4410(kDelegate);
    kDelegate.m_pfnHandle = Handle4_004d4410;
    kDelegate.m_pObject = this;
    Attach4_004d4410(kDelegate);
    kDelegate.m_pfnHandle = Handle5_004d4410;
    kDelegate.m_pObject = this;
    Attach5_004d4410(kDelegate);
    kDelegate.m_pfnHandle = Handle6_004d4410;
    kDelegate.m_pObject = this;
    Attach6_004d4410(kDelegate);
}
