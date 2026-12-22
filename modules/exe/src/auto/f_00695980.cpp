// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Base_00695980 {
public:
    // src: GUESS (confidence: low) [0x006950c0]
    virtual ~Base_00695980();
private:
    int m_ai4[65];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_00695980 {
public:
    ~LuaRef_00695980() { Release(); }
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Member_00695980 {
public:
    // src: GUESS (confidence: low) [0x006c3850]
    ~Member_00695980();
private:
    int m_ai0[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_00695980 {
public:
    // src: GUESS (confidence: low) [0x00691a50]
    ~Panel_00695980();
private:
    int m_ai0[95];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_00695980 {
public:
    // src: GUESS (confidence: low) [0x006bd1a0]
    ~Label_00695980();
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Button_00695980 : public Base_00695980 {
public:
private:
    Label_00695980 m_kLabel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Slider_00695980 : public Base_00695980 {
public:
    // src: GUESS (confidence: low) [0x00695980]
    virtual ~Slider_00695980();
private:
    LuaRef_00695980 m_kCallback;  // src: GUESS (confidence: low)
    Member_00695980 m_kMember;  // src: GUESS (confidence: low)
    Panel_00695980 m_kPanel;  // src: GUESS (confidence: low)
    Button_00695980 m_kButton;  // src: GUESS (confidence: low)
};

Slider_00695980::~Slider_00695980()
{
    m_kCallback.Release();
}
