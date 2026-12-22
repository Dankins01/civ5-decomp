// src: GUESS (confidence: low) [0x00915270]
void Report_0091fab0(int iLevel, int iArea, const char* szFile, int iLine, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x0091fab0]
int* GetSource_0091fab0(int** ppkInstance)
{
    if (!ppkInstance)
    {
        Report_0091fab0(3, 57, "..\\granny_dag2_instance.cpp", 217, "%s is not allowed to be NULL", "Instance");
        return 0;
    }
    return *ppkInstance;
}
