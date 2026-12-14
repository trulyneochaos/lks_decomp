// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0xD8];
    unsigned short *buf;
    char pad2[0xFE - 0xDC];
    unsigned short len;
} Str;

void *memcpy(void *, const void *, unsigned long);
extern char lbl_80493414[];
extern void fn_8045BED0(char *, int, char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
int fn_8038D580(unsigned char *self, void *src, unsigned int idx, unsigned int count)
{
    unsigned int len;
    unsigned int size;

    if (self[0xD8] == 0) {
        fn_8045BED0(lbl_80493414, 0x2E1, lbl_80493414 + 0x2FE);
        return 0;
    }
    if (*(unsigned short *)(self + 0xFC) == 0) {
        len = 0;
    } else {
        len = *(unsigned short *)(self + 0xFC);
        if (len >= 2) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x268, lbl_80493414 + 0x2AC);
        }
        len = ((*(unsigned short *)(self + 0xFC)) >> 1) - 1;
    }
    if (idx >= len) {
        fn_8045BED0(lbl_80493414, 0x2E9, lbl_80493414 + 0x311);
        return 0;
    }
    size = len - idx;
    len = count;
    if (count > size) {
        len = size;
    }
    if (len < count) {
        fn_8045BED0(lbl_80493414, 0x2F1, lbl_80493414 + 0x32A, count - len);
    }
    memcpy(self + idx * 2 + self[0xD8], src, len * 2);
    *(unsigned short *)(self + 0xFE) = idx + len;
    ((unsigned short *)(self + self[0xD8]))[idx + len] = 0;
    return 1;
}
