// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008B640(void *);
void fn_8008B69C(void *, int, int);
void fn_8004BDB4(void *, void *);
void fn_802DCDB8(void *, int, void *, float);
void dtor_8008B650(void *, int);
void fn_802DCFB4(void *, int, void *, float);
void OSReport(const char *, ...);
extern char lbl_80486534[];
extern char lbl_804AD3B8[];
void fn_802DCCBC(char *self, int idx)
{
    char buf[0x28];
    char *p1;
    char *p2;
    char *p3;
    int i;
    int off;
    char *q;

    fn_8008B640(buf);
    p1 = self + idx * 0x1c;
    fn_8008B69C(buf, *(int *)(p1 + 0xc), *(int *)(p1 + 8));
    p2 = self + idx * 0xac;
    p3 = p2 + 0xe0;
    fn_8004BDB4(p2 + 0xec, p3);
    fn_802DCDB8(buf, *(int *)(p1 + 0x10), p3, *(float *)(p2 + 0xf8));
    dtor_8008B650(buf, -1);
    q = p1 + 4;
    off = 0;
    for (i = 0; i < *(unsigned int *)(p2 + 0xdc); i++) {
        int v = *(int *)(p2 + off + 0x5c);
        if (v == 0) {
            OSReport(lbl_80486534, lbl_804AD3B8);
        } else {
            fn_802DCFB4(self, v, q, *(float *)(p2 + 0xf8));
        }
        off += 4;
    }
}
