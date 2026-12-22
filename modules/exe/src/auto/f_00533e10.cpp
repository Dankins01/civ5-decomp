// Adds a non-zero record id to one of an unknown object's four large FireWorks FStaticVector
// lists (room for 8096 each, pool 0x2b; push_back is 0x00533a10), picked by the kind of the
// record the game has for it: 0x40, 0x80, 0x100 or 0x200. Other kinds are not added.

// FStaticVector.h: only the out-of-line push_back is needed here.
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector
{
public:
    // src: SDK
    unsigned int push_back(const T& element);

    // src: GUESS (confidence: low)
    unsigned char m_aStorage[0x10 + L * sizeof(T)];
};

// src: GUESS (confidence: low)
struct Elem_00533230
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// The part of a looked-up record used here: its kind.
// src: GUESS (confidence: low)
struct RecordView_005852a0
{
    // src: GUESS (confidence: low)
    char m_pad000[0x28c];
    // src: GUESS (confidence: low)
    unsigned int m_uiKind;              // +0x28c
};

// src: GUESS (confidence: low)
struct Game_00669660
{
    // 0x00822900: the record with this id (null when out of range).
    // src: GUESS (confidence: low) [0x00822900]
    RecordView_005852a0* GetRecord_00822900(unsigned int uiId);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low)
class Owner_00533e10
{
public:
    // src: GUESS (confidence: low) [0x00533e10]
    void AddIdByKind(Elem_00533230 kId);

private:
    // src: GUESS (confidence: low)
    unsigned char m_pad00000[0x244c];
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00533230, 8096, true, 0x2b, 261> m_kKind40;     // +0x0244c
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00533230, 8096, true, 0x2b, 261> m_kKind80;     // +0x0a2dc
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00533230, 8096, true, 0x2b, 261> m_kKind100;    // +0x1216c
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00533230, 8096, true, 0x2b, 261> m_kKind200;    // +0x19ffc
};

void Owner_00533e10::AddIdByKind(Elem_00533230 kId)
{
    if (kId.m_ai[0] == 0)
        return;
    switch (g_game_03010570->GetRecord_00822900(kId.m_ai[0])->m_uiKind)
    {
    case 0x40:
        m_kKind40.push_back(kId);
        break;
    case 0x80:
        m_kKind80.push_back(kId);
        break;
    case 0x100:
        m_kKind100.push_back(kId);
        break;
    case 0x200:
        m_kKind200.push_back(kId);
        break;
    }
}
