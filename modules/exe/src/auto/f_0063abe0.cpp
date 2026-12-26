// Passes something on to a player's object if the player is there and the object is in use.
// src: GUESS (confidence: low)
struct Arguments_00639fc0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    float m_f08;
};
// src: GUESS (confidence: low)
struct Slot_0063abe0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return !m_uiUsed; }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int m_ui04 : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed : 1;
    // src: GUESS (confidence: low)
    char m_ac08[0x33c];
};
// src: GUESS (confidence: low)
struct Slots_0063abe0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int uiSlot) const { return uiSlot < m_uiCount && !m_pkSlots[uiSlot].IsFree(); }
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Slot_0063abe0* m_pkSlots;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Owner_0063abe0
{
    // src: GUESS (confidence: low)
    char m_ac00[0xc8];
    // src: GUESS (confidence: low)
    Slots_0063abe0 m_kSlots;
};
// src: GUESS (confidence: low)
class Handle_00639fc0
{
public:
    // src: GUESS (confidence: low) [0x00639fc0]
    void Post(const Arguments_00639fc0& kArguments, int iWhat) const;
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_pkOwner->m_kSlots.IsValid(m_uiSlot); }
    // src: GUESS (confidence: low)
    Owner_0063abe0* m_pkOwner;
    // src: GUESS (confidence: low)
    unsigned int m_uiSlot;
};
// src: GUESS (confidence: low)
struct Key_0063abe0
{
    // src: GUESS (confidence: low)
    short m_s00;
    // src: GUESS (confidence: low)
    short m_s02;
};
// src: GUESS (confidence: low)
class Players_0063abe0
{
public:
    // src: GUESS (confidence: low)
    struct Player
    {
        // src: GUESS (confidence: low)
        char m_ac0000[0x278];
        // src: GUESS (confidence: low)
        Handle_00639fc0 m_kHandle;
        // src: GUESS (confidence: low)
        char m_ac0280[0x2ae0];
    };
    // src: GUESS (confidence: low) [0x0063abe0]
    void Post(const Key_0063abe0& kKey, int iWhat, float fWhen);
};

// src: GUESS (confidence: low) [0x0063abe0]
void Players_0063abe0::Post(const Key_0063abe0& kKey, int iWhat, float fWhen)
{
    const char* pcPlayer = (const char*)this + (kKey.m_s02 & 0xff) * 0x2d60;
    if (!pcPlayer[0x2fad] && !pcPlayer[0x2fb7] && pcPlayer[0x2fac])
    {
        Arguments_00639fc0 kArguments;
        kArguments.m_i00 = iWhat;
        kArguments.m_i04 = kKey.m_s00;
        kArguments.m_f08 = fWhen;
        const Handle_00639fc0* pkHandle = (const Handle_00639fc0*)(pcPlayer + 0x278);
        if (pkHandle->IsValid())
            pkHandle->Post(kArguments, 0);
    }
}
