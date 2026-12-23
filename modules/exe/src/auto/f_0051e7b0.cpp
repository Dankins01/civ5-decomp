// c5d-cflags: -/GL
// A handle to the pool's first slot, or an empty handle when the pool has none.

// A handle into a slot pool (as in f_0051dcf0.cpp).
// src: GUESS (confidence: low)
struct SlotPool_0051dcf0;

// src: GUESS (confidence: low)
struct Handle_0051dcf0
{
    // src: GUESS (confidence: low) [0x0051dcf0]
    Handle_0051dcf0(unsigned int uiId, SlotPool_0051dcf0** ppPool);
    // The empty handle.
    // src: GUESS (confidence: low)
    Handle_0051dcf0(SlotPool_0051dcf0** ppPool)
    {
        m_ppPool = ppPool;
        m_uiSlot = 0x0fffffff;
        m_uiExtra = 0;
        m_uSerial = 0;
    }

    // src: GUESS (confidence: low)
    SlotPool_0051dcf0** m_ppPool;  // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uSerial;        // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiSlot;         // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiExtra;        // +0x0c
};

// src: GUESS (confidence: low)
class PoolRef_0051e7b0
{
public:
    // src: GUESS (confidence: low) [0x0051e7b0]
    Handle_0051dcf0 GetFirst();

    // src: GUESS (confidence: low)
    SlotPool_0051dcf0* m_pPool;  // +0x00
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;      // +0x08
};

Handle_0051dcf0 PoolRef_0051e7b0::GetFirst()
{
    if (m_uiFirst == 0x0fffffff)
        return Handle_0051dcf0(&m_pPool);
    return Handle_0051dcf0(m_uiFirst << 8, &m_pPool);
}
