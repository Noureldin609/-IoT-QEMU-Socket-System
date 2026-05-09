#include <iostream>
#include "../Include/clientChannel.hpp"
ClientChannel::ClientChannel(std::shared_ptr<Socket> socket) : Channel(socket) {}

void ClientChannel::start()
{
    std::cout << "Attempting to connect to the server..." << std::endl;
    channelSocket -> connect();
    std::cout << "Connected to the server." << std::endl;
}

void ClientChannel::stop()
{
    channelSocket -> shutdown();
}
void ClientChannel::send(const std::string &message)
{
    channelSocket -> send(message);
}
std::string ClientChannel::receive()
{
    return channelSocket -> receive();
}