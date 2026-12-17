// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *lbl_80557568;
extern char lbl_80461E90[];
typedef struct { float x, y, z, w; } Vec4;
typedef struct { Vec4 v; float d; unsigned int id; } Pair;
typedef struct { Pair p[7]; } Table;
static inline void sub4(const Vec4 *a, const Vec4 *b, Vec4 *o)
{
    o->x = a->x - b->x;
    o->y = a->y - b->y;
    o->z = a->z - b->z;
}
extern float lbl_80461E28[7];
extern unsigned int lbl_80461E44[7];
extern Table lbl_80461E60;
extern float lbl_80559474;
extern void *fn_80056288(void *);
extern char *fn_80158654(void);
extern int fn_8015C960(char *);
extern int fn_80113578(void *, char *);
extern char *strstr(const char *, const char *);
extern int fn_8015BDD0(char *, char *);
extern unsigned int fn_8015C9D0(char *, unsigned int);
extern int fn_8015C358(char *, unsigned int);
extern void fn_802BE66C(void *);
extern float PSVECMag(const void *);
void PSVECSubtract(const void *, const void *, void *);


void fn_800B9064(char *arg)
{
    char buf[0x100];
    float d1[8];
    unsigned int id1[8];
    float dist[4];
    char str[0x100];
    void *p;
    unsigned int i, j, n;
    float d, dn;
    unsigned int id;
    char *s;
    char *r;

    p = fn_80056288(lbl_80557568);
    (*(void (**)(void *, char *))(*(int *)p + 0x18))(p, buf);
    fn_80158654();
    if (fn_8015C960((char *)fn_80158654()) != 0)
        return;
    for (i = 0; i < 8; i++) {
        d1[i] = lbl_80461E28[i];
        id1[i] = lbl_80461E44[i];
    }
    i = 0;
    for (j = 0; j < 0x40; j++) {
        p = *(void **)(arg + j * 4 + 0x76e4);
        if (p == 0)
            continue;
        (*(void (**)(void *, float *))(*(int *)p + 0x18))(p, dist);
        PSVECSubtract(dist, d1, dist);
        d = PSVECMag(dist);
        if (d > lbl_80559474)
            continue;
        fn_80113578(p, str);
        s = str;
        r = strstr(s, lbl_80461E90 + 0x24a);
        if (r != 0) {
            if (*r != 0x2f) {
                r = strstr(s, lbl_80461E90 + 0x24c);
                if (r != 0)
                    *r = 0;
            }
        }
        s = r + 1;
        fn_80158654();
        id = fn_8015BDD0((char *)fn_80158654(), s);
        if (id + 1 == 0)
            continue;
        if (id >= 0xff000000)
            continue;
        for (n = 0; n < 8; n++) {
            if (n > i)
                break;
            if (id == id1[n] || d < d1[n])
                break;
        }
        if (n == 8) {
            for (n = 0; n < 8; n++) {
                if (id == id1[n])
                    break;
            }
            if (n >= 7)
                continue;
            for (j = i; j > n; j--) {
                d1[j] = d1[j - 1];
                id1[j] = id1[j - 1];
            }
            d1[n] = d;
            id1[n] = id;
            i++;
        }
    }
    for (n = 0, j = 0; n < 7; n++) {
        id = id1[n];
        if (id + 1 == 0)
            break;
        if (id >= 0xff000000)
            continue;
        fn_80158654();
        j += fn_8015C9D0((void *)fn_80158654(), id);
        fn_80158654();
        fn_8015C358((void *)fn_80158654(), id);
        if (j >= 7)
            break;
    }
    for (n = 0; n < 0x40; n++) {
        p = *(void **)(arg + n * 4 + 0x76e4);
        if (p != 0)
            fn_802BE66C((char *)p + 0x550);
    }
}
