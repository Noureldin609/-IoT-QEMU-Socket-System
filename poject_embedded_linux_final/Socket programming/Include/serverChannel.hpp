#ifndef SERVERCHANNEL_HPP
#define SERVERCHANNEL_HPP

#include "channel.hpp"

class ServerChannel : public Channel {
public:
    ServerChannel(std::shared_ptr<Socket> socket);
    void start() override;
    void stop() override;
    void send(const std::string& message) override;
    std::string receive() override;
};

#endif // SERVERCHANNEL_HPP