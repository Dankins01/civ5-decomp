// c5d-cflags: -/EHsc -/GL
// Sets the value of a key in a list of pairs of texts, adding the pair when the key is new.
#include <list>

// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low)
    __forceinline CountedString_0046f5e0() { m_szText = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: medium) [0x00422de0]
    void Assign(const char* szText);

    char* m_szText;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct StringPair_00493fd0
{
    __forceinline StringPair_00493fd0() {}
    // src: GUESS (confidence: low) [0x00493fd0]
    ~StringPair_00493fd0();

    CountedString_0046f5e0 m_strFirst;   // src: GUESS (confidence: low)
    CountedString_0046f5e0 m_strSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct StringPair_00622be0
{
    int m_strFirst;   // src: GUESS (confidence: low)
    int m_strSecond;  // src: GUESS (confidence: low)
    StringPair_00622be0(const StringPair_00622be0& kOther);
};
// Built in f_00623b70.cpp.
// src: LIB [0x00623b70]
template <> void std::list<StringPair_00622be0>::_Insert(const_iterator, const StringPair_00622be0&);
// src: GUESS (confidence: low)
class Text_00621ad0;
// src: GUESS (confidence: low)
class List_00621ad0
{
public:
    // src: GUESS (confidence: low) [0x00621ad0]
    Text_00621ad0* Find(const Text_00621ad0& strName) const;
};
// src: GUESS (confidence: low)
class PairList_00623c10
{
public:
    // src: GUESS (confidence: low) [0x00623c10]
    void Set(const char* szKey, const char* szValue);
private:
    std::list<StringPair_00622be0> m_kPairs;  // src: GUESS (confidence: medium)
};

void PairList_00623c10::Set(const char* szKey, const char* szValue)
{
    if (szKey != 0 && szValue != 0)
    {
        StringPair_00493fd0* pPair = (StringPair_00493fd0*)((List_00621ad0&)m_kPairs).Find((const Text_00621ad0&)*szKey);
        if (pPair != 0)
        {
            pPair->m_strSecond.Assign(szValue);
        }
        else
        {
            StringPair_00493fd0 kPair;
            kPair.m_strFirst.Assign(szKey);
            kPair.m_strSecond.Assign(szValue);
            m_kPairs.push_back((const StringPair_00622be0&)kPair);
        }
    }
}
