// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves the nodes that the particles belong to forward in time, each node once.
// src: GUESS (confidence: low)
struct Node_0091f6b0;
// src: GUESS (confidence: low)
struct Source_004f2750;
// src: GUESS (confidence: low) [0x0091f660]
Node_0091f6b0* GetNode_0091f660(Source_004f2750* pkSource, int iKind);
// src: GUESS (confidence: low) [0x0091f4f0]
void Forward_004f2750(Node_0091f6b0* pkNode, float fTime);
// src: GUESS (confidence: low)
struct Particle_004f2750
{
    // src: GUESS (confidence: low)
    char m_ac00[0x32];
    // src: GUESS (confidence: low)
    unsigned short m_usNode;
    // src: GUESS (confidence: low)
    char m_ac34[0x0c];
};
// src: GUESS (confidence: low)
struct State_004f2750
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    int m_ai0c[4];
};
// src: GUESS (confidence: low) [0x004f2750]
void __stdcall Advance_004f2750(const Particle_004f2750* akParticles, unsigned int uiParticles,
                                Source_004f2750** apkSources, float fTime, State_004f2750* akStates);

// src: GUESS (confidence: low)
void __stdcall Advance_004f2750(const Particle_004f2750* akParticles, unsigned int uiParticles,
                                Source_004f2750** apkSources, float fTime, State_004f2750* akStates)
{
    int iLast = -1;
    while (uiParticles != 0)
    {
        --uiParticles;
        if (iLast != akParticles->m_usNode)
        {
            iLast = akParticles->m_usNode;
            Node_0091f6b0* pkNode = GetNode_0091f660(apkSources[iLast], 0);
            Forward_004f2750(pkNode, fTime);
            if (akStates)
                akStates[iLast].m_fTime = fTime;
        }
        ++akParticles;
    }
}
