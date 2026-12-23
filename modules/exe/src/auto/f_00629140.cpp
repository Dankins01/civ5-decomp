// src: GUESS (confidence: low)
class Owner_00629140 {
public:
    // src: GUESS (confidence: low) [0x006277e0]
    bool Accepts(int iMessage);
    // src: GUESS (confidence: low) [0x00628a20]
    bool Handle(int iParameter);
};
// src: GUESS (confidence: low) [0x02bf537c]
extern Owner_00629140** g_ppkFirst_00629140;
// src: GUESS (confidence: low) [0x02bf5380]
extern Owner_00629140** g_ppkLast_00629140;
// src: GUESS (confidence: low) [0x00628900]
void Finish_00629140();

// src: GUESS (confidence: low) [0x00629140]
bool Broadcast_00629140(int iMessage, int iParameter)
{
    bool bHandled = false;
    for (Owner_00629140** ppkOwner = g_ppkFirst_00629140; ppkOwner != g_ppkLast_00629140; ++ppkOwner)
    {
        Owner_00629140* pkOwner = *ppkOwner;
        if (pkOwner && pkOwner->Accepts(iMessage))
            bHandled |= pkOwner->Handle(iParameter);
    }
    Finish_00629140();
    return bHandled;
}
