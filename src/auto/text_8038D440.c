// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0xD8];
    unsigned short *buf;
    char pad2[0xFC - 0xDC];
    unsigned short len;
    unsigned short unkFE;
} Str;

typedef struct {
    char pad[0xD8];
    unsigned short *buf;
} StrSrc;

unsigned int wcslen(const void *);
void *memcpy(void *, const void *, unsigned long);
extern char lbl_80493414[];
extern void Warning__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
#pragma use_lmw_stmw on
int fn_8038D440(Str *self, const void *src, unsigned short idx, unsigned int count)
{
    unsigned short len;
    unsigned int size;
    unsigned int n;
    unsigned short ret;

    count = wcslen(src);
    if ((unsigned int)self->buf == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2E1, lbl_80493414 + 0x2FE);
        return 0;
    }
    if (self->len == 0) {
        len = 0;
    } else {
        if (self->len < 2) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x268, lbl_80493414 + 0x2AC);
        }
        len = (unsigned short)(((unsigned int)self->len >> 1) - 1);
    }
    if (idx >= len) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2E9, lbl_80493414 + 0x311);
        return 0;
    }
    size = len - idx;
    n = count;
    if (count > size) {
        n = size;
    }
    if (n < count) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x2F1, lbl_80493414 + 0x32A, count - n);
    }
    memcpy(self->buf + idx, src, n * 2);
    ret = idx + n;
    self->unkFE = ret;
    self->buf[ret] = 0;
    return ret;
}
