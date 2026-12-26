// c5d-cflags: -/EHsc -/GL
// A field that is given its value by a constructor of its own.
template <class T>
// src: GUESS (confidence: low)
struct Field_004d6390
{
    Field_004d6390(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004d6390
{
public:
    Base_004d6390(int iKind, int iPriority) : m_iKind(iKind), m_i08(0), m_iPriority(iPriority) {}
    virtual void Unk00();
private:
    Field_004d6390<int> m_iKind;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iPriority;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ZeroStruct_0062b0c0
{
    // src: GUESS (confidence: low) [0x004d6a90]
    ZeroStruct_0062b0c0();
};
class Dialog_004d6130;
// src: GUESS (confidence: low)
struct Delegate_004d6390
{
    __forceinline Delegate_004d6390(Dialog_004d6130* pkObject,
                                    void (*pfnHandler)()) { m_pfnHandler = pfnHandler; m_pkObject = pkObject; }
    int m_i0;  // src: GUESS (confidence: low)
    Dialog_004d6130* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d37c0]
void Handle1_004d4410();
// src: GUESS (confidence: low) [0x004d4540]
void Register_004d4540(const Delegate_004d6390& kDelegate);
// src: GUESS (confidence: low)
class Dialog_004d6130 : public Base_004d6390
{
public:
    // src: GUESS (confidence: low) [0x004d6390]
    Dialog_004d6130();
    virtual void Unk00();
private:
    ZeroStruct_0062b0c0 m_k10;  // src: GUESS (confidence: low)
};

Dialog_004d6130::Dialog_004d6130() : Base_004d6390(2, 14)
{
    Register_004d4540(Delegate_004d6390(this, Handle1_004d4410));
}
