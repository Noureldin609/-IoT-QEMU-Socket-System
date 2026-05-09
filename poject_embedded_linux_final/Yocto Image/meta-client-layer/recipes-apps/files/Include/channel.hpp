#ifndef CHANNEL_HPP
#define CHANNEL_HPP

#include "socket.hpp"
#include <string>
#include <memory>
class Channel {
public:
    Channel(std::shared_ptr<Socket> socket) : channelSocket(std::move(socket)) {}
    virtual ~Channel() = default; // Virtual destructor for proper cleanup of derived classes
    virtual void start() = 0;
    virtual void stop() = 0;
    virtual void send(const std::string& message) = 0;
    virtual std::string receive() = 0;
protected:
    std::shared_ptr<Socket> channelSocket; // protected member to hold the socket instance
};
#endif