// c5d-cflags: -/GL
// c5d-review: calls a plain stdcall function as a member function, as f_00822f30.cpp does; see the note below.
// Adds a blend state with the given settings to the renderer's list, together with its blend factors; returns its index.
struct ID3D11BlendState;
// src: GUESS (confidence: medium) [0x00822df0]
ID3D11BlendState* __stdcall CreateSimpleBlendState_00822df0(bool enable, int srcBlend, int destBlend, int blendOp,
                                                            int srcBlendAlpha, int destBlendAlpha, int blendOpAlpha,
                                                            unsigned char writeMask);
// src: GUESS (confidence: low)
struct Factors_00822ea0
{
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Blend_00822ea0
{
    ID3D11BlendState* m_pkState;  // src: GUESS (confidence: low)
    Factors_00822ea0 m_kFactors;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_00822f30
{
public:
    // src: GUESS (confidence: low) [0x00822ea0]
    unsigned int AddBlendState(bool bEnable, unsigned short usSource, unsigned short usTarget, unsigned short usHow,
                               unsigned short usSourceAlpha, unsigned short usTargetAlpha, unsigned short usHowAlpha,
                               unsigned char ucWriteMask, const Factors_00822ea0& kFactors);
private:
    char m_ac00000[0x30964];  // src: GUESS (confidence: low)
    Blend_00822ea0 m_akBlends[0x80];  // src: GUESS (confidence: low)
    char m_ac31364[0x33f6c - 0x31364];  // src: GUESS (confidence: low)
    unsigned int m_uiBlends;  // src: GUESS (confidence: low)
};

unsigned int Renderer_00822f30::AddBlendState(bool bEnable, unsigned short usSource, unsigned short usTarget,
                                              unsigned short usHow, unsigned short usSourceAlpha,
                                              unsigned short usTargetAlpha, unsigned short usHowAlpha,
                                              unsigned char ucWriteMask, const Factors_00822ea0& kFactors)
{
    // c5d-review: the original calls this as a member function (it sets ecx), but the function doesn't use the object.
    typedef ID3D11BlendState* (__thiscall *Create_00822ea0)(Renderer_00822f30*, bool, int, int, int, int, int, int,
                                                            unsigned char);
    m_akBlends[m_uiBlends].m_pkState = ((Create_00822ea0)CreateSimpleBlendState_00822df0)(
        this, bEnable, usSource, usTarget, usHow, usSourceAlpha, usTargetAlpha, usHowAlpha, ucWriteMask);
    m_akBlends[m_uiBlends].m_kFactors = kFactors;
    return m_uiBlends++;
}
