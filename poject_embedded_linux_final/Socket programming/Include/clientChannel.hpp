#ifndef CLIENTCHANNEL_HPP
#define CLIENTCHANNEL_HPP

#include "channel.hpp"

class ClientChannel : public Channel {
public:
    ClientChannel(std::shared_ptr<Socket> socket);
    void start() override;
    void stop() override;
    void send(const std::string& message) override;
    std::string receive() override;
};
#endif
