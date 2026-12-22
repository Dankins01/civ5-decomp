// src: GUESS (confidence: low) [0x00915270]
void Report_0091f900(int iKind, int iModule, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00a0f994]
extern const char g_szIndex_0091f900[];
// src: GUESS (confidence: low) [0x00a0f9a0]
extern const char g_szOutOfRange_0091f900[];
// src: GUESS (confidence: low) [0x00a0f9c0]
extern const char g_szFile_0091f900[];

// src: GUESS (confidence: low)
struct Transform_0091f900 {
    float m_afValues[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bones_0091f900 {
    int m_ai0[2];  // src: GUESS (confidence: low)
    Transform_0091f900 m_akTransforms[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pose_0091f900 {
    int m_iBones;  // src: GUESS (confidence: low)
    Bones_0091f900* m_pkBones;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0091f900]
Transform_0091f900* GetTransform_0091f900(const Pose_0091f900* pkPose, int iBone)
{
    int iBones = pkPose->m_iBones;
    if (iBone >= 0 && iBone < iBones)
        return &pkPose->m_pkBones->m_akTransforms[iBone];
    Report_0091f900(3, 41, g_szFile_0091f900, 139, g_szOutOfRange_0091f900, g_szIndex_0091f900, iBone, iBones);
    return 0;
}
