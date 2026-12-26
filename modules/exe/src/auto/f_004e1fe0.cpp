// c5d-cflags: -/GL -/EHsc
// Takes the units' display down: the handlers, the effects, the timelines and the four menus.
// src: GUESS (confidence: low)
class Object_0084c200
{
public:
    // src: GUESS (confidence: low) [0x0084c200]
    Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bfd0]
    virtual ~Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bf80]
    bool Start();
    // src: GUESS (confidence: low) [0x0084bb60]
    bool Close();
    // src: GUESS (confidence: low)
    int m_ai04[5];
};
// src: GUESS (confidence: low)
class Timelines_005ca440 : public Object_0084c200
{
public:
    // src: GUESS (confidence: low)
    virtual void Load();
};
// src: GUESS (confidence: low)
class Object_004dc6e0
{
public:
    // src: GUESS (confidence: low) [0x004dc6e0]
    void Release();
};
// src: GUESS (confidence: low)
class Object_004dc690
{
public:
    // src: GUESS (confidence: low) [0x004dc690]
    void Release();
};
// src: GUESS (confidence: low)
class Object_004e57d0
{
public:
    // src: GUESS (confidence: low) [0x004e5210]
    void Clear();
};
// src: GUESS (confidence: low)
class Object_00559a70
{
public:
    // src: GUESS (confidence: low) [0x00559a20]
    void Clear();
};
// src: GUESS (confidence: low)
class Menu_004e1fe0
{
public:
    // src: GUESS (confidence: low) [0x006bce10]
    void Close();
    // src: GUESS (confidence: low)
    char m_ac00[0x174];
};
// src: GUESS (confidence: low)
class UIManager_004e1fe0
{
public:
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Menu_004e1fe0* pkMenu);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004e1fe0* g_pUI_004e1fe0;
// src: GUESS (confidence: low)
class HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low) [0x004e1a90]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x004e0580]
    void CloseAll();
    // src: GUESS (confidence: low) [0x004e1fe0]
    void Close_004e1fe0();
    // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    char m_ac00000[0x1c];
    // src: GUESS (confidence: low)
    Menu_004e1fe0 m_akMenus[4];
    // src: GUESS (confidence: low)
    char m_ac005ec[0xaf8];
    // src: GUESS (confidence: low)
    char m_ac010e4[0xc268];
    // src: GUESS (confidence: low)
    char m_ac0d34c[0x126a8];
    // src: GUESS (confidence: low)
    char m_ac1f9f4[0x58];
    // src: GUESS (confidence: low)
    char m_ac1fa4c[0x58];
};

// src: GUESS (confidence: low) [0x004e1fe0]
void HandlerSet_004e1a90::Close_004e1fe0()
{
    UnregisterHandlers();
    ((Object_004dc6e0*)m_ac010e4)->Release();
    ((Object_004dc690*)m_ac0d34c)->Release();
    CloseAll();
    Timelines_005ca440 kTimelines;
    kTimelines.Start();
    ((Object_004e57d0*)m_ac1fa4c)->Clear();
    ((Object_00559a70*)m_ac1f9f4)->Clear();
    kTimelines.Close();
    if (g_pUI_004e1fe0)
        g_pUI_004e1fe0->RemoveListener(&m_akMenus[0]);
    m_akMenus[0].Close();
    if (g_pUI_004e1fe0)
        g_pUI_004e1fe0->RemoveListener(&m_akMenus[1]);
    m_akMenus[1].Close();
    if (g_pUI_004e1fe0)
        g_pUI_004e1fe0->RemoveListener(&m_akMenus[2]);
    m_akMenus[2].Close();
    if (g_pUI_004e1fe0)
        g_pUI_004e1fe0->RemoveListener(&m_akMenus[3]);
    m_akMenus[3].Close();
}
