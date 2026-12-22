// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast -/GL
// Applies the forces to every particle of an emitter that is still alive and not finished.

// src: GUESS (confidence: medium) [0x00801cf0]
struct Particle
{
    Particle* m_pNext;  // src: GUESS (confidence: low)
    char m_pad04[0x18];
    float m_fLifetime;  // +0x1c, src: GUESS (confidence: low)
    char m_pad20[0x1c];
    float m_fProgress;  // +0x3c, src: GUESS (confidence: low)
    char m_pad40[0x10];
    float m_fAge;       // +0x50, src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00801cf0]
void UpdateParticleForces(Particle* pParticle, float fDelta);

// src: GUESS (confidence: low)
struct ParticleList_008052f0
{
    char m_pad000[0x124];
    Particle* m_pHead;    // +0x124, src: GUESS (confidence: low)
    int m_128;
    Particle* m_pCursor;  // +0x12c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Emitter_008052f0
{
    char m_pad000[0x104];
    ParticleList_008052f0* m_pParticles;  // +0x104, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008052f0]
void UpdateForces_008052f0(Emitter_008052f0* pEmitter, float fDelta)
{
    Particle* pParticle;
    pEmitter->m_pParticles->m_pCursor = pEmitter->m_pParticles->m_pHead;
    while ((pParticle = pEmitter->m_pParticles->m_pCursor) != 0)
    {
        pEmitter->m_pParticles->m_pCursor = pEmitter->m_pParticles->m_pCursor->m_pNext;
        if (pParticle->m_fAge >= pParticle->m_fLifetime)
            continue;
        if (pParticle->m_fProgress == 1.0)
            continue;
        UpdateParticleForces(pParticle, fDelta);
    }
}
