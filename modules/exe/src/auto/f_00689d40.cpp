// c5d-cflags: -/EHsc -/GL
// Posts message 0x58 for every plot in another object's set, or only for those also in this one's own
// set when it has one.
#include <set>
#include "MessageHandlers.h"

// Declared as in f_006895d0.cpp.
// src: GUESS (confidence: low)
struct Key_006895d0
{
    Key_006895d0() : m_sX(0), m_sY(0) {}

    // src: GUESS (confidence: low)
    short m_sX;                         // +0x00
    // src: GUESS (confidence: low)
    short m_sY;                         // +0x02

    // src: GUESS (confidence: medium)
    bool operator<(const Key_006895d0& rhs) const
    {
        return m_sY != rhs.m_sY ? m_sY < rhs.m_sY : m_sX < rhs.m_sX;
    }
};

// src: GUESS (confidence: low)
typedef std::set<Key_006895d0> Set_006895d0;
// src: LIB [0x00689a70]
template <> Set_006895d0::_Mybase::iterator Set_006895d0::_Mybase::find(const Key_006895d0&);

// src: GUESS (confidence: low)
struct Message58_00689d40
{
    // src: GUESS (confidence: low)
    Key_006895d0 m_kKey;
    // src: GUESS (confidence: low)
    bool m_bFlag;
};

// src: GUESS (confidence: low)
class PlotSet_00689d40
{
public:
    // src: GUESS (confidence: low) [0x00689d40]
    void PostPlots(bool bFlag);

    char m_ac00[0x18];
    // src: GUESS (confidence: medium)
    Set_006895d0 m_kOwn;            // +0x18
    // src: GUESS (confidence: medium)
    Set_006895d0* m_pOther;         // +0x24
    // src: GUESS (confidence: medium)
    int m_iOwnCount;                // +0x28
};

void PlotSet_00689d40::PostPlots(bool bFlag)
{
    if (m_pOther == 0)
        return;
    Set_006895d0::iterator itEnd = m_kOwn.end();
    Message58_00689d40 kMessage;
    Set_006895d0::iterator itOtherEnd = m_pOther->end();
    for (Set_006895d0::iterator it = m_pOther->begin(); it != itOtherEnd; ++it)
    {
        if (m_iOwnCount != 0 && m_kOwn.find(*it) == itEnd)
            continue;
        kMessage.m_kKey = *it;
        kMessage.m_bFlag = bFlag;
        MessageHandler& kHandler = g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x58];
        kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    }
}
