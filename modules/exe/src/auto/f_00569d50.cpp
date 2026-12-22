// The counterpart of InitPair (f_0056bc30.cpp): counts one user down and, when none are left,
// calls the handler setup at 0x00849200.

// src: GUESS (confidence: high) [0x00c27280]
extern int g_count_00da1d00;
// src: GUESS (confidence: low) [0x00849200]
void InstallHandlers_00849200();

// src: GUESS (confidence: low) [0x00569d50]
void ReleasePair_00569d50()
{
    if (--g_count_00da1d00 == 0)
        InstallHandlers_00849200();
}
