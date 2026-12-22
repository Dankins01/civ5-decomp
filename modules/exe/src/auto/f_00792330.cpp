// src: GUESS (confidence: low) [0x00792280]
int __stdcall GetTeam_00792330(int iPlayer);

// src: GUESS (confidence: low) [0x00792330]
bool __stdcall IsKnown_00792330(int iPlayer, char cTeam, bool* pbSameTeam)
{
    *pbSameTeam = false;
    if (iPlayer != -1 && cTeam != -1)
    {
        int iTeam = GetTeam_00792330(iPlayer);
        if (iTeam != cTeam && iTeam != -1)
            return false;
        *pbSameTeam = true;
    }
    return true;
}
