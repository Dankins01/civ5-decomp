// src: GUESS (confidence: low)
struct Matrix_004e79d0 {
    float m_af0[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bone_004e79d0 {
    const float* m_pfSource;  // src: GUESS (confidence: low)
    int m_ai4[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007f7760]
void Convert_004e79d0(const float* pfSource, Matrix_004e79d0* pkOut);

// src: GUESS (confidence: low) [0x004e79d0]
void __stdcall ConvertAll_004e79d0(const Bone_004e79d0* pkBones, Matrix_004e79d0* pkOut, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        Convert_004e79d0(pkBones[i].m_pfSource, &pkOut[i]);
}
