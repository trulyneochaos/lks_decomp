typedef struct {
    unsigned short count;
    unsigned short flags;
} CommandHeader;

typedef struct {
    unsigned char pad[0x20];
    unsigned int flags;
    unsigned int state;
} SomeStruct;

extern void fn_80134E88(void *, int, const CommandHeader *, const void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801493D4(SomeStruct *s)
{
    unsigned short args[2];
    CommandHeader header;

    if (s->state & 1) {
        return;
    }
    if ((s->flags & 4) != 4) {
        return;
    }
    s->flags &= ~4;
    header.count = 1;
    header.flags = 0;
    args[0] = 2;
    args[1] = 0;
    fn_80134E88(s, 0x10, &header, &args[0]);
}
