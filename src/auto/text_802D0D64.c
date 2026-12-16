// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804D6FC8[];
extern const char lbl_804859F3[];
extern float lbl_8055DB20, lbl_8055DB24, lbl_8055DB28, lbl_8055DB2C, lbl_8055DB30, lbl_8055DB34, lbl_8055DB38;
extern double lbl_8055DB40;
extern float lbl_8055DB18;
extern unsigned char lbl_8055B594, lbl_8055B595, lbl_8055B596, lbl_8055B597;
void fn_8006F764(void *a, int b);
void fn_80068A54(void *a);
void fn_8006901C(void *a, int b);
void fn_8006902C(void *a, unsigned char r, unsigned char g, unsigned char bl, unsigned char al);
void *fn_8019BAA0(void);
int fn_8019F138(void *a, int b);
int fn_8019F150(void *a, int b);
void fn_80190C40(void *a, void *b);
void *fn_8006C9F0(void);
void SetupGX__Q34nw4r2ut10CharWriterFv(void *a);
void GXSetZMode(int a, int b, int c);
void fn_8009CF94(void *a, int b);
void fn_80165C98(void *a, void *b, const char *c);
int fn_80191284(void *a);
void fn_8019E7AC(void *a, float x, float y);
void fn_80068F9C(void *a, int r, int g, int b, int a2);
void fn_80068ED0(void *a, float x, float y);
void fn_80068E30(void *a, void *b);
void fn_800690C8(void *a);
void dtor_8006C7DC(void *a, int b);
void fn_802D0D64(char *self, void *a, int b)
{
    unsigned char buf[0x14];
    unsigned char tmp[0x4c];
    void *obj;
    float fv;
    float t;
    float f1;
    float f2;
    int i;
    int off;
    unsigned int k;

    fn_8006F764((void *)lbl_804D6FC8, 0);
    fn_80068A54(buf);
    fn_8006901C(buf, 2);
    fn_8006902C(buf, lbl_8055B594, lbl_8055B595, lbl_8055B596, lbl_8055B597);
    obj = fn_8019BAA0();
    if (fn_8019F138(obj, 0) != 0) {
        fn_80190C40(buf, (void *)fn_8019F150(obj, 0));
    } else {
        fn_80190C40(buf, fn_8006C9F0());
    }
    SetupGX__Q34nw4r2ut10CharWriterFv(buf);
    GXSetZMode(0, 7, 0);
    fn_8009CF94(buf, 0x11);
    for (i = 0, off = 0; (unsigned int)i < *(unsigned int *)(self + 0x17c); i++, off += 4) {
        if (b != 0) {
            k = *(unsigned int *)(self + 0x17c);
            fv = lbl_8055DB28 - lbl_8055DB2C * (float)(1000 - k);
            if (fv > lbl_8055DB30) {
                fv = lbl_8055DB30;
            }
            if (fv < lbl_8055DB20) {
                fv = lbl_8055DB20;
            }
        } else {
            fv = lbl_8055DB30;
        }
        t = lbl_8055DB24 * fv;
        fn_80165C98(tmp, a, lbl_804859F3);
        *(float *)&buf[8] = *(float *)&buf[8] - t * lbl_8055DB34;
        f2 = *(float *)&buf[8];
        k = *(int *)(self + 0x17c);
        if (k != 0) {
            f2 = f2 - (t * lbl_8055DB34) * (float)((double)(k - 1) - lbl_8055DB40);
        }
        f2 = f2 + t * (float)((double)i - lbl_8055DB40);
        if (i == (unsigned int)fn_80191284(self + 0x18)) {
            fn_8006902C(buf, 0x78, 0x14, 0x14, 0xff);
            fn_80068F9C(buf, 0xb9, 0xb9, 0x32, 0xff);
            f1 = lbl_8055DB38 * fv;
            fn_8019E7AC(buf, f1, f1);
            f2 -= lbl_8055DB38;
        } else {
            fn_8006902C(buf, 0x64, 0x50, 0x28, 0xff);
            fn_80068F9C(buf, 0xdc, 0xdc, 0xbe, 0xff);
            fn_8019E7AC(buf, fv, fv);
        }
        *(float *)&buf[8] = f2;
        fn_80068ED0(buf, *(float *)&tmp[0], f2);
        if (*(int *)(self + 0x180 + *(int *)(self + 0x7c + off) * 4) != 0) {
            fn_80068E30(buf, *(void **)(self + 0x80 + off));
        }
        fn_800690C8(buf);
    }
    dtor_8006C7DC(buf, -1);
}
