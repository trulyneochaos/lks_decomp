// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a; char pad[0x88]; } Ent;
extern Ent lbl_804E6F14[];

void fn_80343748(void)
{
    int i;
    for (i = 0; i < 4; i++) {
        *(int *)((char *)(lbl_804E6F14 + i) + (i + 1) * 0x8c) = 0;
    }
}
