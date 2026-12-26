// c5d-cflags: -/EHsc -/GL
// Draws the effects over a finished picture: the haze, the soft focus, the glow, and last the change of the colours.
class Textures_0058f3f0
{
public:
    // src: GUESS (confidence: low) [0x0058b4b0]
    void* GetStandIn();
};
// src: GUESS (confidence: low) [0x00c2e140]
extern Textures_0058f3f0 g_kTextures_00c2e140;

class UnkEntryList_00833cd0
{
public:
    // src: GUESS (confidence: low) [0x00833cd0]
    int Add(int iFirst, int iSecond);
};
class BlurDrawer_00580ae0
{
public:
    // src: GUESS (confidence: low) [0x00580a70]
    void DrawPostDepth(void* pkScene, void* pkDepth, void* pkTarget);
};
class BlurDrawer_00580b50
{
public:
    // src: GUESS (confidence: low) [0x00580b50]
    void DrawDistortion(void* pkScene, int iFrom, void* pkDepth, void* pkTarget);
};
class Blur_0057ba00
{
public:
    // src: GUESS (confidence: low) [0x0057ba00]
    void Draw(short sFrom, void* pkTarget, void* pkDepth);
};
class Blur_0057bb10
{
public:
    // src: GUESS (confidence: low) [0x0057bb10]
    void Draw(short sFrom, void* pkTarget, void* pkDepth, short sColours);
};
class Blur_0057c1f0
{
public:
    // src: GUESS (confidence: low) [0x0057c1f0]
    void Draw(short sFrom, short sGlow, void* pkTarget, short sColours);
};
class GammaPass_0057c310
{
public:
    // src: GUESS (confidence: low) [0x0057c310]
    void Draw(short sFrom, void* pkTarget, short sColours);
};

struct Scene_005845b0
{
    char m_ac000[0x8b4];
    int m_iColours;  // src: GUESS (confidence: low)
};

class Renderer_005845b0
{
public:
    // src: GUESS (confidence: low) [0x005845b0]
    void DrawEffects(int iTarget, Scene_005845b0* pkScene, int iFirst, int iSecond, bool bHaze, bool bFocus,
                     bool bGlow);
    // src: GUESS (confidence: low) [0x00583660]
    void DrawScene(int iTexture, int iDepth, Scene_005845b0* pkScene, int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x0057bd10]
    int MakeGlow(Scene_005845b0* pkScene, int iFrom);

    int m_ai0000[5];
    UnkEntryList_00833cd0* m_pkEntries;  // src: GUESS (confidence: low)
    char m_ac0018[0x5c];
    int m_iPicture;  // src: GUESS (confidence: low)
    int m_iDepth;  // src: GUESS (confidence: low)
    int m_iSecondPicture;  // src: GUESS (confidence: low)
    char m_ac0080[0x5f6b];
    bool m_bOwnColours;  // src: GUESS (confidence: low)
};

void Renderer_005845b0::DrawEffects(int iTarget, Scene_005845b0* pkScene, int iFirst, int iSecond, bool bHaze,
                                    bool bFocus, bool bGlow)
{
    int iColours = pkScene->m_iColours;
    if (!m_bOwnColours)
        iColours = (int)g_kTextures_00c2e140.GetStandIn();
    DrawScene(m_iPicture, m_iDepth, pkScene, iFirst, iSecond);
    int iFrom = m_iPicture;
    int iTo = m_iSecondPicture;
    if (bFocus || bHaze)
    {
        ((BlurDrawer_00580ae0*)this)->DrawPostDepth(pkScene, (void*)m_iDepth, (void*)iFrom);
        if (bHaze)
        {
            m_pkEntries->Add(iFrom, iTo);
            ((BlurDrawer_00580b50*)this)->DrawDistortion(pkScene, iFrom, (void*)m_iDepth, (void*)iTo);
            int iOld = iFrom;
            iFrom = iTo;
            iTo = iOld;
        }
        if (bFocus)
        {
            if (bGlow)
            {
                ((Blur_0057ba00*)this)->Draw(iFrom, (void*)iTo, (void*)m_iDepth);
                ((Blur_0057c1f0*)this)->Draw(iTo, MakeGlow(pkScene, iTo), (void*)iTarget, iColours);
            }
            else
                ((Blur_0057bb10*)this)->Draw(iFrom, (void*)iTarget, (void*)m_iDepth, iColours);
            return;
        }
    }
    if (bGlow)
        ((Blur_0057c1f0*)this)->Draw(iFrom, MakeGlow(pkScene, iFrom), (void*)iTarget, iColours);
    else
        ((GammaPass_0057c310*)this)->Draw(iFrom, (void*)iTarget, iColours);
}
