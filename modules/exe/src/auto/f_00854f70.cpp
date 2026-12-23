// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Loader_00854f70 {
public:
    virtual ~Loader_00854f70();
    // src: GUESS (confidence: low) [0x008491b0]
    void* Allocate(int iSize);
    void AddReference() { ++m_iReferences; }
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LoaderPointer_00854f70 {
public:
    LoaderPointer_00854f70(const LoaderPointer_00854f70& kOther) : m_pkLoader(kOther.m_pkLoader)
    {
        if (m_pkLoader)
            m_pkLoader->AddReference();
    }
    ~LoaderPointer_00854f70()
    {
        if (m_pkLoader)
            m_pkLoader->Release();
    }
    Loader_00854f70* operator->() const { return m_pkLoader; }
    Loader_00854f70* m_pkLoader;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00854f70 {
    LoaderPointer_00854f70 m_pkLoader;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
#include <vector>
// src: GUESS (confidence: low)
class Stack_00854f70 {
public:
    void* Allocate(int iSize);
private:
    int m_ai00[12];  // src: GUESS (confidence: low)
    std::vector<Entry_00854f70> m_kEntries;  // src: GUESS (confidence: low)
};
void* Stack_00854f70::Allocate(int iSize)
{
    if (m_kEntries.size() == 0)
        return 0;
    LoaderPointer_00854f70 pkLoader(m_kEntries.back().m_pkLoader);
    return pkLoader->Allocate(iSize);
}
