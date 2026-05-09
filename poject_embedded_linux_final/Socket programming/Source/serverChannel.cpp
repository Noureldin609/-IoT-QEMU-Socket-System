#include "../Include/serverChannel.hpp"

ServerChannel::ServerChannel(std::shared_ptr<Socket> socket) : Channel(socket) {}

void ServerChannel::start() {
    channelSocket->waitForConnect();
    send("set threshold 30 OFF"); // Initial threshold
}

void ServerChannel::stop() {
    channelSocket->shutdown();
}

void ServerChannel::send(const std::string& message) {
    channelSocket->send(message);
}

std::string ServerChannel::receive() {
    return channelSocket->receive();
}