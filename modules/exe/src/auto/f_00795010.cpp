// Destructor: stops the registered wait and the change notification (if any), then the host at +0xc.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low) [0x006d7950]
class Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();

    // src: GUESS (confidence: low)
    char m_data[0x218];
};

// src: GUESS (confidence: low) [0x00795010]
class DirWatcher_00795010
{
public:
    // src: GUESS (confidence: low) [0x00795010]
    ~DirWatcher_00795010();

    // src: GUESS (confidence: low)
    HANDLE m_hNotification;
    // src: GUESS (confidence: low)
    HANDLE m_hWait;
    // src: GUESS (confidence: low)
    int m_field08;
    // src: GUESS (confidence: low)
    Host_006d7950 m_host;
};

DirWatcher_00795010::~DirWatcher_00795010()
{
    if (m_hWait != INVALID_HANDLE_VALUE)
        UnregisterWait(m_hWait);
    if (m_hNotification != INVALID_HANDLE_VALUE)
        FindCloseChangeNotification(m_hNotification);
}
