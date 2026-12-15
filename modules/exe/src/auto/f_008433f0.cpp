// c5d-cflags: -/EHsc
#include <vector>
// Finds an object in the owner's list of counted references and drops that reference (the
// slot stays, emptied).

// Reference-counted object (as in f_00843500).
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void IncRef()
    {
        ++m_iRefCount;
    }

    void DecRef()
    {
        if (--m_iRefCount <= 0)
            delete this;
    }

private:
    int m_iRefCount;   // +0x04
};

// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefCounted_00843500* m_pObject;

    void Reset()
    {
        if (m_pObject)
        {
            m_pObject->DecRef();
            m_pObject = 0;
        }
    }
};

// src: GUESS (confidence: low)
class Owner_008433f0
{
public:
    // src: GUESS (confidence: low) [0x008433f0]
    void RemoveRef(RefCounted_00843500* pObject);

private:
    unsigned char m_aUnknown[0x168];
    // src: GUESS (confidence: low)
    std::vector<RefPtr_00843500> m_aRefs;    // +0x168
};

// src: GUESS (confidence: low) [0x008433f0]
void Owner_008433f0::RemoveRef(RefCounted_00843500* pObject)
{
    for (std::vector<RefPtr_00843500>::iterator it = m_aRefs.begin(); it != m_aRefs.end(); ++it)
    {
        if (it->m_pObject == pObject)
        {
            it->Reset();
            return;
        }
    }
}
