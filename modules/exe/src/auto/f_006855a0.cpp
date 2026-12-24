// c5d-cflags: -/EHsc -/GL
// Makes the control of the interface that an element of a layout file stands for, and lets it read the element.

// src: GUESS (confidence: low)
class String_006855a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_006855a0() : m_szText((char*)GetInitData() + 12) {}
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~String_006855a0();
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045f4f0]
    int Insert(int iAt, const char* szText);
    char* m_szText;
};
// src: GUESS (confidence: low)
class Node_006855a0
{
public:
    // src: GUESS (confidence: low) [0x0047a470]
    bool Matches(const char* szName, const unsigned int& uiLength);
    // src: GUESS (confidence: low) [0x0047a160]
    bool GetName(String_006855a0& strName);
    // src: GUESS (confidence: low)
    __forceinline bool IsNamed(const char* szName, unsigned int uiLength) { return Matches(szName, uiLength); }
    // src: GUESS (confidence: low) [0x0067cfa0]
    bool Is3_0067cfa0(const char* szName);
    // src: GUESS (confidence: low) [0x0067cf60]
    bool Is4_0067cf60(const char* szName);
    // src: GUESS (confidence: low) [0x0067cf40]
    bool Is5_0067cf40(const char* szName);
    // src: GUESS (confidence: low) [0x00674770]
    bool Is6_00674770(const char* szName);
    // src: GUESS (confidence: low) [0x0067cfc0]
    bool Is7_0067cfc0(const char* szName);
    // src: GUESS (confidence: low) [0x00674790]
    bool Is8_00674790(const char* szName);
    // src: GUESS (confidence: low) [0x0067cf20]
    bool Is9_0067cf20(const char* szName);
    // src: GUESS (confidence: low) [0x0067cf00]
    bool Is10_0067cf00(const char* szName);
    // src: GUESS (confidence: low) [0x0067cf80]
    bool Is11_0067cf80(const char* szName);
    // src: GUESS (confidence: low) [0x0067cfe0]
    bool Is12_0067cfe0(const char* szName);
    // src: GUESS (confidence: low) [0x0067d000]
    bool Is15_0067d000(const char* szName);
};
// src: GUESS (confidence: low)
class Control_006855a0
{
public:
    // src: GUESS (confidence: low) [0x006845e0]
    static Control_006855a0* MakeScrollAnim_006845e0();
    // src: GUESS (confidence: low) [0x00684650]
    static Control_006855a0* MakeFlipAnim_00684650();
    // src: GUESS (confidence: low) [0x006846a0]
    static Control_006855a0* MakeSlideAnim_006846a0();
    // src: GUESS (confidence: low) [0x006846f0]
    static Control_006855a0* MakeAlphaAnim_006846f0();
    // src: GUESS (confidence: low) [0x00684740]
    static Control_006855a0* MakeButton_00684740();
    // src: GUESS (confidence: low) [0x00684790]
    static Control_006855a0* MakeTextButton_00684790();
    // src: GUESS (confidence: low) [0x006847e0]
    static Control_006855a0* MakeImage_006847e0();
    // src: GUESS (confidence: low) [0x00684830]
    static Control_006855a0* MakeLabel_00684830();
    // src: GUESS (confidence: low) [0x00684880]
    static Control_006855a0* MakeStack_00684880();
    // src: GUESS (confidence: low) [0x0067ac20]
    static Control_006855a0* MakeLuaContext_0067ac20();
    // src: GUESS (confidence: low) [0x006848d0]
    static Control_006855a0* MakeCheckBox_006848d0();
    // src: GUESS (confidence: low) [0x00684920]
    static Control_006855a0* MakeGridButton_00684920();
    // src: GUESS (confidence: low) [0x00684970]
    static Control_006855a0* MakeLine_00684970();
    // src: GUESS (confidence: low) [0x006849c0]
    static Control_006855a0* MakeReplayMap_006849c0();
    // src: GUESS (confidence: low) [0x00684a10]
    static Control_006855a0* MakeGrid_00684a10();
    // src: GUESS (confidence: low) [0x00684a60]
    static Control_006855a0* MakeScrollPanel_00684a60();
    // src: GUESS (confidence: low) [0x00684ab0]
    static Control_006855a0* MakeMeter_00684ab0();
    // src: GUESS (confidence: low) [0x00684b00]
    static Control_006855a0* MakeBar_00684b00();
    // src: GUESS (confidence: low) [0x00684b50]
    static Control_006855a0* MakeTextureBar_00684b50();
    // src: GUESS (confidence: low) [0x00684540]
    static Control_006855a0* MakeBox_00684540();
    // src: GUESS (confidence: low) [0x00684ba0]
    static Control_006855a0* MakeBoxButton_00684ba0();
    // src: GUESS (confidence: low) [0x00684590]
    static Control_006855a0* MakeWorldAnchor_00684590();
    // src: GUESS (confidence: low) [0x00684bf0]
    static Control_006855a0* MakeRadioButton_00684bf0();
    // src: GUESS (confidence: low) [0x00684c40]
    static Control_006855a0* MakeContainer_00684c40();
    // src: GUESS (confidence: low) [0x00684c90]
    static Control_006855a0* MakeSlider_00684c90();
    // src: GUESS (confidence: low) [0x00684ce0]
    static Control_006855a0* MakeEditBox_00684ce0();
    // src: GUESS (confidence: low) [0x00684d30]
    static Control_006855a0* MakePullDown_00684d30();

    virtual void __stdcall V00();
    virtual void __stdcall V01();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void Read(Node_006855a0& kNode, Control_006855a0* pkOwner);
};
// src: GUESS (confidence: low)
class Tips_006855a0
{
public:
    // src: GUESS (confidence: low) [0x0067c1b0]
    void Add(Node_006855a0& kNode, Control_006855a0* pkOwner);
};

// These texts are in the program several times.
// "ScrollAnim"
// src: GUESS (confidence: low) [0x00971c70]
extern const char g_szScrollAnim_00971c70[];
// "FlipAnim"
// src: GUESS (confidence: low) [0x00971c7c]
extern const char g_szFlipAnim_00971c7c[];
// "SlideAnim"
// src: GUESS (confidence: low) [0x00971c88]
extern const char g_szSlideAnim_00971c88[];
// "AlphaAnim"
// src: GUESS (confidence: low) [0x00971c94]
extern const char g_szAlphaAnim_00971c94[];
// "Button"
// src: GUESS (confidence: low) [0x00971ca0]
extern const char g_szButton_00971ca0[];
// "LuaContext"
// src: GUESS (confidence: low) [0x00971ccc]
extern const char g_szLuaContext_00971ccc[];
// "ReplayMap"
// src: GUESS (confidence: low) [0x00971cf8]
extern const char g_szReplayMap_00971cf8[];
// "Container"
// src: GUESS (confidence: low) [0x00971d58]
extern const char g_szContainer_00971d58[];
// "ToolTipType"
// src: GUESS (confidence: low) [0x00971d80]
extern const char g_szToolTipType_00971d80[];
// "ColorSet"
// src: GUESS (confidence: low) [0x00971d8c]
extern const char g_szColorSet_00971d8c[];
// "Instance"
// src: GUESS (confidence: low) [0x00971d98]
extern const char g_szInstance_00971d98[];
// "Shuttle"
// src: GUESS (confidence: low) [0x00971da4]
extern const char g_szShuttle_00971da4[];
// "UpButton"
// src: GUESS (confidence: low) [0x00971dac]
extern const char g_szUpButton_00971dac[];
// "DownButton"
// src: GUESS (confidence: low) [0x00971db8]
extern const char g_szDownButton_00971db8[];
// "ScrollBar"
// src: GUESS (confidence: low) [0x00971dc4]
extern const char g_szScrollBar_00971dc4[];
// "ButtonData"
// src: GUESS (confidence: low) [0x00971dd0]
extern const char g_szButtonData_00971dd0[];
// "StackData"
// src: GUESS (confidence: low) [0x00971ddc]
extern const char g_szStackData_00971ddc[];
// "GridData"
// src: GUESS (confidence: low) [0x00971de8]
extern const char g_szGridData_00971de8[];
// "InstanceData"
// src: GUESS (confidence: low) [0x00971df4]
extern const char g_szInstanceData_00971df4[];
// "ScrollPanelData"
// src: GUESS (confidence: low) [0x00971e04]
extern const char g_szScrollPanelData_00971e04[];
// "ShowOnMouseOver"
// src: GUESS (confidence: low) [0x00971e14]
extern const char g_szShowOnMouseOver_00971e14[];
// "HideOnMouseOver"
// src: GUESS (confidence: low) [0x00971e24]
extern const char g_szHideOnMouseOver_00971e24[];

// src: GUESS (confidence: low)
class Manager_006855a0
{
public:
    // src: GUESS (confidence: low) [0x00006855a0]
    Control_006855a0* MakeControl(Node_006855a0& kNode, Control_006855a0* pkOwner);

    int m_ai00[10];
    Tips_006855a0 m_kTips;       // +0x28
};

Control_006855a0* Manager_006855a0::MakeControl(Node_006855a0& kNode, Control_006855a0* pkOwner)
{
    Control_006855a0* pkControl = 0;
    if (kNode.IsNamed(g_szScrollAnim_00971c70, 10))
        pkControl = Control_006855a0::MakeScrollAnim_006845e0();
    else if (kNode.IsNamed(g_szFlipAnim_00971c7c, 8))
        pkControl = Control_006855a0::MakeFlipAnim_00684650();
    else if (kNode.IsNamed(g_szSlideAnim_00971c88, 9))
        pkControl = Control_006855a0::MakeSlideAnim_006846a0();
    else if (kNode.IsNamed(g_szAlphaAnim_00971c94, 9))
        pkControl = Control_006855a0::MakeAlphaAnim_006846f0();
    else if (kNode.IsNamed(g_szButton_00971ca0, 6))
        pkControl = Control_006855a0::MakeButton_00684740();
    else if (kNode.Is10_0067cf00("TextButton"))
        pkControl = Control_006855a0::MakeTextButton_00684790();
    else if (kNode.Is5_0067cf40("Image"))
        pkControl = Control_006855a0::MakeImage_006847e0();
    else if (kNode.Is5_0067cf40("Label"))
        pkControl = Control_006855a0::MakeLabel_00684830();
    else if (kNode.Is5_0067cf40("Stack"))
        pkControl = Control_006855a0::MakeStack_00684880();
    else if (kNode.Is10_0067cf00(g_szLuaContext_00971ccc))
        pkControl = Control_006855a0::MakeLuaContext_0067ac20();
    else if (kNode.Is8_00674790("CheckBox"))
        pkControl = Control_006855a0::MakeCheckBox_006848d0();
    else if (kNode.Is10_0067cf00("GridButton"))
        pkControl = Control_006855a0::MakeGridButton_00684920();
    else if (kNode.Is4_0067cf60("Line"))
        pkControl = Control_006855a0::MakeLine_00684970();
    else if (kNode.Is9_0067cf20(g_szReplayMap_00971cf8))
        pkControl = Control_006855a0::MakeReplayMap_006849c0();
    else if (kNode.Is4_0067cf60("Grid"))
        pkControl = Control_006855a0::MakeGrid_00684a10();
    else if (kNode.Is11_0067cf80("ScrollPanel"))
        pkControl = Control_006855a0::MakeScrollPanel_00684a60();
    else if (kNode.Is5_0067cf40("Meter"))
        pkControl = Control_006855a0::MakeMeter_00684ab0();
    else if (kNode.Is3_0067cfa0("Bar"))
        pkControl = Control_006855a0::MakeBar_00684b00();
    else if (kNode.Is10_0067cf00("TextureBar"))
        pkControl = Control_006855a0::MakeTextureBar_00684b50();
    else if (kNode.Is3_0067cfa0("Box"))
        pkControl = Control_006855a0::MakeBox_00684540();
    else if (kNode.Is9_0067cf20("BoxButton"))
        pkControl = Control_006855a0::MakeBoxButton_00684ba0();
    else if (kNode.Is11_0067cf80("WorldAnchor"))
        pkControl = Control_006855a0::MakeWorldAnchor_00684590();
    else if (kNode.Is11_0067cf80("RadioButton"))
        pkControl = Control_006855a0::MakeRadioButton_00684bf0();
    else if (kNode.Is9_0067cf20(g_szContainer_00971d58))
        pkControl = Control_006855a0::MakeContainer_00684c40();
    else if (kNode.Is6_00674770("Slider"))
        pkControl = Control_006855a0::MakeSlider_00684c90();
    else if (kNode.Is7_0067cfc0("EditBox"))
        pkControl = Control_006855a0::MakeEditBox_00684ce0();
    else if (kNode.Is8_00674790("PullDown"))
        pkControl = Control_006855a0::MakePullDown_00684d30();
    else if (kNode.Is11_0067cf80(g_szToolTipType_00971d80))
        m_kTips.Add(kNode, pkOwner);
    else if (!kNode.Is8_00674790(g_szColorSet_00971d8c)
        && !kNode.Is8_00674790(g_szInstance_00971d98)
        && !kNode.Is7_0067cfc0(g_szShuttle_00971da4)
        && !kNode.Is8_00674790(g_szUpButton_00971dac)
        && !kNode.Is10_0067cf00(g_szDownButton_00971db8)
        && !kNode.Is9_0067cf20(g_szScrollBar_00971dc4)
        && !kNode.Is10_0067cf00(g_szButtonData_00971dd0)
        && !kNode.Is9_0067cf20(g_szStackData_00971ddc)
        && !kNode.Is8_00674790(g_szGridData_00971de8)
        && !kNode.Is12_0067cfe0(g_szInstanceData_00971df4)
        && !kNode.Is15_0067d000(g_szScrollPanelData_00971e04)
        && !kNode.Is15_0067d000(g_szShowOnMouseOver_00971e14)
        && !kNode.Is15_0067d000(g_szHideOnMouseOver_00971e24))
    {
        String_006855a0 strName;
        kNode.GetName(strName);
        strName.Insert(0, "Unknown control type ");
    }

    if (pkControl)
        pkControl->Read(kNode, pkOwner);
    return pkControl;
}
