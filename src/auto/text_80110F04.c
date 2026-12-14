// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Mtx34 { float m[3][4]; } Mtx34;
typedef struct Vec3 { float x, y, z; } Vec3;

#define F lbl_8055A2B0

extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34 *m, float a, float b, float c);
extern char *fn_8023189C(char *p, int i);
extern unsigned short fn_80231890(char *p);
extern void fn_80090B8C(int, void *, void *, void *);
extern void fn_8012D714(char *p, float *v, float w);
extern float lbl_8055A2B0;

void fn_80110F04(char *self)
{
    char *e;
    float v[3];
    Mtx34 rot;
    int i;
    int off;
    char *src;
    float t[3];

    (*(void (**)(char *, void *))(*(char **)self + 0x20))(self, &t);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&rot, lbl_8055A2B0 * t[0], lbl_8055A2B0 * t[1], lbl_8055A2B0 * t[2]);
    off = 0;
    for (i = 0; i < fn_80231890(self + 0x368); i++) {
        unsigned short idx = i;

        e = fn_8023189C(self + 0x368, idx);
        src = 0;
        if ((*(int (**)(char *))(*(char **)self + 0x34))(self) != 0) {
            if ((src = (char *)(*(int (**)(char *, void *, char *))(*(char **)self + 0xb4))(self, &rot, e)) != 0) {
                fn_80090B8C(*(int *)(src + 0x20), v, (void *)&rot, t);
            }
        }
        if (src != 0) {
            float d[3];
            d[0] = v[0];
            d[1] = v[1];
            d[2] = v[2];
            fn_8012D714(*(char **)(self + 0x26c) + off, d, *(float *)(e + 0x24) * *(float *)(self + 0x868));
            off += 0x4c;
        }
    }
}
