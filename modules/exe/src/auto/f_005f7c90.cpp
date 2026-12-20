// Makes the list of handlers of one kind of message and puts it in the current context's table.
// The engine's operator new: size, count, file, line and two memory options.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
struct HandlerList_005f7c90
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

    HandlerList_005f7c90()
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

// src: GUESS (confidence: low)
struct Handler_005f7c90
{
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)(void* pMessage, void* pContext);
    // src: GUESS (confidence: low)
    void* m_pContext;
};

// src: GUESS (confidence: low)
struct HandlerTable_005f7c90
{
    // src: GUESS (confidence: low)
    Handler_005f7c90 m_akHandlers[0xc0];
};

// The current context and every context's table.
// src: GUESS (confidence: low)
struct Contexts_005f7c90
{
    // src: GUESS (confidence: low)
    int m_iCurrent;
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    HandlerTable_005f7c90 m_akTables[2];
};

// src: GUESS (confidence: low) [0x02895780]
extern Contexts_005f7c90 g_kContexts_005f7c90;
// src: GUESS (confidence: low) [0x00966f20]
extern const char g_szFile_005f7c90[];
// src: GUESS (confidence: low) [0x005f3a50]
void HandleMessage_005f7c90(void* pMessage, void* pContext);
// src: GUESS (confidence: low) [0x005f3da0]
void SetName_005f7c90(int iKind, const char* szName);

// src: GUESS (confidence: low) [0x005f7c90]
void SetUpHandlers_005f7c90(const char* szName)
{
    HandlerList_005f7c90* pList = new (1, g_szFile_005f7c90, 878, 0x1f, 0) HandlerList_005f7c90;
    g_kContexts_005f7c90.m_akTables[g_kContexts_005f7c90.m_iCurrent].m_akHandlers[123].m_pfnHandle = HandleMessage_005f7c90;
    g_kContexts_005f7c90.m_akTables[g_kContexts_005f7c90.m_iCurrent].m_akHandlers[123].m_pContext = pList;
    SetName_005f7c90(124, szName);
}
