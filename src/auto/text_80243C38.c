// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned long size_t;
size_t strlen(const char *);
int fn_80090AD4(const char *, const char *);
void fn_80244298(void *, void *, int, void *);
void fn_80247A84(void *, void *);
void *dtor_80247A44(void *, int);
extern const float lbl_8055CA68;
extern const float lbl_8055CA74;

typedef struct {
    unsigned char a : 1, b : 1, c : 1, d : 1, e : 4;
    unsigned char pad;
    short s;
    float f[12];
    unsigned char g : 1, h : 7;
    unsigned char i;
} Params80243C38;

int fn_80243C38(char *self, char *dst, char *name, float *v)
{
    int found;
    char *p;
    char buf[0x34];

    if (name == 0) {
        found = 0xFFFF;
    } else {
        for (p = self + 0x1cc, found = 0; found < 0x30; found++, p += 0x20) {
            if (strlen(p) != 0 && fn_80090AD4(p, name) != 0) {
                break;
            }
        }
        if (found >= 0x30) {
            found = 0xFFFF;
        }
    }
    fn_80244298(buf, self, found, v);
    if (dst != 0) {
        fn_80247A84(dst, buf);
    }
    dtor_80247A44(buf, -1);
    return 0;
}
