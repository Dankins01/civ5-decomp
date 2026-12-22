// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class LuaObject_00674f60 {
public:
    LuaObject_00674f60(const LuaObject_00674f60& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject_00674f60();
    // src: GUESS (confidence: low) [0x0086b260]
    void Assign(const LuaObject_00674f60& kOther);
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_00674f60 {
public:
    // src: GUESS (confidence: low) [0x00674f60]
    void SetCallback(LuaObject_00674f60 kCallback);
private:
    unsigned char m_pad[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    unsigned char m_pad44[0x4e4 - 4];  // src: GUESS (confidence: low)
    LuaObject_00674f60 m_kCallback;  // src: GUESS (confidence: low)
};

void Control_00674f60::SetCallback(LuaObject_00674f60 kCallback)
{
    m_kCallback.Assign(kCallback);
    m_uiFlags |= 0x8000000;
}
