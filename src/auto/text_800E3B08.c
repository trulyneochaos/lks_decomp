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

#pragma optimize_for_size on
void fn_800E3B08(Unk800E3B08 *obj)
{
    obj->unk_0x0 = 0;
    obj->unk_0x2 = 0;
    obj->unk_0x4 = 0;
    obj->unk_0x58 = 0;
}
int fn_800E3B20(const Unk800E3B08 *obj)
{
    return obj->unk_0x0 != 0;
}

void fn_800E3B30(void *obj)
{
    short *fields = obj;
    fields[1] = fields[0];
    fields[0] = 0;
    *(int *)((char *)obj + 0x8) = -1;
}

void fn_800E3B4C(short *fields)
{
    fields[2] = 0;
}

#pragma optimize_for_size reset

