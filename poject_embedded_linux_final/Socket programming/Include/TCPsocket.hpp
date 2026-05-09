#ifndef TCPSOCKET_HPP
#define TCPSOCKET_HPP

#include "socket.hpp"
#include <netinet/in.h>

#define DEFAULT_IP "192.168.7.1"
#define DEFAULT_PORT 8080

class TCPSocket : public Socket {

private:
        int serverSocket;  // Socket for the server
        int clientSocket; // Socket for the client
        std::string ip;  // IP address for the connection
        int port;       // Port for the connection
        struct sockaddr_in serverAddr; // Server address structure

public:
    TCPSocket(const std::string& ip = DEFAULT_IP, int port = DEFAULT_PORT);
    void waitForConnect() override;
    void send(const std::string& message) override;;
    std::string receive() override;
    void shutdown() override;
    void connect() override;
    ~TCPSocket();
};
#endif