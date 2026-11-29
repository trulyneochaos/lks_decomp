// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int id;
    float x;
    float y;
    unsigned short value;
} Command16Args;

typedef struct {
    unsigned short count;
    unsigned short flags;
} CommandHeader;

extern void fn_80134E88(void *, int, const CommandHeader *, const void *);

void fn_80149AF4(void *context, unsigned int id, unsigned short value, float x, float y)
{
    volatile Command16Args args;
    CommandHeader header;
    volatile CommandHeader defaults;

    args.id = id;
    args.value = value;
    args.x = x;
    args.y = y;
    defaults.count = 1;
    defaults.flags = 0;
    header.count = 1;
    header.flags = 0;
    fn_80134E88(context, 0x10, &header, (const void *)&args);
}
