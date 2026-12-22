// c5d-cflags: -/EHsc
#include <string>

// src: GUESS (confidence: low) [0x007bdc00]
void Log_007beb90(const std::string& strText);
// src: GUESS (confidence: low) [0x02c63db8]
extern int g_iCount_007beb90;
// src: GUESS (confidence: low) [0x02c63dbc]
extern int g_iWaiting_007beb90;

// src: GUESS (confidence: low) [0x007beb90]
void ResetBarrier_007beb90()
{
    Log_007beb90("NetLoopBarrier::reset()");
    g_iCount_007beb90 = 0;
    g_iWaiting_007beb90 = 0;
}
