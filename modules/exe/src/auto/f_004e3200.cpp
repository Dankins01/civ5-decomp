// Looks up the shader id for the source's name (0x2a when it isn't known) and passes it to this
// object's second virtual.

// src: GUESS (confidence: low) [0x008ec710]
int __fastcall GetField_008ec710(void* p);
// src: GUESS (confidence: low) [0x007e1610]
int FindShaderId_007e1610(const char* szName);

// src: GUESS (confidence: low)
struct ShaderSource_004e3200
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_kName;
};

// src: GUESS (confidence: low) [0x004e3200]
class ShaderUser_004e3200
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual void SetShaderId(int iId);

    // src: GUESS (confidence: low) [0x004e3200]
    void SetShaderFrom(ShaderSource_004e3200* pSource);
};

void ShaderUser_004e3200::SetShaderFrom(ShaderSource_004e3200* pSource)
{
    int iId = FindShaderId_007e1610((const char*)GetField_008ec710(&pSource->m_kName));
    if (iId == -1)
        iId = 0x2a;
    SetShaderId(iId);
}
