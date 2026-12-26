// c5d-cflags: -/EHsc -/GL
// Takes the groups of sounds of the current scene out of the list and frees them.

#include "MessageHandlerList.h"

struct EmitterGroup_00800290;
struct EmitterOwner_007fa630;
struct ListOwner_0080ad70;
struct Stream_00869780;
struct Object_008005c0;
// src: GUESS (confidence: low) [0x00800290]
void AddEmitterGroup_00800290(EmitterGroup_00800290* pGroup, EmitterOwner_007fa630* pOwner);
// src: GUESS (confidence: low) [0x00869780]
void LoadAll_00869780(Stream_00869780* pkStream);
// src: GUESS (confidence: low) [0x00800350]
void RemoveEmitterGroup_00800350(EmitterGroup_00800290* pGroup, ListOwner_0080ad70** ppOwner);
// src: GUESS (confidence: low) [0x008005c0]
void DestroyObject_008005c0(Object_008005c0** ppObject);
// src: GUESS (confidence: low)
class State_00869610
{
public:
    // src: GUESS (confidence: low) [0x00869610]
    void Reset();

    int m_iFirst;        // src: GUESS (confidence: low)
    int m_iSecond;       // src: GUESS (confidence: low)
    int m_iFirstIndex;   // src: GUESS (confidence: low)
    int m_iSecondIndex;  // src: GUESS (confidence: low)
    bool m_bFlag;        // src: GUESS (confidence: low)
};
// The list's element, the size of a group's state.
// src: GUESS (confidence: low)
struct Item_0085b5c0
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[5];
};
typedef MultiListNodePolicy<Item_0085b5c0> Node_0085b5c0;
typedef FFastAllocator<Node_0085b5c0, false> Alloc_0085b5c0;
typedef FCustomList_Core<Node_0085b5c0, Alloc_0085b5c0, FCustomList_Tail_Member<Alloc_0085b5c0> > Core_0085b5c0;
// Defined in the file of its own address.
// src: SDK [0x0085b5c0]
template <> void Core_0085b5c0::UnLink(unsigned int, unsigned int);

// src: GUESS (confidence: low)
class GroupList_0085c800 : public Core_0085b5c0
{
public:
    // src: SDK
    class iterator : public Core_0085b5c0::iterator
    {
    public:
        // src: SDK
        explicit iterator(unsigned int uiPos, GroupList_0085c800* pList) : Core_0085b5c0::iterator(uiPos, pList) {}
        // src: SDK
        ~iterator() {}
        // src: SDK
        Item_0085b5c0& operator*() { return Core_0085b5c0::iterator::operator*().data; }
    };
    // src: SDK
    iterator begin() { return iterator(m_uiFirst, this); }
    // src: SDK
    iterator erase(iterator it) { return iterator(Core_0085b5c0::erase(it).get_index(), this); }
};

// src: GUESS (confidence: low)
class Owner_0085c400
{
public:
    // src: GUESS (confidence: low) [0x0085c400]
    void RemoveEmpty();
    // src: GUESS (confidence: low) [0x0085c800]
    void RemoveCurrent();
    // src: GUESS (confidence: low) [0x0085c8e0]
    void RemoveAll(int iFirst);
    // src: GUESS (confidence: low)
    __forceinline void FreeSounds(State_00869610& kState)
    {
        EmitterGroup_00800290* pGroup = (EmitterGroup_00800290*)kState.m_iFirst;
        if (kState.m_iSecondIndex != m_iCurrent)
            AddEmitterGroup_00800290(pGroup, m_pOwner);
        LoadAll_00869780((Stream_00869780*)pGroup);
        RemoveEmitterGroup_00800350(pGroup, (ListOwner_0080ad70**)m_pOwner);
        DestroyObject_008005c0((Object_008005c0**)&pGroup);
        kState.Reset();
    }
    // src: GUESS (confidence: low)
    __forceinline void FreeGroup(State_00869610& kState, unsigned int uiIndex)
    {
        FreeSounds(kState);
        m_pfnRemoved(m_pContext, uiIndex);
    }
private:
    int m_ai000[2];                              // src: GUESS (confidence: low)
    void (*m_pfnRemoved)(void*, unsigned int);  // +0x08, src: GUESS (confidence: low)
    void* m_pContext;                            // +0x0c, src: GUESS (confidence: low)
    EmitterOwner_007fa630* m_pOwner;             // +0x10, src: GUESS (confidence: low)
    char m_ac014[0x148];
    GroupList_0085c800 m_kGroups;                // +0x15c, src: GUESS (confidence: low)
    char m_ac17c[0x208 - 0x17c];
    int m_iCurrent;                              // +0x208, src: GUESS (confidence: low)
    int m_ai20c[3];                              // src: GUESS (confidence: low)
    bool m_bChanged;                             // +0x218, src: GUESS (confidence: low)
    bool m_bHasEmpty;                            // +0x219, src: GUESS (confidence: low)
};


void Owner_0085c400::RemoveAll(int iFirst)
{
    GroupList_0085c800::iterator it = m_kGroups.begin();
    while (it.get_index() != ANCHOR_NODE_INDEX)
    {
        Node_0085b5c0& kNode = *(Core_0085b5c0::iterator&)it;
        if (((State_00869610&)kNode.data).m_iFirstIndex != iFirst)
        {
            ++it;
        }
        else
        {
            FreeGroup((State_00869610&)kNode.data, it.get_index());
            it = m_kGroups.erase(it);
        }
    }
    RemoveEmpty();
}
