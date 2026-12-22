// src: GUESS (confidence: low)
class Sound_0086e1e0 {
public:
    // src: GUESS (confidence: low) [0x008852a0]
    void Kill();
    int m_ai0[35];  // src: GUESS (confidence: low)
    int m_iReferences;  // src: GUESS (confidence: low)
    bool m_bFinished;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Manager_0086e1e0 {
public:
    // src: GUESS (confidence: low) [0x0086e1e0]
    void KillUnused();
private:
    int m_ai0[655];  // src: GUESS (confidence: low)
    Sound_0086e1e0** m_ppkFirst;  // src: GUESS (confidence: low)
    Sound_0086e1e0** m_ppkLast;  // src: GUESS (confidence: low)
};

// Killing a sound takes it out of the list, so the walk starts over.
void Manager_0086e1e0::KillUnused()
{
    Sound_0086e1e0** ppkSound = m_ppkFirst;
    while (ppkSound != m_ppkLast)
    {
        Sound_0086e1e0* pkSound = *ppkSound;
        if (pkSound->m_bFinished && pkSound->m_iReferences <= 0)
        {
            pkSound->Kill();
            ppkSound = m_ppkFirst;
        }
        else
            ++ppkSound;
    }
}
