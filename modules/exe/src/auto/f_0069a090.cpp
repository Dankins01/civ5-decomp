// src: GUESS (confidence: low)
class Panel_0069a090 {
public:
    // src: GUESS (confidence: low) [0x0067c5e0]
    void SetSelected(int iItem);
    // src: GUESS (confidence: low) [0x0067c6b0]
    void SetItem(const char* szText);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Textures_0069a090 {
    int m_ai00[10];  // src: GUESS (confidence: low)
    Panel_0069a090 m_kPanel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Textures_0069a090* g_pkTextures_0069a090;
// src: GUESS (confidence: low)
struct String_0069a090 {
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
struct lua_State;
// src: GUESS (confidence: low)
class LuaRef_0069a090 {
public:
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x0086b1e0]
    bool Push() const;
    lua_State* m_pkState;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086a060]
void Lock_0069a090();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0069a090();
// src: GUESS (confidence: low) [0x0086a2a0]
void Call_0069a090(lua_State* L, int iArguments, int iResults);
// src: GUESS (confidence: low)
class Control_0069a090 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Push(lua_State* L);
    void ShowTip();
private:
    int m_ai04[15];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    int m_iTipItem;  // src: GUESS (confidence: low)
    LuaRef_0069a090 m_kCallback;  // src: GUESS (confidence: low)
    String_0069a090* m_pkTip;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0069a090]
void Control_0069a090::ShowTip()
{
    if (m_uiFlags & 0x4000)
    {
        if (m_iTipItem)
            g_pkTextures_0069a090->m_kPanel.SetSelected(m_iTipItem);
        else if (m_pkTip && m_pkTip->m_uiSize > 0)
            g_pkTextures_0069a090->m_kPanel.SetItem(m_pkTip->m_szText);
        Lock_0069a090();
        if (m_kCallback.IsFunction())
        {
            lua_State* L = m_kCallback.m_pkState;
            m_kCallback.Push();
            Push(L);
            Call_0069a090(L, 1, 0);
        }
        Unlock_0069a090();
    }
}
