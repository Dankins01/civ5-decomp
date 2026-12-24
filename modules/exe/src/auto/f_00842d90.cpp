// Looks a setting up by its name's number in the data source's table: a number, or the given default if it isn't there.
#include <map>

// src: GUESS (confidence: low)
struct Value_00842b30
{
    union
    {
        int m_iValue;    // src: GUESS (confidence: low)
        float m_fValue;  // src: GUESS (confidence: low)
    };
    int m_i04;  // src: GUESS (confidence: low)
};

// An allocator that holds one word of its own, such as a name or a heap.
// src: GUESS (confidence: low)
template <class T>
struct Allocator_00842b30 : public std::allocator<T>
{
    // src: GUESS (confidence: low)
    template <class U>
    struct rebind
    {
        typedef Allocator_00842b30<U> other;
    };

    int m_iData;  // src: GUESS (confidence: low)

    Allocator_00842b30() {}
    template <class U>
    Allocator_00842b30(const Allocator_00842b30<U>&) {}
};

typedef std::map<unsigned int, Value_00842b30, std::less<unsigned int>,
                 Allocator_00842b30<std::pair<const unsigned int, Value_00842b30> > > Map_00842b30;

// src: GUESS (confidence: low)
class Table_004f20d0
{
public:
    int Find(int iKey);  // src: GUESS (confidence: low) [0x004f1d70]
};

// src: GUESS (confidence: low)
struct Holder_004f20d0
{
    Table_004f20d0* GetNames() { return &m_kNames; }
    Map_00842b30& GetValues() { return m_kValues; }

    Map_00842b30 m_kValues;    // src: GUESS (confidence: low)
    Table_004f20d0 m_kNames;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Source_004f20d0
{
public:
    virtual void Unused0();  // src: GUESS (confidence: low)
    virtual void Unused1();  // src: GUESS (confidence: low)
    virtual void Unused2();  // src: GUESS (confidence: low)
    virtual void Unused3();  // src: GUESS (confidence: low)
    virtual void Unused4();  // src: GUESS (confidence: low)
    virtual void Unused5();  // src: GUESS (confidence: low)
    virtual void Unused6();  // src: GUESS (confidence: low)
    virtual void Unused7();  // src: GUESS (confidence: low)
    virtual void Unused8();  // src: GUESS (confidence: low)
    virtual void Unused9();  // src: GUESS (confidence: low)
    virtual void Unused10();  // src: GUESS (confidence: low)
    virtual void Unused11();  // src: GUESS (confidence: low)
    virtual void Unused12();  // src: GUESS (confidence: low)
    virtual void Unused13();  // src: GUESS (confidence: low)
    virtual void Unused14();  // src: GUESS (confidence: low)
    virtual void Unused15();  // src: GUESS (confidence: low)
    virtual void Unused16();  // src: GUESS (confidence: low)
    virtual void Unused17();  // src: GUESS (confidence: low)
    virtual void Unused18();  // src: GUESS (confidence: low)
    virtual void Unused19();  // src: GUESS (confidence: low)
    virtual void Unused20();  // src: GUESS (confidence: low)
    virtual Holder_004f20d0* GetHolder();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_004f20d0* g_pkSource_004f20d0;

// src: GUESS (confidence: low) [0x00842d90]
float GetFloatSetting_00842d90(int iName, float fDefault)
{
    const unsigned int uiKey = g_pkSource_004f20d0->GetHolder()->GetNames()->Find(iName);
    Map_00842b30& kValues = g_pkSource_004f20d0->GetHolder()->GetValues();
    Map_00842b30::const_iterator it = kValues.find(uiKey);
    if (it != kValues.end())
    {
        const Value_00842b30 kValue = it->second;
        return kValue.m_fValue;
    }
    return fDefault;
}
