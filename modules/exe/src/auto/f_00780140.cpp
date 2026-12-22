#include <new>

struct Ref_00780140;
// src: GUESS (confidence: low)
struct Target_00780140 {
    int m_i0;  // src: GUESS (confidence: low)
    Ref_00780140* m_pkOwner;  // src: GUESS (confidence: low)
    void (*m_pfnReset)();
};
// src: GUESS (confidence: low) [0x008638f0]
void Reset_00780140();
// src: GUESS (confidence: low)
struct Ref_00780140 {
    Ref_00780140(const Ref_00780140& kOther)
    {
        Target_00780140* pkTarget = kOther.m_pkTarget;
        m_pkTarget = pkTarget;
        if (pkTarget)
        {
            pkTarget->m_pfnReset = Reset_00780140;
            pkTarget->m_pkOwner = this;
        }
    }
    Target_00780140* m_pkTarget;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Array_00780140 {
public:
    // src: GUESS (confidence: low) [0x00780140]
    int Add(const Ref_00780140& kRef);
private:
    // src: GUESS (confidence: low) [0x0077f2a0]
    void Grow(int iSize);
    Ref_00780140* m_pkItems;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
};

int Array_00780140::Add(const Ref_00780140& kRef)
{
    if (m_iSize == m_iCapacity)
        Grow(m_iCapacity);
    new (&m_pkItems[m_iSize]) Ref_00780140(kRef);
    return m_iSize++;
}
