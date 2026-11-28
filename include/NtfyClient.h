#pragma once

#include <string>

class NtfyClient {

public:
    explicit NtfyClient(const std::string& topic);

    bool sendMessage(
        const std::string& message,
        const std::string& title
    );

private:
    std::string topic;
};