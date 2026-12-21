#pragma once

// The game's three message-handler objects. Each one starts with the index of the current
// context, followed (after an int nothing reads yet) by one table of handlers per context.
// A handler is a function and the object it is called with. Register functions store both
// halves of a slot; posts and Lua bindings read the object back. The index is also what
// selects the current entry of other per-context arrays (net queues, trace rings).
//
// The tables are only declared here: their storage is in the game. The constructors clear the
// tables from +0x08 and the destructors free every slot's context from +0x0c, so slot 0 is at
// +0x08 even though nothing found registers it directly. The objects differ in how many tables
// they have and how many handler slots a table has (2 x 0xc0 or 4 x 0x30).

// src: GUESS (confidence: medium)
struct MessageHandler
{
    // src: GUESS (confidence: medium)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: medium)
    void* m_pContext;
};

// src: GUESS (confidence: medium)
template <int N>
struct MessageHandlerTable
{
    // src: GUESS (confidence: medium)
    MessageHandler m_akHandlers[N];
};

// src: GUESS (confidence: medium) [0x01893980]
struct MessageHandlers_01893980
{
    // src: GUESS (confidence: medium)
    int m_iCurrent;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    MessageHandlerTable<0xc0> m_akTables[2];
};

// src: GUESS (confidence: medium) [0x02894a00]
struct MessageHandlers_02894a00
{
    // src: GUESS (confidence: medium)
    int m_iCurrent;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    MessageHandlerTable<0x30> m_akTables[4];
};

// src: GUESS (confidence: medium) [0x02895780]
struct MessageHandlers_02895780
{
    // src: GUESS (confidence: medium)
    int m_iCurrent;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    MessageHandlerTable<0xc0> m_akTables[2];
};

// src: GUESS (confidence: medium) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: medium) [0x02894a00]
extern MessageHandlers_02894a00 g_kMessageHandlers_02894a00;
// src: GUESS (confidence: medium) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
