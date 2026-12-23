// c5d-cflags: -/GL
// Takes a sound out of the engine: its registration in every channel in use, then its place in the
// list, with the count of its kind.
// src: GUESS (confidence: low)
class FlagBits_009185d0
{
public:
    // src: GUESS (confidence: low) [0x0087e420]
    bool GetFlag2() const;
};
// src: GUESS (confidence: low)
class Registry_00918850
{
public:
    // src: GUESS (confidence: low) [0x0087e6a0]
    void RemoveListenerB(void* listener);
};
// src: GUESS (confidence: low)
struct Item_00882300
{
    // src: GUESS (confidence: low)
    bool IsLooping() const { return m_iKind == 2 || m_iKind == 3; }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iKind;
};
// src: GUESS (confidence: low)
struct PtrList_00882300
{
    // src: GUESS (confidence: low) [0x00882300]
    bool Remove(Item_00882300* pItem);

    // src: GUESS (confidence: low)
    char m_pad00[0x18];
};
// src: GUESS (confidence: low)
struct Channel_0086c420
{
    // src: GUESS (confidence: low)
    char m_pad00[0x88];
};

// src: GUESS (confidence: low)
class Engine_0086c420
{
public:
    // src: GUESS (confidence: low) [0x0086c420]
    void Remove(Item_00882300* pItem);

    // src: GUESS (confidence: low)
    char m_pad000[0xc0];
    // src: GUESS (confidence: low)
    bool m_bReady;
    // src: GUESS (confidence: low)
    char m_pad0c1[0x83];
    // src: GUESS (confidence: low)
    int m_iOther;
    // src: GUESS (confidence: low)
    int m_i148;
    // src: GUESS (confidence: low)
    int m_iLooping;
    // src: GUESS (confidence: low)
    char m_pad150[0x91c];
    // src: GUESS (confidence: low)
    PtrList_00882300 m_kList;
    // src: GUESS (confidence: low)
    Channel_0086c420 m_akChannels[100];
};

void Engine_0086c420::Remove(Item_00882300* pItem)
{
    if (m_bReady)
    {
        for (int i = 0; i < 100; ++i)
        {
            if (reinterpret_cast<FlagBits_009185d0*>(&m_akChannels[i])->GetFlag2())
                reinterpret_cast<Registry_00918850*>(&m_akChannels[i])->RemoveListenerB(pItem);
        }
        if (m_kList.Remove(pItem))
        {
            if (pItem->IsLooping())
                --m_iLooping;
            else
                --m_iOther;
        }
    }
}
