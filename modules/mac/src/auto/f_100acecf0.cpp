#include "FNetLobbySteam.h"

// src: EXE 0x100acecf0
void FNetLobbySteam::ServerRulesCallbacks::RulesRefreshComplete()
{
    server->rulesReceived = true;
    complete = true;
}
