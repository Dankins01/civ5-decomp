// c5d-cflags: -/EHsc -/GL
// A field that is given its value by a constructor of its own.
template <class T>
// src: GUESS (confidence: low)
struct Field_004d2810
{
    Field_004d2810(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004d2810
{
public:
    Base_004d2810(int iKind, int iPriority) : m_iKind(iKind), m_i08(0), m_iPriority(iPriority) {}
    virtual void Unk00();
private:
    Field_004d2810<int> m_iKind;  // src: GUESS (confidence: low)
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
    char m_ac000[0x5a0];  // src: GUESS (confidence: low)
};
class Object_004d2810;
// src: GUESS (confidence: low)
struct Delegate_004d2810
{
    __forceinline Delegate_004d2810(Object_004d2810* pkObject,
                                    void (*pfnHandler)()) { m_pfnHandler = pfnHandler; m_pkObject = pkObject; }
    int m_i0;  // src: GUESS (confidence: low)
    Object_004d2810* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d0a70]
void OnEvent_004d2520();
// src: GUESS (confidence: low) [0x0049ad80]
void Register_0049ad80(const Delegate_004d2810& kDelegate);
// src: GUESS (confidence: low)
class Object_004d2810 : public Base_004d2810
{
public:
    // src: GUESS (confidence: low) [0x004d2810]
    Object_004d2810();
    virtual void Unk00();
private:
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    PoolObject_00b21980 m_kMenu;  // src: GUESS (confidence: low)
    bool m_b5c0;  // src: GUESS (confidence: low)
};

Object_004d2810::Object_004d2810() : Base_004d2810(2, 2), m_i10(0), m_i14(0), m_i18(0), m_f1c(0.0f), m_b5c0(false)
{
    Register_0049ad80(Delegate_004d2810(this, OnEvent_004d2520));
}
