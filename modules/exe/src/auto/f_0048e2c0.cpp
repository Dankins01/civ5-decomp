// A condition that compares a value it looks up against a fixed number.
// c5d-cflags: -/GL

// src: GUESS (confidence: low)
class Registered_0048c940;
// src: GUESS (confidence: low)
template <class T> struct StaticRef_00b897ec;

// src: GUESS (confidence: low) [0x0048c940]
StaticRef_00b897ec<Registered_0048c940>* GetInstance_0048c940();

// src: GUESS (confidence: low)
class Stat_0048e2c0 {
public:
    virtual void Slot00();  // src: GUESS (confidence: low)
    virtual void Slot01();  // src: GUESS (confidence: low)
    virtual void Slot02();  // src: GUESS (confidence: low)
    virtual void Slot03();  // src: GUESS (confidence: low)
    virtual void Slot04();  // src: GUESS (confidence: low)
    virtual void Slot05();  // src: GUESS (confidence: low)
    virtual void Slot06();  // src: GUESS (confidence: low)
    virtual void Slot07();  // src: GUESS (confidence: low)
    virtual void Slot08();  // src: GUESS (confidence: low)
    virtual void Slot09();  // src: GUESS (confidence: low)
    virtual void Slot10();  // src: GUESS (confidence: low)
    virtual void Slot11();  // src: GUESS (confidence: low)
    virtual void Slot12();  // src: GUESS (confidence: low)
    virtual void Slot13();  // src: GUESS (confidence: low)
    virtual void Slot14();  // src: GUESS (confidence: low)
    virtual void Slot15();  // src: GUESS (confidence: low)
    virtual void Slot16();  // src: GUESS (confidence: low)
    virtual float GetValue(int iIndex);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class StatHolder_0048e2c0 {
public:
    virtual void Slot0();  // src: GUESS (confidence: low)
    virtual void Slot1();  // src: GUESS (confidence: low)
    virtual void Slot2();  // src: GUESS (confidence: low)
    virtual void Slot3();  // src: GUESS (confidence: low)
    virtual Stat_0048e2c0* GetStat(int iIndex);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Lookup_0048e2c0 {
public:
    virtual void Slot0();  // src: GUESS (confidence: low)
    virtual void Slot1();  // src: GUESS (confidence: low)
    virtual void Slot2();  // src: GUESS (confidence: low)
    virtual StatHolder_0048e2c0* Find(StaticRef_00b897ec<Registered_0048c940>* pRef);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Target_0048e2c0 {
    char m_pad0[8];  // src: GUESS (confidence: low)
    Lookup_0048e2c0 m_kLookup;  // src: GUESS (confidence: low)
};

// How two numbers are compared.
// src: GUESS (confidence: low)
enum CompareOp_0048e660 {
    COMPARE_EQUAL = 1,
    COMPARE_LESS,
    COMPARE_GREATER,
    COMPARE_LESS_EQUAL,
    COMPARE_GREATER_EQUAL,
    COMPARE_NOT_EQUAL,
};

// src: GUESS (confidence: low) [0x0048e660]
static bool Compare_0048e660(int eOp, float fA, float fB) {
    switch (eOp) {
    case COMPARE_EQUAL: return fA == fB;
    case COMPARE_LESS: return fA < fB;
    case COMPARE_GREATER: return fA > fB;
    case COMPARE_LESS_EQUAL: return fA <= fB;
    case COMPARE_GREATER_EQUAL: return fA >= fB;
    case COMPARE_NOT_EQUAL: return fA != fB;
    }
    return false;
}

// src: GUESS (confidence: low)
class Condition_0048e2c0 {
public:
    bool Test(Target_0048e2c0* pTarget);  // src: GUESS (confidence: low) [0x0048e2c0]

    char m_pad0[0x18];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    int m_eOp;  // src: GUESS (confidence: low)
};

bool Condition_0048e2c0::Test(Target_0048e2c0* pTarget) {
    StatHolder_0048e2c0* pHolder = pTarget->m_kLookup.Find(GetInstance_0048c940());
    if (pHolder)
        return Compare_0048e660(m_eOp, pHolder->GetStat(0)->GetValue(m_iIndex), m_fValue);
    return false;
}
