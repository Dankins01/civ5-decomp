// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class LuaObject_00674ed0 {
public:
    LuaObject_00674ed0(const LuaObject_00674ed0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject_00674ed0();
    // src: GUESS (confidence: low) [0x0086b260]
    void Assign(const LuaObject_00674ed0& kOther);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_00674ed0 {
public:
    // src: GUESS (confidence: low) [0x00674ed0]
    void SetCallback(LuaObject_00674ed0 kCallback);
private:
    unsigned char m_pad[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    unsigned char m_pad44[0x4ec - 4];  // src: GUESS (confidence: low)
    LuaObject_00674ed0 m_kCallback;  // src: GUESS (confidence: low)
};

void Control_00674ed0::SetCallback(LuaObject_00674ed0 kCallback)
{
    m_kCallback.Assign(kCallback);
    m_uiFlags |= 0x1000000;
}
