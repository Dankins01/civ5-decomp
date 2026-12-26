// c5d-cflags: -/EHsc
// Takes the cities' display down: the handlers, the six menus, the banners and the queues.
// src: GUESS (confidence: low)
class Object_00503c20
{
public:
    // src: GUESS (confidence: low) [0x00503c20]
    void Release();
};
// src: GUESS (confidence: low)
class Object_004ff110
{
public:
    // src: GUESS (confidence: low) [0x004ff0c0]
    void Clear();
};
// src: GUESS (confidence: low)
class Menu_00508380
{
public:
    // src: GUESS (confidence: low) [0x006bce10]
    void Close();
    // src: GUESS (confidence: low)
    char m_ac00[0x174];
};
// src: GUESS (confidence: low)
class UIManager_00508380
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Menu_00508380* pkMenu);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_00508380* g_pUI_00508380;
// src: GUESS (confidence: low)
struct Queue_00508380
{
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    int m_ai04[2];
};
// src: GUESS (confidence: low)
struct Queues_00508380
{
    // src: GUESS (confidence: low)
    void Clear()
    {
        m_i00 = 0;
        for (int i = 0; i < 16; ++i)
            m_akQueues[i].m_iCount = 0;
        m_iTotal = 0;
    }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_ai04[3];
    // src: GUESS (confidence: low)
    Queue_00508380 m_akQueues[16];
    // src: GUESS (confidence: low)
    int m_i0d0;
    // src: GUESS (confidence: low)
    int m_iTotal;
};
// src: GUESS (confidence: low)
class HandlerSet_00507ee0
{
public:
    // src: GUESS (confidence: low) [0x00508030]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00508380]
    void Close_00508380();

    // src: GUESS (confidence: low)
    int m_i00000;
    // src: GUESS (confidence: low)
    Queues_00508380 m_kQueues;
    // src: GUESS (confidence: low)
    char m_ac000dc[0xb44];
    // src: GUESS (confidence: low)
    char m_ac00c20[0x80];
    // src: GUESS (confidence: low)
    char m_ac00ca0[0x12e34];
    // src: GUESS (confidence: low)
    Menu_00508380 m_akMenus[6];
};

// src: GUESS (confidence: low) [0x00508380]
void HandlerSet_00507ee0::Close_00508380()
{
    UnregisterHandlers();
    if (g_pUI_00508380)
    {
        g_pUI_00508380->RemoveListener(&m_akMenus[1]);
        g_pUI_00508380->RemoveListener(&m_akMenus[2]);
        g_pUI_00508380->RemoveListener(&m_akMenus[3]);
        g_pUI_00508380->RemoveListener(&m_akMenus[4]);
        g_pUI_00508380->RemoveListener(&m_akMenus[5]);
        g_pUI_00508380->RemoveListener(&m_akMenus[0]);
    }
    m_akMenus[1].Close();
    m_akMenus[2].Close();
    m_akMenus[3].Close();
    m_akMenus[4].Close();
    m_akMenus[5].Close();
    m_akMenus[0].Close();
    ((Object_00503c20*)m_ac00ca0)->Release();
    ((Object_004ff110*)m_ac00c20)->Clear();
    m_kQueues.Clear();
}
