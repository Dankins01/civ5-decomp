// Takes one use away from the entry an owner's handle names; when that was the last one and the
// owner has a wait range, the entry gets a random time after which it goes.
// src: GUESS (confidence: low)
struct Entry_0086ceb0
{
    // src: GUESS (confidence: low)
    mutable int m_iUses;
    // src: GUESS (confidence: low)
    mutable float m_fTime;
};

// src: GUESS (confidence: low)
struct HandleOwner_0086d2d0
{
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    unsigned int m_uiHandle;
    // src: GUESS (confidence: low)
    int m_ai08[6];
    // src: GUESS (confidence: low)
    int m_iWaitBase;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_iWaitMin;
    // src: GUESS (confidence: low)
    int m_iWaitMax;
};

// src: GUESS (confidence: low)
struct Random_008757f0
{
    // src: GUESS (confidence: low) [0x004603a0]
    int GetBelow(int iLimit);
};
// src: GUESS (confidence: low) [0x00885550]
Random_008757f0* GetRandom_008757f0();

// src: GUESS (confidence: low)
struct Engine_00885610
{
    // src: GUESS (confidence: low)
    int m_ai00[50];
    // src: GUESS (confidence: low)
    float m_fTime;
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;

// src: GUESS (confidence: low)
class EntryTable_0086ceb0
{
public:
    // src: GUESS (confidence: low) [0x0086ceb0]
    const Entry_0086ceb0* GetEntry(unsigned int uiHandle, bool bAlt) const;
    // src: GUESS (confidence: low) [0x0086d270]
    void RemoveUse(const HandleOwner_0086d2d0* pOwner, bool bAlt);
};

void EntryTable_0086ceb0::RemoveUse(const HandleOwner_0086d2d0* pOwner, bool bAlt)
{
    if (pOwner)
    {
        const Entry_0086ceb0* pEntry = GetEntry(pOwner->m_uiHandle, bAlt);
        if (pEntry)
        {
            if (--pEntry->m_iUses == 0 && pOwner->m_iWaitMax > 0)
            {
                int iWait = GetRandom_008757f0()->GetBelow(pOwner->m_iWaitMax - pOwner->m_iWaitMin) + pOwner->m_iWaitBase;
                pEntry->m_fTime = iWait * 0.001f + g_pEngine_00885610->m_fTime;
            }
        }
    }
}
