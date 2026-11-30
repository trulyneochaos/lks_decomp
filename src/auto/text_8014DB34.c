// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    short unk0;
    unsigned char unk2;
    unsigned char unk3;
    unsigned char pad[0xc];
    unsigned int unk10;
} Entry;

extern void* memset(void*, int, unsigned int);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8014DB34(void* a, Entry* p, int count)
{
    int i;

    for (i = 0; i < count; i++) {
        p->unk0 = -1;
        p->unk2 = 0;
        p->unk3 = 0;
        p->unk10 = 0;
        memset(p->pad, 0, 0xc);
        p++;
    }
}
