// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80555044;
extern char lbl_8045F69C[];
extern int lbl_8045F54C[];
extern char __files[];
extern int OSReport(const char *, ...);
extern int fflush(void *);

typedef struct {
    char pad[0x7f8];
    char buf[0x700];
} Buf80077ACC;

void fn_80077ACC(char *this, int *arg)
{
    int n = arg[1];
    int i;
    int stride = n << 3;
    char *p;
    Buf80077ACC b;

    p = *(char **)(this + 8) - stride;
    for (i = n; i > 0; i--) {
        if (lbl_80555044 != 0 && *(unsigned char *)(this + 0x147) != 0) {
            switch (*(int *)p) {
            case 0:
                OSReport(lbl_8045F69C + 0x1e8, *(int *)(p + 4));
                break;
            case 1:
                OSReport(lbl_8045F69C + 0x1eb, *(float *)(p + 4));
                break;
            case 2:
            case 3: {
                char *first = *(char **)(p + 4);
                char *s = first;
                char *d = b.buf;
                while (*s == 'W' && *(s + 1) == 'x') {
                    *d++ = '\x1b';
                    s += 3;
                    *d++ = *s++;
                }
                OSReport(lbl_8045F69C + 0x1ee, b.buf);
                break;
            }
            default:
                OSReport(lbl_8045F69C, *(int *)(p + 4));
                break;
            }
        }
        p += 8;
    }
    *(int *)(this + 8) -= stride;
    fflush(__files + 0x50);
    {
        int idx = *(int *)arg;
        *(int *)(this + 8) = *(int *)(this + 0x10) + lbl_8045F54C[idx];
    }
}
