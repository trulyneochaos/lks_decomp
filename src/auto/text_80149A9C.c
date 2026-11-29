// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned int id; float x; float y; short value; } Args15;
typedef struct { short count; short flags; } Hdr15;
extern void fn_80134E88(void *, int, const Hdr15 *, const void *);

void fn_80149A9C(void *context, unsigned int id, float x, float y)
{
    volatile Args15 args;
    Hdr15 header;
    volatile Hdr15 defaults;

    args.id = id;
    args.x = x;
    args.y = y;
    args.value = -1;
    defaults.count = 1;
    defaults.flags = 0;
    header.count = 1;
    header.flags = 0;
    fn_80134E88(context, 0xf, &header, (const void *)&args);
}
