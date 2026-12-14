// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj80269800 {
    char pad[0x369];
    unsigned char b375;
} Obj80269800;

extern Obj80269800 *fn_80122A28(int, int, int);

int fn_80269800(int a, int b)
{
    Obj80269800 *p = fn_80122A28(a, b, 1);

    if (p != 0) {
        if (p - 3 == 0) {
            p[-3].b375 = 0;
            return 1;
        }
    }
    return 0;
}
