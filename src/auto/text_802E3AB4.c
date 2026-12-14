// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct {
    u8 b[12];
} UnkStruct;

extern UnkStruct lbl_804E11A8[4];
void fn_802E3AB4(u8* arg0, int flag) {
    u8 mode = arg0[0];
    arg0[2] = 0;
    switch (mode) {
    case 3:
        if (flag != 0) {
            arg0[2] = 1;
            arg0[0] = 1;
            arg0[1] = 10;
        } else {
            arg0[0] = 0;
        }
        break;
    case 2:
        if (flag == 0) {
            arg0[1] = 0;
            arg0[0] = 3;
        }
        break;
    case 1:
        if (--arg0[1] == 0) {
            arg0[2] = 1;
            arg0[1] = 2;
            arg0[0] = 2;
        }
        break;
    }
}
