// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char lbl_80557960;
void *lbl_80557968;
char lbl_8047286C[];
char lbl_80472808[];
char lbl_80472830[];
int fn_802D7728(void);
unsigned long fn_8005FE94(void);
void *fn_801C7C0C(void);
int fn_80181F60(char *, int);
void *fn_801C8120(char *, int, int);
void fn_801C8194(char *, char *, unsigned int);
void fn_801C8154(char *, char *, unsigned int);
int fn_802B7998(void);
int fn_802B79E8(void);
int fn_802D7730(int, char *);
int fn_802B7C20(void);
int fn_802B7C70(void);
int fn_802B7FA0(void);
int fn_802B7FF0(void);
int fn_802B7A70(void);
int fn_802B7AC0(void);
int fn_802B80F4(void);
int fn_802B8174(void);
int fn_802B78C0(void);
int fn_802B7910(void);
typedef struct { char *p[5]; } Names;
void fn_801C714C(void)
{
    char *buf[10];
    char *buf2[10];
    char *arr;
    char sbuf[64];
    char *p;
    char *q;
    int i;
    int v;

    if (!lbl_80557960) return;

    memcpy(buf, lbl_80472808, 0x28);
    memcpy(buf2, lbl_80472830, 0x28);

    arr = (char *)buf2;
    if (fn_802D7728()) {
        arr = (char *)buf;
        p = (char *)fn_8005FE94() + 0x32030;
        q = (char *)fn_801C7C0C();
        v = -1;
        if (fn_80181F60(p, 0x4f)) {
            if (fn_80181F60(p, 0x46)) v = 0;
            if (fn_80181F60(p, 0x47)) v = 1;
            if (fn_80181F60(p, 0x48)) v = 2;
            if (fn_80181F60(p, 0x49)) v = 3;
            if (fn_80181F60(p, 0x4a)) v = 4;
            if (fn_80181F60(p, 0x4b)) v = 5;
            if (fn_80181F60(p, 0x4c)) v = 6;
            if (fn_80181F60(p, 0x4d)) v = 7;
            if (fn_80181F60(p, 0x4e)) v = 8;
        }
        if ((unsigned int)(v + 0x1000) != 0x1000) {
            fn_801C8194(q, (char *)fn_801C8120(q, v, 0), 0);
        } else {
            fn_801C8194(q, lbl_8047286C + 0x45, 0);
        }

        v = 7;
        if (fn_80181F60(p, 0x800)) v = 6;
        if (fn_80181F60(p, 0x900)) v--;
        if (fn_80181F60(p, 0x901)) v--;
        if (fn_80181F60(p, 0xa01)) v--;
        if (fn_80181F60(p, 0xa02)) v--;
        if (fn_80181F60(p, 0xa03)) v--;
        if (fn_80181F60(p, 0xa04)) v--;
        fn_801C8194(q, *(char **)(arr + v * 4), 1);

        v = 0;
        if (fn_80181F60(p, 0x133)) v = 1;
        if (fn_80181F60(p, 0x134)) v++;
        if (fn_80181F60(p, 0x135)) v++;
        if (fn_80181F60(p, 0x136)) v++;
        if (fn_80181F60(p, 0x137)) v++;
        if (fn_80181F60(p, 0x138)) v++;
        if (fn_80181F60(p, 0x15e)) v++;
        fn_801C8194(q, *(char **)(arr + v * 4), 2);
    }

    fn_801C8194(q, (char *)fn_801C8120(q, 0, 0x64), 0);

    p = (char *)fn_802B7998();
    fn_802D7730(fn_802B79E8() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 3);
    fn_802D7730(fn_802B79E8() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 4);
    p = (char *)fn_802B7C20();
    fn_802D7730(fn_802B7C70() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 5);
    fn_802D7730(fn_802B7C70() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 6);
    p = (char *)fn_802B7FA0();
    fn_802D7730(fn_802B7FF0() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 7);
    fn_802D7730(fn_802B7FF0() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 8);
    p = (char *)fn_802B7A70();
    fn_802D7730(fn_802B7AC0() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 9);
    fn_802D7730(fn_802B7AC0() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 0xa);
    p = (char *)fn_802B80F4();
    fn_802D7730(fn_802B8174() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 0xb);
    fn_802D7730(fn_802B8174() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 0xc);
    p = (char *)fn_802B78C0();
    fn_802D7730(fn_802B7910() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 0xd);
    fn_802D7730(fn_802B7910() - (int)p, sbuf);
    fn_801C8194(q, sbuf, 0xe);

    fn_801C8154(q, lbl_8047286C + 0x4f, 0xf);
}
