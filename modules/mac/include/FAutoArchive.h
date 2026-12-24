#pragma once

#include <set>
#include <string>
#include <vector>

// src: SDK
class FAutoVariableBase;

// src: EXE 0x100aef060
class FAutoArchive
{
public:
    // src: EXE 0x100aeeb10
    FAutoArchive();
    // src: SDK
    virtual ~FAutoArchive() = 0;
    // src: SDK
    virtual const std::string* getVariableName(const FAutoVariableBase&) const = 0;
    // src: SDK
    virtual void setVariableName(const FAutoVariableBase&, const std::string&) const = 0;
    // src: SDK
    virtual std::string debugDump(const FAutoVariableBase&) const = 0;
    // src: SDK
    virtual std::string stackTraceRemark(const FAutoVariableBase&) const = 0;

    // src: EXE 0x100aef060
    bool hasDeltas() const;
    // src: EXE 0x100aef070
    static void EnableCallStacks(bool enabled);

private:
    // src: SDK
    std::vector<FAutoVariableBase*> m_contents;
    // src: SDK
    mutable std::set<FAutoVariableBase*> m_deltas;
};
