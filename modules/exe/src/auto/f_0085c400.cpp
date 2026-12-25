// c5d-cflags: -/EHsc -/GL
#include "MessageHandlerList.h"

// src: GUESS (confidence: low)
class Owner_0085c400
{
public:
    // src: GUESS (confidence: low) [0x0085c400]
    void RemoveEmpty();
private:
    char m_ac000[0x13c];
    HandlerList_006f8a20 m_kList;  // +0x13c, src: GUESS (confidence: low)
    char m_ac15c[0xbd];
    bool m_bHasEmpty;              // +0x219, src: GUESS (confidence: low)
};
void Owner_0085c400::RemoveEmpty()
{
    HandlerList_006f8a20& kList = m_kList;
    HandlerList_006f8a20::iterator it = kList.begin();
    while (it.get_index() != ANCHOR_NODE_INDEX)
    {
        if ((*it).m_aui[0] != 0)
            ++it;
        else
            it = kList.erase(it);
    }
    m_bHasEmpty = false;
}
