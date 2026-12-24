#pragma once

// Partial layouts for the server rules query callbacks.
// src: EXE 0x100ace570
struct FSteamGameServer
{
    // src: GUESS (confidence: high)
    unsigned char beforeRulesStatus[0x58];
    // src: GUESS (confidence: high)
    bool rulesReceived;
};

// src: EXE 0x100ace570
class FNetLobbySteam
{
public:
    // src: EXE 0x100acecd0
    class ServerRulesCallbacks
    {
    public:
        // src: SDK
        virtual void RulesResponded(const char* rule, const char* value);
        // src: SDK
        virtual void RulesFailedToRespond();
        // src: SDK
        virtual void RulesRefreshComplete();

    private:
        // src: GUESS (confidence: high)
        FNetLobbySteam* lobby;
        // src: GUESS (confidence: high)
        FSteamGameServer* server;
        // src: GUESS (confidence: high)
        unsigned char beforeCompletion[8];
        // src: GUESS (confidence: high)
        bool complete;
    };
};
