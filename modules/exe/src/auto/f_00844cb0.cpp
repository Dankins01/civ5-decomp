// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
class Shared_00844cb0 {
public:
    virtual ~Shared_00844cb0();
    void AddRef() { ++m_iReferences; }
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }
private:
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ref_00844cb0 {
    Ref_00844cb0(const Ref_00844cb0& kOther) : m_pkObject(kOther.m_pkObject)
    {
        if (m_pkObject)
            m_pkObject->AddRef();
    }
    ~Ref_00844cb0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Shared_00844cb0* m_pkObject;  // src: GUESS (confidence: low)
};
template <> void std::vector<Ref_00844cb0>::_Insert_n(const_iterator, size_type, const Ref_00844cb0&);

template void std::vector<Ref_00844cb0>::push_back(const Ref_00844cb0&);
