// src: GUESS (confidence: low)
class Request_00668130
{
public:
    // src: GUESS (confidence: low) [0x00668130]
    void Send();

private:
    // src: GUESS (confidence: low) [0x00667f10]
    void SendWith(int iMode, int iFlag);
};

// Sends the request with fixed settings.
void Request_00668130::Send()
{
    SendWith(0, 0);
}
