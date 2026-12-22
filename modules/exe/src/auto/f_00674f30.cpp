// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class LuaObject_00674f30 {
public:
    LuaObject_00674f30(const LuaObject_00674f30& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject_00674f30();
    // src: GUESS (confidence: low) [0x0086b260]
    void Assign(const LuaObject_00674f30& kOther);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_00674f30 {
public:
    // src: GUESS (confidence: low) [0x00674f30]
    void SetCallback(LuaObject_00674f30 kCallback);
private:
    unsigned char m_pad[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    unsigned char m_pad44[0x4dc - 4];  // src: GUESS (confidence: low)
    LuaObject_00674f30 m_kCallback;  // src: GUESS (confidence: low)
};

void Control_00674f30::SetCallback(LuaObject_00674f30 kCallback)
{
    m_kCallback.Assign(kCallback);
    m_uiFlags |= 0x4000000;
}
