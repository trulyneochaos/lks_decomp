// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0xc];
    void *field_c;
    void *field_10;
} Anim;

typedef struct {
    char pad[8];
    void *field_8;
    void *field_10;
    unsigned short field_14;
    unsigned char field_15;
} UnkStruct;

extern char lbl_80492304[];
extern int fn_80382680(void *);
extern void fn_803883E4(void *, void *);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

void fn_803809FC(UnkStruct *a, UnkStruct *b, unsigned char c)
{
    void *node = 0;
    unsigned short i = 0;
    char *p = (char *)a->field_10 + (int)a->field_8;

    for (; i < *(unsigned short *)((char *)a->field_10 + 0xe); i++) {
        UnkStruct *q2 = (UnkStruct *)((char *)b + *(int *)(p + (unsigned short)i * 4));
        if (q2->field_15 != 1) {
            continue;
        }
        if (fn_80382680((char *)b + 0x44) == 0) {
            continue;
        }
        if (node == 0) {
            node = *(void **)((char *)a + 0x18);
            {
                void *end = (char *)node + (*(unsigned short *)((char *)a + 0x1c) << 4);
                unsigned int n = ((int)end == (int)node + 0xf ? 0 : (int)end - (int)node) >> 4;
                while (n-- != 0) {
                    if (*(void **)((char *)node + 0x8) == 0) {
                        break;
                    }
                    node = (char *)node + 0x10;
                }
                if (n == (unsigned int)-1) {
                    node = 0;
                }
            }
            if (node == 0) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x251, lbl_80492304 + 0xc9);
                return;
            }
        }
        *(void **)((char *)node + 0x8) = a;
        *(short *)((char *)node + 0xc) = i;
        *(char *)((char *)node + 0xe) = c;
        fn_803883E4(b, node);
        node = (char *)node + 0x10;
    }
}
