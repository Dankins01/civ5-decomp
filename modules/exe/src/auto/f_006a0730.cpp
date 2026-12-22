// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Holder_006a0730 {
public:
    // src: GUESS (confidence: low) [0x0067cbe0]
    void SetAttachment(void* pAttachment);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Holder_006a0730* g_pkHolder_006a0730;
// src: GUESS (confidence: low)
class Base_006a0730 {
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    virtual ~Base_006a0730();
protected:
    int m_ai4[15];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[29];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_006a0730 {
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_006a0730();
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006a0730 {
public:
    // src: GUESS (confidence: low) [0x006bd1a0]
    ~Label_006a0730();
private:
    int m_ai0[93];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006a0730 {
public:
    // src: GUESS (confidence: low) [0x00697c20]
    ~Image_006a0730();
private:
    int m_ai0[37];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Button_006a0730 : public Base_006a0730 {
public:
    // src: GUESS (confidence: low) [0x006a0730]
    virtual ~Button_006a0730();
private:
    LuaRef_006a0730 m_kCallback;  // src: GUESS (confidence: low)
    Label_006a0730 m_kLabel;  // src: GUESS (confidence: low)
    Image_006a0730 m_kFirst;  // src: GUESS (confidence: low)
    Image_006a0730 m_kSecond;  // src: GUESS (confidence: low)
};

Button_006a0730::~Button_006a0730()
{
    if (m_uiFlags & 0x400000)
        g_pkHolder_006a0730->SetAttachment(0);
}
