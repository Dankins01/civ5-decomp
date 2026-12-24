// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the vector's insertion functions; the original was built with whole-program
// optimisation, which knows that they leave the inserted value alone.
// Puts a shared object into the first empty place of a list, or at its end.

#include <vector>

// src: GUESS (confidence: low)
class Shared_00844cb0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Shared_00844cb0();
    // src: GUESS (confidence: low)
    void AddRef() { ++m_iRefs; }
    // src: GUESS (confidence: low)
    void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ref_00844cb0
{
    // src: GUESS (confidence: low)
    Ref_00844cb0(Shared_00844cb0* pObject) : m_pkObject(pObject)
    {
        if (pObject)
            pObject->AddRef();
    }
    // src: GUESS (confidence: low)
    Ref_00844cb0(const Ref_00844cb0& kOther) : m_pkObject(kOther.m_pkObject)
    {
        if (m_pkObject)
            m_pkObject->AddRef();
    }
    // src: GUESS (confidence: low)
    ~Ref_00844cb0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(Shared_00844cb0* pObject)
    {
        if (m_pkObject != pObject)
        {
            if (pObject)
                pObject->AddRef();
            if (m_pkObject)
                m_pkObject->Release();
            m_pkObject = pObject;
        }
    }

    Shared_00844cb0* m_pkObject;  // src: GUESS (confidence: low)
};
// Defined in the file of its own address.
// src: LIB [0x00844500]
template <> __declspec(noalias) void std::vector<Ref_00844cb0>::_Insert_n(const_iterator, size_type,
        const Ref_00844cb0&);
// src: GUESS (confidence: low)
class Manager_00844e70
{
public:
    // src: GUESS (confidence: low) [0x00844e70]
    void Add(Shared_00844cb0* pObject);
private:
    char m_ac000[0x168];
    std::vector<Ref_00844cb0> m_kObjects;  // +0x168, src: GUESS (confidence: low)
};
void Manager_00844e70::Add(Shared_00844cb0* pObject)
{
    std::vector<Ref_00844cb0>::iterator it;
    for (it = m_kObjects.begin(); it != m_kObjects.end(); ++it)
    {
        if (!it->m_pkObject)
        {
            it->Set(pObject);
            break;
        }
    }
    if (it == m_kObjects.end())
    {
        Shared_00844cb0* pAdded = pObject;
        if (pObject)
            pObject->AddRef();
        m_kObjects.push_back(reinterpret_cast<const Ref_00844cb0&>(pAdded));
        if (pObject)
            pObject->Release();
    }
}
