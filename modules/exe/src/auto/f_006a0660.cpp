// c5d-cflags: -/EHsc -/GL
// A button: made with no texts and no pictures.
// A field that is given its value by a constructor of its own.
template <class T>
// src: GUESS (confidence: low)
struct Field_006a0660
{
    Field_006a0660(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    virtual void Unk00();
    char m_ac04[0x80];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_00507420
{
public:
    // src: GUESS (confidence: low) [0x006bcc60]
    Label_00507420();
    char m_ac000[0x174];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject();
private:
    void* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00697e20
{
public:
    // src: GUESS (confidence: low) [0x00697e20]
    Object_00697e20();
private:
    char m_ac00[0x94];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_006a0660
{
    Pair_006a0660() : m_fX(0.0f), m_fY(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Button_006a0730 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006a0660]
    Button_006a0730();
    virtual void Unk00();
private:
    int m_i84;  // src: GUESS (confidence: low)
    int m_i88;  // src: GUESS (confidence: low)
    int m_i8c;  // src: GUESS (confidence: low)
    int m_i90;  // src: GUESS (confidence: low)
    float m_f94;  // src: GUESS (confidence: low)
    Field_006a0660<float> m_f98;  // src: GUESS (confidence: low)
    int m_i9c;  // src: GUESS (confidence: low)
    int m_ia0;  // src: GUESS (confidence: low)
    int m_ia4;  // src: GUESS (confidence: low)
    float m_fa8;  // src: GUESS (confidence: low)
    float m_fac;  // src: GUESS (confidence: low)
    int m_ib0;  // src: GUESS (confidence: low)
    float m_fb4;  // src: GUESS (confidence: low)
    LuaObject m_kHandler;  // src: GUESS (confidence: low)
    Label_00507420 m_kLabel;  // src: GUESS (confidence: low)
    Object_00697e20 m_kFirst;  // src: GUESS (confidence: low)
    Object_00697e20 m_kSecond;  // src: GUESS (confidence: low)
    int m_i35c;  // src: GUESS (confidence: low)
};

Button_006a0730::Button_006a0730()
    : m_i84(0), m_i88(0), m_i8c(0x200), m_i90(-1), m_f94(0.0f), m_f98(0.0f), m_ia4(0), m_fa8(0.0f), m_fac(0.0f),
        m_ib0(0), m_fb4(0.0f), m_i35c(-1)
{
}
