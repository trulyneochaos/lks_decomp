// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    short unk_0x0;
    short unk_0x2;
    short unk_0x4;
    int unk_0x8;
    unsigned char unk_0xc[0x4c];
    int unk_0x58;
} Unk800E3B08;

void fn_800E3B08(void *obj)
{
    short *fields = obj;
    fields[0] = 0;
    fields[1] = 0;
    fields[2] = 0;
    *(int *)((char *)obj + 0x58) = 0;
}
