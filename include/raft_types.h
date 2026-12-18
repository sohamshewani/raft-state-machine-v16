```c
#ifndef RAIFF_TYPES_H
#define RAIFF_TYPES_H

#include <stdint.h>
#include <grpc/grpc.h>

// Enum for node states
enum NodeState {
    FOLLOWER,
    CANDIDATE,
    LEADER
};

// Struct for Raft state machine
struct RaftState {
    enum NodeState state;
    uint64_t term;
    uint64_t vote_for;
    uint64_t log_index;
    uint64_t log_term;
    int64_t election_timeout;
    int64_t heartbeat_timeout;
};

// Struct for log entries
struct LogEntry {
    uint64_t index;
    uint64_t term;
    void *command;
    size_t command_size;
};

// Struct for command handlers
struct CommandHandler {
    const char *command_name;
    void (*handle)(void *ctx, void *command);
    void *ctx;
};

#endif
