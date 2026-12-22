// src: GUESS (confidence: low)
struct Owner_00629190 {
    // src: GUESS (confidence: low) [0x006273e0]
    bool FlushAll();
    int m_iDevice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf537c]
extern Owner_00629190** g_ppkFirst_00629190;
// src: GUESS (confidence: low) [0x02bf5380]
extern Owner_00629190** g_ppkLast_00629190;
// src: GUESS (confidence: low) [0x00628900]
void Finish_00629190();

// src: GUESS (confidence: low) [0x00629190]
bool FlushDevice_00629190(int iDevice)
{
    bool bFlushed = false;
    for (Owner_00629190** ppkOwner = g_ppkFirst_00629190; ppkOwner != g_ppkLast_00629190; ++ppkOwner)
    {
        Owner_00629190* pkOwner = *ppkOwner;
        if (pkOwner && iDevice && pkOwner->m_iDevice == iDevice)
            bFlushed |= pkOwner->FlushAll();
    }
    Finish_00629190();
    return bFlushed;
}
