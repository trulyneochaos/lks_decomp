typedef unsigned short u16;
typedef unsigned int u32;
typedef struct {
    u16 unk_0x0;
    u32 unk_0x4;
} Unk_80118650;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801122E4();
int fn_8011BC30(void* p, const Unk_80118650* q, void* context)
{
    Unk_80118650 local;
    local.unk_0x0 = q->unk_0x0;
    local.unk_0x4 = q->unk_0x4;
    fn_801122E4(p, &local, context);
    return 1;
}
