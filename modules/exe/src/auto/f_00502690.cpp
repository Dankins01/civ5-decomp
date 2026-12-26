// c5d-cflags: -/EHsc -/GL
// Tells the queue of messages that a unit does something: what, whether that is on, and the value it goes with.
#include <string.h>
#include <vector>
#include "FCriticalSection.h"

// This message's own data (named by offset from the serial number).
// src: GUESS (confidence: low)
struct MessageParams_005025c0
{
    // Up to 12 characters; the sender keeps a number in the last four bytes.
    // src: GUESS (confidence: low)
    char m_acText[16];
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_iUnit;
    // src: GUESS (confidence: low)
    int m_iAction;
    // src: GUESS (confidence: low)
    bool m_bActive;
    // src: GUESS (confidence: low)
    int m_field24;
    // src: GUESS (confidence: low)
    char m_field28;
};

// What follows the common part: the serial number, then the data.
// src: GUESS (confidence: low)
struct MessageData_005025c0
{
    // src: GUESS (confidence: low)
    long m_serial;
    // src: GUESS (confidence: low)
    MessageParams_005025c0 m_params;
};

// The queue from f_004ae7e0.cpp; only what this needs is declared.
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x005025c0]
    MessageData_005025c0* PushMessage_005025c0();

    // src: GUESS (confidence: medium)
    std::vector<char> m_buffers[2];
    // src: GUESS (confidence: medium)
    unsigned int m_current;
    // src: GUESS (confidence: low)
    int m_field24;
    // src: GUESS (confidence: medium)
    long m_serial;
    // src: GUESS (confidence: low)
    char m_pad2C[8];
    // src: GUESS (confidence: medium)
    FCriticalSection m_lock;
};

// src: GUESS (confidence: low) [0x02895780]
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low) [0x02896388]
extern MessageQueue_005d9d50 g_akQueues_004aed70[];
// src: GUESS (confidence: low)
class Host_0084e1e0
{
public:
    // src: GUESS (confidence: low) [0x0084e1e0]
    bool IsEntryActive(unsigned int uiIndex);
};
// src: GUESS (confidence: low)
class ItemTable_008e7dd0
{
public:
    // src: GUESS (confidence: low) [0x0084dbd0]
    float GetItemValue(unsigned int uiIndex, int iKey) const;
};
// src: GUESS (confidence: low)
struct NamedValue_00502690
{
    char m_acName[12];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Actions_00502690
{
    int m_i00;
    Host_0084e1e0* m_pkHost;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unit_00502690
{
public:
    // src: GUESS (confidence: low) [0x00502690]
    void Tell(unsigned int uiAction, int iValue);
    int m_ai00[4];
    int m_iUnit;             // +0x10, src: GUESS (confidence: low)
    int m_ai14[14];
    Actions_00502690* m_pkActions;  // +0x4c, src: GUESS (confidence: low)
    __forceinline float GetValue(unsigned int uiAction) const
    {
        return m_pkActions && m_pkActions->m_pkHost ? ((ItemTable_008e7dd0*)m_pkActions->m_pkHost)->GetItemValue(uiAction, 4) : 0.0f;
    }  // src: GUESS (confidence: low)
};
void Unit_00502690::Tell(unsigned int uiAction, int iValue)
{
    MessageData_005025c0* pkData = g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].PushMessage_005025c0();
    pkData->m_params.m_iKind = 1;
    pkData->m_params.m_iUnit = m_iUnit;
    pkData->m_params.m_iAction = uiAction;
    pkData->m_params.m_bActive = m_pkActions->m_pkHost->IsEntryActive(uiAction);
    pkData->m_params.m_field24 = iValue;
    float fValue = GetValue(uiAction);
    NamedValue_00502690* pkValue = (NamedValue_00502690*)&pkData->m_params;
    strncpy(pkValue->m_acName, "UNIT_ACTION", 12);
    pkValue->m_fValue = fValue;
    g_akQueues_004aed70[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
}
