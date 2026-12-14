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
