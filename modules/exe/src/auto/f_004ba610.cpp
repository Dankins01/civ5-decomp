// c5d-cflags: +/GS-
// Updates and draws the whole screen for one frame.
// src: GUESS (confidence: low)
class View_0058b130;
// src: GUESS (confidence: low)
class System_0059e070;
// src: GUESS (confidence: low)
class CmdListOwner_0064b400;
// src: GUESS (confidence: low)
struct MessageHandlers_01893980;
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0058b130 g_kObject_00c27d00;
// src: GUESS (confidence: low) [0x00c2e918]
extern System_0059e070 g_kObject_00c2e918;
// src: GUESS (confidence: low) [0x00b1fb10]
extern CmdListOwner_0064b400 g_kObject_00b1fb10;
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
class View_004ba610
{
public:
    // src: GUESS (confidence: low) [0x005897f0]
    void Update_005897f0(float fTime, int iWhat);
};
// src: GUESS (confidence: low)
class EventQueue_004958b0
{
public:
    // src: GUESS (confidence: low) [0x004958b0]
    void Process();
};
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();
    // src: GUESS (confidence: low)
    char m_ac00[0x84c];
};
// src: GUESS (confidence: low)
struct View_00589920;
// src: GUESS (confidence: low)
class Scene_00589920
{
public:
    // src: GUESS (confidence: low) [0x00589920]
    void SetUpView(View_00589920* pkView);
};
// src: GUESS (confidence: low)
class Owner_0059c990
{
public:
    // src: GUESS (confidence: low) [0x0059c990]
    void Forward_0059c990(int iView);
};
// src: GUESS (confidence: low) [0x004ba4d0]
void* AllocTrace_004ba4d0();
// src: GUESS (confidence: low)
class Second_004bf980
{
public:
    // src: GUESS (confidence: low) [0x0064b410]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Panel_0059ce20
{
public:
    // src: GUESS (confidence: low) [0x0059ce20]
    void Update();
};
// src: GUESS (confidence: low)
class Panel_0059c8c0
{
public:
    // src: GUESS (confidence: low) [0x0059c8c0]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Owner_0059c8e0
{
public:
    // src: GUESS (confidence: low) [0x0059c8e0]
    void Forward_0059c8e0();
};
// src: GUESS (confidence: low)
class Screen_004ba610
{
public:
    // src: GUESS (confidence: low) [0x004ba610]
    void DrawFrame(float fTime);
};

// src: GUESS (confidence: low) [0x004ba610]
void Screen_004ba610::DrawFrame(float fTime)
{
    ((View_004ba610&)g_kObject_00c27d00).Update_005897f0(fTime, 1);
    ((EventQueue_004958b0&)g_kMessageHandlers_01893980).Process();
    Der_004b9d30 kView;
    ((Scene_00589920&)g_kObject_00c27d00).SetUpView((View_00589920*)&kView);
    ((Owner_0059c990&)g_kObject_00c2e918).Forward_0059c990((int)&kView);
    AllocTrace_004ba4d0();
    ((EventQueue_004958b0&)g_kMessageHandlers_01893980).Process();
    ((Second_004bf980&)g_kObject_00b1fb10).Update(fTime);
    ((Panel_0059ce20&)g_kObject_00c2e918).Update();
    ((Panel_0059c8c0&)g_kObject_00c2e918).Update(fTime);
    ((Owner_0059c8e0&)g_kObject_00c2e918).Forward_0059c8e0();
}
