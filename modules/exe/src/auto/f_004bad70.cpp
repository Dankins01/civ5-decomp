// c5d-cflags: -/EHsc -/GL
// A field that is given its value by a constructor of its own.
template <class T>
// src: GUESS (confidence: low)
struct Field_004bad70
{
    Field_004bad70(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004bad70
{
public:
    Base_004bad70(int iKind, int iPriority) : m_iKind(iKind), m_i08(0), m_iPriority(iPriority) {}
    virtual void Unk00();
private:
    Field_004bad70<int> m_iKind;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iPriority;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PoolObject_00b21980
{
public:
    // src: GUESS (confidence: low) [0x0067a560]
    PoolObject_00b21980();
private:
    char m_ac000[0x594];  // src: GUESS (confidence: low)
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
class Object_004badc0 : public Base_004bad70
{
public:
    // src: GUESS (confidence: low) [0x004bad70]
    Object_004badc0();
    virtual void Unk00();
private:
    PoolObject_00b21980 m_kMenu;  // src: GUESS (confidence: low)
    Label_00507420 m_kLabel;  // src: GUESS (confidence: low)
    int m_i718;  // src: GUESS (confidence: low)
    int m_i71c;  // src: GUESS (confidence: low)
    bool m_b720;  // src: GUESS (confidence: low)
};

Object_004badc0::Object_004badc0() : Base_004bad70(2, 12), m_i718(0), m_i71c(0), m_b720(false)
{
}
