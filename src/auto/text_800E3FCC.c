// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { short s; char pad[0x5e]; int v; } T800E;
int fn_800E3B20(void);
void fn_800E3FCC(short *a, int b)
{
    if (fn_800E3B20() == 0) {
        *(int*)(a + 0x30) = b;
        *a = 0x11;
    }
}

