// c5d-cflags: -/EHsc -/GL
// Finishes the picture blocks of every owner, from the last one to the first, and then the shared ones.
// src: GUESS (confidence: low)
class Block_00628900
{
public:
    // src: GUESS (confidence: low) [0x00628820]
    void Finish();
    char m_ac000[0x230];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00627c80
{
public:
    char m_ac000[0x480];  // src: GUESS (confidence: low)
    Block_00628900 m_akBlocks[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5380]
extern Owner_00627c80** g_ppOwnersEnd_02bf5380;
// src: GUESS (confidence: low) [0x02bf537c]
extern Owner_00627c80** g_ppOwnersBegin_02bf537c;
// src: GUESS (confidence: low)
class Owner_00627b00
{
public:
    char m_ac000[0x230];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5148]
extern Owner_00627b00 g_kBlocks_02bf5148;

// src: GUESS (confidence: low) [0x00628900]
void Finish_00629140()
{
    for (Owner_00627c80** pp = g_ppOwnersEnd_02bf5380; pp != g_ppOwnersBegin_02bf537c; --pp)
    {
        Owner_00627c80* pkOwner = pp[-1];
        for (int i = 0; i < 2; ++i)
            pkOwner->m_akBlocks[i].Finish();
    }
    ((Block_00628900*)&g_kBlocks_02bf5148)->Finish();
}
