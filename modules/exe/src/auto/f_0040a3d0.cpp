// c5d-cflags: +/Oy- -/GL
// Hands every object still held in the owner's eight slots back to it, and empties the slots.
// src: GUESS (confidence: low)
class Item_0040a3d0;

// src: GUESS (confidence: low) [0x05f02cf4]
extern Item_0040a3d0* g_pReserved_05f02cf4;

// src: GUESS (confidence: low)
struct Slot_0040a3d0
{
    Item_0040a3d0* m_pItem; // src: GUESS (confidence: low)
    int m_ai04[4];         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct State_0040a3d0
{
    unsigned char m_pad00[0x188];
    Slot_0040a3d0 m_akSlots[8]; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_0040a3d0
{
public:
    virtual void v00();
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void Free(Item_0040a3d0* pItem);

    State_0040a3d0* m_pState; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0040a3d0]
void __stdcall FreeSlots_0040a3d0(Owner_0040a3d0* pOwner)
{
    State_0040a3d0* pState = pOwner->m_pState;
    for (int i = 0; i < 8; ++i)
    {
        Item_0040a3d0* pItem = pState->m_akSlots[i].m_pItem;
        if (pItem != 0)
        {
            if (pItem != g_pReserved_05f02cf4)
                pOwner->Free(pItem);
            pState->m_akSlots[i].m_pItem = 0;
        }
    }
}
