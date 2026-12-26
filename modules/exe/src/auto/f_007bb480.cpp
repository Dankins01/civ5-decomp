// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes the first of the sound player's waiting orders, if there is one.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <deque>
#include <string.h>
// src: GUESS (confidence: low)
struct Order_007bb480
{
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_ai0c[3];
};
// src: GUESS (confidence: low) [0x0059f750]
void Swap_007bb480(Order_007bb480* pkFirst, Order_007bb480* pkSecond);
// src: GUESS (confidence: low)
struct Queue_007bb480
{
    // src: GUESS (confidence: low)
    std::deque<Order_007bb480> m_kOrders;
};
// src: GUESS (confidence: low)
class Player_007bb480
{
public:
    // src: GUESS (confidence: low) [0x007bb480]
    BOOL PopOrder(Order_007bb480* pkOrder);
    // src: GUESS (confidence: low)
    int m_ai00[18];
    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;
    // src: GUESS (confidence: low)
    std::deque<Order_007bb480> m_kOrders;
};

// src: GUESS (confidence: low)
BOOL Player_007bb480::PopOrder(Order_007bb480* pkOrder)
{
    memset(pkOrder, 0, sizeof(*pkOrder));
    EnterCriticalSection(&m_kLock);
    if (m_kOrders.size() > 0)
    {
        Swap_007bb480(pkOrder, &m_kOrders.front());
        m_kOrders.pop_front();
        LeaveCriticalSection(&m_kLock);
        return TRUE;
    }
    LeaveCriticalSection(&m_kLock);
    return FALSE;
}
