// Installs the two handlers below in the pair of globals that SetTwoGlobals sets.

// src: GUESS (confidence: low) [0x009bbe70]
void SetTwoGlobals_009bbe70(int a, int b);
// src: GUESS (confidence: low) [0x00848d70]
void Handler_00848d70();
// src: GUESS (confidence: low) [0x00848da0]
void Handler_00848da0();

// src: GUESS (confidence: low) [0x00849200]
void InstallHandlers_00849200()
{
    SetTwoGlobals_009bbe70((int)&Handler_00848d70, (int)&Handler_00848da0);
}
