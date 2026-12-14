// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;

typedef struct {
    u8 id;
    u8 value;
    s8 mode;
    u8 pad[3];
} UnkStruct;


extern s8 lbl_80471744[];
u8 fn_801B7C14(u32 id, int x)
{
    u8 buf[0x88];
    int i;
    int found;
    int j;

    for (i = 0; i <= 0x63; i++)
        buf[i] = ((u8 *)lbl_80471744)[(i * 2) + 1];

    for (j = 0; j < 0x21; j++) {
        u8 *p = &buf[j * 6];
        found = 0;
        if (p[0] == id) {
            if (p[2] == -1)
                found = 1;
            else if (p[2] == 0) {
                if (x == 0)
                    found = 1;
            } else if (p[2] == 1) {
                if (x != 0)
                    found = 1;
            }
        }
        if (found)
            return p[1];
    }
    return 0;
}
