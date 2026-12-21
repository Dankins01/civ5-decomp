#include "MessageHandlers.h"

// Makes the list of handlers of one kind of message and puts it in the current context's table.
// The engine's operator new: size, count, file, line and two memory options.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
struct HandlerList_005f0900
{
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;

    HandlerList_005f0900()
    {
        m_iFirst = 0xfffffff;
        m_i04 = 0;  // src: GUESS (confidence: low)
        m_i0c = 0;  // src: GUESS (confidence: low)
        m_i10 = 0;  // src: GUESS (confidence: low)
        m_i08 = 0;  // src: GUESS (confidence: low)
        m_i14 = 0;  // src: GUESS (confidence: low)
        m_i18 = 0xfffffff;
        m_i1c = 0xfffffff;
    }
};

// src: GUESS (confidence: low) [0x00965c28]
extern const char g_szFile_005f0900[];
// src: GUESS (confidence: low) [0x005f3a50]
void HandleMessage_005f0900(void* pMessage, void* pContext);

// src: GUESS (confidence: low) [0x005f0900]
void SetUpHandlers_005f0900()
{
    HandlerList_005f0900* pList = new (1, g_szFile_005f0900, 200, 0x1f, 0) HandlerList_005f0900;
    g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[125].m_pfnHandle = HandleMessage_005f0900;
    g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[125].m_pContext = pList;
}
