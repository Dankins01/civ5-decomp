// c5d-cflags: -/EHsc
// Whether any part of the object's linked owner answers slot 0x48 with something nonzero for
// kind 3; false when there is no link, its item table has no item 0, or there is no owner.
#include <vector>

// src: GUESS (confidence: low)
class ItemTable_008e7cc0
{
public:
    // src: GUESS (confidence: low) [0x0084dac0]
    int GetItemId(unsigned int index) const;
};

// src: GUESS (confidence: low)
class Part_00502560
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    // src: GUESS (confidence: low)
    virtual unsigned int Count(int iKind);  // +0x48
};

// src: GUESS (confidence: low)
struct PartOwner_00502560
{
    char m_ac00[0x70];
    // src: GUESS (confidence: low)
    std::vector<Part_00502560*> m_kParts;  // +0x70
};

// src: GUESS (confidence: low)
struct Link_00502560
{
    // src: GUESS (confidence: low)
    PartOwner_00502560* m_pOwner;    // +0x0
    // src: GUESS (confidence: low)
    ItemTable_008e7cc0* m_pItems;    // +0x4
};

// src: GUESS (confidence: low)
class Object_00502560
{
public:
    // src: GUESS (confidence: low) [0x00502560]
    bool HasAnyOfKind3();

    char m_ac00[0x4c];
    // src: GUESS (confidence: low)
    Link_00502560* m_pLink;  // +0x4c
};

bool Object_00502560::HasAnyOfKind3()
{
    if (m_pLink && m_pLink->m_pItems && m_pLink->m_pItems->GetItemId(0) != -1)
    {
        PartOwner_00502560* pOwner = m_pLink->m_pOwner;
        if (pOwner)
        {
            for (std::vector<Part_00502560*>::iterator it = pOwner->m_kParts.begin(); it != pOwner->m_kParts.end(); ++it)
            {
                if ((*it)->Count(3) > 0)
                    return true;
            }
        }
    }
    return false;
}
