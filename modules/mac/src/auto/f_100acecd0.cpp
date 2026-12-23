#include "FNetLobbySteam.h"

// src: EXE 0x100acecd0
void FNetLobbySteam::ServerRulesCallbacks::RulesFailedToRespond()
{
    server->rulesReceived = false;
    complete = true;
}
