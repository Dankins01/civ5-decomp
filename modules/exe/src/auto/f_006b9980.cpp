// Asks whether a key is known: through the override object at +0x170 when there is one (its
// check always answers true in this build: an empty member returning true, linker-folded with
// others), otherwise through the map owner at +0xcc (f_00560c90.cpp).

// src: GUESS (confidence: low)
class Owner_00560c90
{
public:
    // src: GUESS (confidence: low) [0x00560c90]
    bool HasKey(unsigned int uiKey) const;
};

// src: GUESS (confidence: low)
class Override_006b9980
{
public:
    // src: GUESS (confidence: low) [0x00885320]
    bool HasKey(unsigned int uiKey) const;
};

// src: GUESS (confidence: low)
class Holder_006b9980
{
public:
    // src: GUESS (confidence: low) [0x006b9980]
    bool HasKey(unsigned int uiKey) const;

    char m_pad0[0xcc];
    // src: GUESS (confidence: low)
    Owner_00560c90* m_pOwner;        // +0xcc
    char m_padD0[0x170 - 0xd0];
    // src: GUESS (confidence: low)
    Override_006b9980* m_pOverride;  // +0x170
};

bool Holder_006b9980::HasKey(unsigned int uiKey) const
{
    if (m_pOverride)
        return m_pOverride->HasKey(uiKey);
    return m_pOwner->HasKey(uiKey);
}
