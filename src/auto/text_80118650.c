// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u16 unk_0x0;
    u32 unk_0x4;
} Unk_80118650;

extern void fn_801122E4();

#pragma optimize_for_size on
extern void fn_801122E4(void*, Unk_80118650*, void*);
int fn_80118650(void* p, const Unk_80118650* q, void* context)
{
    Unk_80118650 local;
    local.unk_0x0 = q->unk_0x0;
    local.unk_0x4 = q->unk_0x4;
    fn_801122E4(p, &local, context);
    return 1;
}
#pragma optimize_for_size reset
