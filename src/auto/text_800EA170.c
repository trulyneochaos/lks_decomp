// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VObj { void **vtbl; char pad[0x160]; char a; char pad2; short b; char pad3[0x2c]; char c; } VObj;

void fn_800EA170(VObj *p)
{
    *(char *)((char *)p + 0x164) = 0;
    *(short *)((char *)p + 0x166) = -1;
    *(char *)((char *)p + 0x194) = 1;
    (*(void (**)(VObj *))(*(char **)p + 0xc))(p);
}
