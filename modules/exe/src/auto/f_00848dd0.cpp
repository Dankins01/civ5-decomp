// Compares a version number (four parts) with the one GetVersion_009bbc20 reports: 0 when all
// parts are equal, 1 when any part of the given version is greater, otherwise -1.

// src: GUESS (confidence: low) [0x0091f000]
void GetVersion_009bbc20(int* major, int* minor, int* patch, int* build);

// src: GUESS (confidence: low) [0x00848dd0]
int CompareVersion_00848dd0(int iMajor, int iMinor, int iPatch, int iBuild)
{
    int iCurMajor, iCurMinor, iCurPatch, iCurBuild;
    GetVersion_009bbc20(&iCurMajor, &iCurMinor, &iCurPatch, &iCurBuild);
    if (iMajor == iCurMajor && iMinor == iCurMinor && iPatch == iCurPatch && iBuild == iCurBuild)
        return 0;
    if (iMajor > iCurMajor || iMinor > iCurMinor || iPatch > iCurPatch || iBuild > iCurBuild)
        return 1;
    return -1;
}
