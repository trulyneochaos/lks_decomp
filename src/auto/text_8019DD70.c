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
    void *unkE8[0x3F];
    void *unkBE4;
} Manager;

void fn_8019DD70(Manager *self, EventHandler *handler)
{
    EventHandler *h;

    if (handler == 0) {
        return;
    }
    h = self->handler;
    if (h == handler) {
        return;
    }
    h = handler;
    h->unkE4(h, self);
}
