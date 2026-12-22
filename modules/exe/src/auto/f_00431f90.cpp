// c5d-cflags: -/EHsc
// Lobby_00432250::GetSlot: the slot record for a slot number, or null if there is none.
#include <hash_map>

// src: LIB
typedef stdext::hash_map<int, int*> SlotMap_00431f90;

// src: GUESS (confidence: low) [0x00432250]
class Lobby_00432250
{
public:
    int* GetSlot(int slot);  // src: GUESS (confidence: low) [0x00431f90]

    char m_pad00[0x18];  // src: GUESS (confidence: low)
    SlotMap_00431f90 m_kSlots;  // src: GUESS (confidence: low)
};

int* Lobby_00432250::GetSlot(int slot)
{
    int* pSlot = 0;
    SlotMap_00431f90::iterator it = m_kSlots.find(slot);
    if (it != m_kSlots.end())
        pSlot = it->second;
    return pSlot;
}
