// FireWorks debug operator new (what FNEW expands to).
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);

// src: GUESS (confidence: low)
class Renderer_00823180 {
public:
    // src: GUESS (confidence: low) [0x008341d0]
    Renderer_00823180(int iFirst, int iSecond, int iThird, int iFourth);
private:
    int m_ai0[0x820];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00823180]
Renderer_00823180* __stdcall CreateRenderer_00823180(int iFirst, int iSecond, int iThird, int iFourth)
{
    return new (1, "..\\dx11\\D3D11Renderer.cpp", 3970, 9, 0) Renderer_00823180(iFirst, iSecond, iThird, iFourth);
}
