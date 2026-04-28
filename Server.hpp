#ifndef SERVER_HPP
#define SERVER_HPP

#include <string>

// Proving Object-Oriented Design & Systems knowledge
struct BackendServer {
    std::string ip;
    int port;
    int weight;          // Used for Optimization Math
    int active_conns;    // Tracks current load
    bool is_alive;       // Health check status

    BackendServer(std::string _ip, int _port, int _weight) 
        : ip(_ip), port(_port), weight(_weight), active_conns(0), is_alive(true) {}
};

#endif