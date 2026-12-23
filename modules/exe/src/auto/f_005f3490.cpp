// Makes the list of handlers of one kind of message and puts it in the current queue's table.
// The engine's operator new: size, count, file, line and two memory options.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);

// src: GUESS (confidence: low)
struct HandlerList_005ed330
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

    HandlerList_005ed330()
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
extern const char g_szFile_005ed330[];
// src: GUESS (confidence: low) [0x005f3a50]
void HandleMessage_005ed330(void* pMessage, void* pContext);

// src: GUESS (confidence: low)
struct LuaHandler_02895798
{
    // src: GUESS (confidence: low)
    void (*m_fn)(void* msg, void* ctx);
    // src: GUESS (confidence: low)
    void* m_ctx;
};

// src: GUESS (confidence: low)
struct LuaHandlerTable_02895518
{
    // src: GUESS (confidence: low)
    LuaHandler_02895798 m_handlers[0x10];
};

// src: GUESS (confidence: low) [0x02895500]
extern int g_queueIdx_02895500;
// The queue number and the tables that follow it.
// src: GUESS (confidence: low)
struct LuaHandlers_02895500
{
    // src: GUESS (confidence: low)
    int m_iCurrent;
    // src: GUESS (confidence: low)
    char m_acPad04[0x14];
    // src: GUESS (confidence: low)
    LuaHandlerTable_02895518 m_akTables[1];
};

// src: GUESS (confidence: low) [0x005f3490]
void SetUpHandlers_005f3490()
{
    LuaHandlers_02895500& kHandlers = reinterpret_cast<LuaHandlers_02895500&>(g_queueIdx_02895500);
    HandlerList_005ed330* pList = new (1, g_szFile_005ed330, 200, 0x1f, 0) HandlerList_005ed330;
    kHandlers.m_akTables[kHandlers.m_iCurrent].m_handlers[1].m_fn = HandleMessage_005ed330;
    kHandlers.m_akTables[kHandlers.m_iCurrent].m_handlers[1].m_ctx = pList;
}
