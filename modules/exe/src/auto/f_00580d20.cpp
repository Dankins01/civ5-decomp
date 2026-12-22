// c5d-cflags: -/GL
// Blurs a target with a sum of two or six weighted Gaussians, depending on the quality setting.

// src: GUESS (confidence: low)
struct Gaussian_00580d20
{
    float m_fVariance;    // src: GUESS (confidence: low)
    float m_afWeight[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a2c438]
extern const Gaussian_00580d20 g_akTwoGaussians_00a2c438[2];
// src: GUESS (confidence: low) [0x00a2c3d8]
extern const Gaussian_00580d20 g_akSixGaussians_00a2c3d8[6];

// src: GUESS (confidence: low) [0x0057fad0]
void __stdcall Prepare_0057fad0(int iTarget);

// src: GUESS (confidence: low)
class Blur_00580d20
{
public:
    // src: GUESS (confidence: low) [0x00580ca0]
    void Apply(int iSource, int iDepth, int iTarget, const Gaussian_00580d20* pkGaussians, int iCount);
    // src: GUESS (confidence: low) [0x00580d20]
    void Render(int iSource, int iDepth, int iTarget);

    char m_pad0000[0x5fd4];
    int m_iQuality;  // +0x5fd4, src: GUESS (confidence: low)
};

void Blur_00580d20::Render(int iSource, int iDepth, int iTarget)
{
    if (m_iQuality == 0)
        return;
    if (m_iQuality == 1)
    {
        Prepare_0057fad0(iTarget);
        Apply(iSource, iDepth, iTarget, g_akTwoGaussians_00a2c438, 2);
    }
    else if (m_iQuality == 2)
    {
        Prepare_0057fad0(iTarget);
        Apply(iSource, iDepth, iTarget, g_akSixGaussians_00a2c3d8, 6);
    }
}
