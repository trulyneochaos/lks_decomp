// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vt Vt;
struct Vt {
    char pad[0x14];
    void (*fn)(void *, int);
};

typedef struct {
    char pad[0x20];
    void (*fn)(void *, int);
} Vt2;

typedef struct {
    char pad[0x90];
    int unk90;
    char pad2[0xc];
    int unk9c;
    char pad3[0x1234 - 0xa0];
    int unk1234;
    char pad4[4];
    void *unk123c;
    char unk1240[0x20];
    char unk1244[0x20];
} Unk;

extern void OSReport(const char *, ...);
extern void sprintf(char *, const char *, ...);
extern int fn_800F3554(void *, void *, void *);
extern char lbl_80486570[];
extern char lbl_804AD3E0[];
void fn_802DFDD4(char *self, int b, char *arg)
{
    char *r30 = arg;
    char *r31 = self;
    int r29;
    int r28;
    void *p;

    p = *(void **)(r31 + 0x123c);
    r29 = *(int *)(arg + 0x90);
    r28 = *(int *)(arg + 0x9c);
    if (p != 0) {
        Vt *v = *(Vt **)(r31 + 0x1240);
        v->fn(v, (int)p);
        *(void **)(r31 + 0x123c) = 0;
    }
    *(int *)(r31 + 0x123c) = r29;
    sprintf((char *)&p, &lbl_80486570[0x15f], *(int *)(r31 + 0x1234) + 1, r29);
    if (fn_800F3554(r31 + 0x1244, p, (char *)&p) == 0) {
        OSReport(lbl_804AD3E0, &lbl_80486570[0x16f], 0x38d, &lbl_80486570[0xd3], r28, r30);
    }
}
