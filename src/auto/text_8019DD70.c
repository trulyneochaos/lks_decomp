// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct EventHandler {
    void *unk0;
    void *unk4[0x38];
    void (*unkE4)(void *, void *);
} EventHandler;

typedef struct Manager {
    void *unk0[0x38];
    void *unkE0;
    EventHandler *handler;
} Manager;
