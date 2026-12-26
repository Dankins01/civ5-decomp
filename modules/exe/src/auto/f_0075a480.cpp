// c5d-cflags: -/EHsc -/GL
// Handles what WinHTTP says about a request: asks for the reply, checks its status, and reads the data piece by piece.
#include <windows.h>
#include <winhttp.h>

struct ChunkQueue_0075a250
{
    int m_i00;
};

class Stream_0075a5a0
{
public:
    // src: GUESS (confidence: low) [0x0075a480]
    int Write(int iStatus, int iInfo, int iLength);
    // src: GUESS (confidence: low) [0x0075a250]
    void Queue(const char* pData, unsigned int uiBytes);

    int m_i00;
    unsigned long m_ulStatus;  // src: GUESS (confidence: low)
    int m_ai08[2];
    void* m_hRequest;  // src: GUESS (confidence: low)
    char m_acBuffer[0x1000];  // src: GUESS (confidence: low)
    ChunkQueue_0075a250 m_kChunks;  // src: GUESS (confidence: low)
    int m_ai1018[2];
    bool m_bDone;  // src: GUESS (confidence: low)
};

int Stream_0075a5a0::Write(int iStatus, int iInfo, int iLength)
{
    switch ((unsigned int)iStatus)
    {
    case WINHTTP_CALLBACK_STATUS_WRITE_COMPLETE:
    case WINHTTP_CALLBACK_STATUS_SENDREQUEST_COMPLETE:
        if (!WinHttpReceiveResponse(m_hRequest, 0))
            GetLastError();
        break;
    case WINHTTP_CALLBACK_STATUS_HEADERS_AVAILABLE:
    {
        DWORD dwStatus = 0;
        DWORD dwSize = sizeof(dwStatus);
        if (!WinHttpQueryHeaders(m_hRequest, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER, 0, &dwStatus,
                                 &dwSize, 0))
            GetLastError();
        m_ulStatus = dwStatus;
        if (dwStatus != 200)
            return E_FAIL;
        if (!WinHttpReadData(m_hRequest, m_acBuffer, sizeof(m_acBuffer), 0))
            GetLastError();
        break;
    }
    case WINHTTP_CALLBACK_STATUS_READ_COMPLETE:
        if ((unsigned int)iLength > 0)
        {
            Queue(m_acBuffer, iLength);
            if (!WinHttpReadData(m_hRequest, m_acBuffer, sizeof(m_acBuffer), 0))
                GetLastError();
        }
        else
            m_bDone = true;
        break;
    }
    return 0;
}
