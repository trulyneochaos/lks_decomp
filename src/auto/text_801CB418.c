// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80472D18[];
extern int fn_801CB1CC(unsigned char *);
int fn_801CB418(unsigned char *s)
{
    unsigned char *p = s;
    unsigned int c;
    while ((c = *p) != 0 && c != 10) {
        if (c < 0x20) {
            p += lbl_80472D18[c];
        } else {
            p += fn_801CB1CC(p);
        }
    }
    return p - s;
}
