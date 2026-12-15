// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80099334(void);
extern char *fn_801BB5A8(void);
extern char *fn_801BBE5C(void);
extern char *fn_801BA0A0(char *self, unsigned int index);
extern void fn_801B93FC(char *self, float t);
extern void fn_801B7E60(void *dst, const void *src);
extern void fn_8022880C(void *dst, const void *src);
void fn_8022862C(char *self, unsigned int arg1)
{
    char *p;
    char *entry;
    char b0[4];
    char b1[4];
    char b2[4];
    char b3[4];
    char b4[4];
    char b5[4];
    char b6[4];
    char b7[4];
    float f;

    p = fn_80099334();
    p = *(char **)(p + 4);
    f = *(float *)p;
    fn_801BB5A8();
    p = fn_801BBE5C();
    if (arg1 < *(unsigned int *)(p + 0x18)) {
        entry = fn_801BA0A0(p, arg1);
        fn_801B93FC(entry, f);
        *(unsigned char *)(self + 0xf0) = 1;
        fn_801B7E60(b0, entry + 0xa0);
        *(unsigned char *)(self + 0x10c) = b0[0];
        *(unsigned char *)(self + 0x10d) = b0[1];
        *(unsigned char *)(self + 0x10e) = b0[2];
        *(unsigned char *)(self + 0x10f) = b0[3];
        fn_8022880C(b1, entry + 0x10);
        *(unsigned char *)(self + 0xf4) = b1[0];
        *(unsigned char *)(self + 0xf5) = b1[1];
        *(unsigned char *)(self + 0xf6) = b1[2];
        *(unsigned char *)(self + 0xf7) = b1[3];
        fn_8022880C(b2, entry + 0x40);
        *(unsigned char *)(self + 0xf8) = b2[0];
        *(unsigned char *)(self + 0xf9) = b2[1];
        *(unsigned char *)(self + 0xfa) = b2[2];
        *(unsigned char *)(self + 0xfb) = b2[3];
        fn_8022880C(b3, entry + 0x70);
        *(unsigned char *)(self + 0xfc) = b3[0];
        *(unsigned char *)(self + 0xfd) = b3[1];
        *(unsigned char *)(self + 0xfe) = b3[2];
        *(unsigned char *)(self + 0xff) = b3[3];
        fn_801B7E60(b4, entry + 0x138);
        *(unsigned char *)(self + 0x110) = b4[0];
        *(unsigned char *)(self + 0x111) = b4[1];
        *(unsigned char *)(self + 0x112) = b4[2];
        *(unsigned char *)(self + 0x113) = b4[3];
        fn_8022880C(b5, entry + 0xa8);
        *(unsigned char *)(self + 0x100) = b5[0];
        *(unsigned char *)(self + 0x101) = b5[1];
        *(unsigned char *)(self + 0x102) = b5[2];
        *(unsigned char *)(self + 0x103) = b5[3];
        fn_8022880C(b6, entry + 0xd8);
        *(unsigned char *)(self + 0x104) = b6[0];
        *(unsigned char *)(self + 0x105) = b6[1];
        *(unsigned char *)(self + 0x106) = b6[2];
        *(unsigned char *)(self + 0x107) = b6[3];
        fn_8022880C(b7, entry + 0x108);
        *(unsigned char *)(self + 0x108) = b7[0];
        *(unsigned char *)(self + 0x109) = b7[1];
        *(unsigned char *)(self + 0x10a) = b7[2];
        *(unsigned char *)(self + 0x10b) = b7[3];
    }
}
