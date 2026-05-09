#ifndef UDPSOCKET_HPP
#define UDPSOCKET_HPP

#include "socket.hpp"
#include <string>
#include <netinet/in.h>

class UDPSocket : public Socket {
public:
    UDPSocket(const std::string& ip = "127.0.0.1", int port = 8080);
    ~UDPSocket();
    void waitForConnect() override;
    void connect() override;
    void send(const std::string& message) override;
    std::string receive() override;
    void shutdown() override;
private:
    int socketFd;
    std::string ip;
    int port;
    struct sockaddr_in serverAddr;
    struct sockaddr_in clientAddr;
};
#endif