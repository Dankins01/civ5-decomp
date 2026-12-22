// c5d-cflags: -/EHsc
class Control_006b61a0;
// src: GUESS (confidence: low)
struct Delegate_006b61a0 {
    Delegate_006b61a0(Control_006b61a0* pkControl, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pkObject = pkControl;
    }
    int m_i0;  // src: GUESS (confidence: low)
    Control_006b61a0* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x006b4d20]
void OnDestroy_006b61a0();
// src: GUESS (confidence: low) [0x00694f10]
void Unregister_006b61a0(Delegate_006b61a0* pkDelegate);

// src: GUESS (confidence: low)
class Base_006b61a0 {
public:
    // src: GUESS (confidence: low) [0x006950c0]
    virtual ~Base_006b61a0();
private:
    int m_ai4[65];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_006b61a0 {
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_006b61a0();
private:
    int m_ai0[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006b61a0 {
public:
    // src: GUESS (confidence: low) [0x006a5090]
    virtual ~Image_006b61a0();
private:
    int m_ai4[158];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006b61a0 : public Base_006b61a0 {
public:
    // src: GUESS (confidence: low) [0x006b61a0]
    virtual ~Control_006b61a0();
private:
    LuaRef_006b61a0 m_kCallback;  // src: GUESS (confidence: low)
    Image_006b61a0 m_kFirst;  // src: GUESS (confidence: low)
    Image_006b61a0 m_kSecond;  // src: GUESS (confidence: low)
};

Control_006b61a0::~Control_006b61a0()
{
    Delegate_006b61a0 kDelegate(this, OnDestroy_006b61a0);
    Unregister_006b61a0(&kDelegate);
}
