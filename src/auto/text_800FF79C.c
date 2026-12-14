// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float v[4];
} Point3;

extern char *fn_800FD3C8(char *self, int type);
extern float lbl_805557E4;
extern int fn_80100960(char *actor);
extern int fn_8010153C(char *actor, Point3 *out, int);
extern float fn_80056880(Point3 *a, const Point3 *b);
extern float lbl_805557E8;
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern "C" void *memcpy(void *dst, const void *src, unsigned long n);
extern "C" char *fn_800FF79C(char *self, const Point3 *pos, Point3 *out, int *slot)
{
    class Actor {
    public:
        virtual void reserved0() = 0;
        virtual void reserved1() = 0;
        virtual void reserved2() = 0;
        virtual void reserved3() = 0;
        virtual void reserved4() = 0;
        virtual void reserved5() = 0;
        virtual void reserved6() = 0;
        virtual void reserved7() = 0;
        virtual void reserved8() = 0;
        virtual void reserved9() = 0;
        virtual void reserved10() = 0;
        virtual int isEligible() = 0;
    };
    float point[3];
    int j = 0;
    float bestDist = lbl_805557E8;
    char *best = 0;
    unsigned int count = *(unsigned int *)(self + 8);
    char *actor = self + 4;
    for (unsigned int i = 0; i < count; i++) {
        if (fn_80100960(actor) && ((Actor *)actor)->isEligible()) {
            for (j = 0; j < 3; j++) {
                if (fn_8010153C(actor, (Point3 *)point, j)) {
                    float d = fn_80056880((Point3 *)point, pos);
                    if (d < bestDist) {
                        bestDist = d;
                        best = actor;
                        memcpy(out, point, 0x10);
                        if (slot)
                            *slot = j;
                    }
                }
            }
        }
        actor += 0xa54;
    }
    return best;
}
