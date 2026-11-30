// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct E80271A50 { unsigned char a, b, c[6], d, e, f, g; };
extern struct E80271A50 lbl_80479218[];
int fn_80271A50(unsigned char *p, int idx)
{
    struct E80271A50 *e = &lbl_80479218[idx];
    *p = 0x11;
    if (e != 0) {
        p[1] = e->b | 0x80;
        p[2] = e->c[5] | 0x80;
        p[3] = e->d | 0x80;
        p[4] = e->e;
        p[5] = e->f;
    } else {
        p[1] = 0xff;
        p[2] = 0xff;
        p[3] = 0xff;
        p[4] = 0xff;
        p[5] = 0xff;
    }
    return 6;
}
