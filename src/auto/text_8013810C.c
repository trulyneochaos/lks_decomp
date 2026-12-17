// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *fn_8005FE94(int);
extern void *fn_80099334(void);
extern unsigned char fn_8014D0B8(void *);
extern float fn_8014D074(void *);
extern int fn_8014D380(void *, int);
extern int fn_8014D96C(void *, int, unsigned char);
extern int fn_8014D5C0(void *, int);
extern int fn_8005FC38(char *, unsigned int);
extern int fn_8012EDDC(void);
extern int fn_80181F60(char *, int);
extern void *fn_80137BB0(void *);
extern void fn_80137BDC(void *, void *, char);
extern void fn_801380A4(void *, int, void *);
extern void OSReport(const char *, ...);
extern char lbl_804671BE[];
extern void fn_8013810C(char *, void *, unsigned short, int *, int);
volatile float f24 = 24.0f;
volatile float f0 = 0.0f;

typedef struct {
    short id;
    short cond_id;
    short unk_04;
    float min;
    float max;
    unsigned char unk_10;
    unsigned char pad;
    short unk_12;
    signed char unk_14;
    signed char pad2;
    signed char unk_16;
    signed char pad3;
    int unk_18;
    short cond;
    short condval;
    int unk_20;
    void *next;
    int unk_28;
    unsigned char pad4[0x30 - 0x2c];
} Entry;

void fn_8013810C(char *self, void *object, unsigned short key, int *out, int recurse)
{
    char *flags;
    void *state;
    float value;
    char *table;
    unsigned char type;
    Entry *e;
    Entry *head[8];
    Entry *found[8];
    Entry *p;
    int i;

    flags = (char *)fn_8005FE94(0) + 0x32030;
    state = fn_80099334();
    value = *(float *)*(void **)((char *)state + 4);
    type = fn_8014D0B8(object);
    *out = 0;
    table = (char *)fn_8005FE94(0) - 0x1de0;

    memset(head, 0, 0x20);
    memset(found, 0, 0x20);

    e = *(Entry **)self;
    for (i = 0; i < *(int *)(self + 4); i++, e = (Entry *)((char *)e + 0x30)) {
        int id = *(short *)((char *)e + 2);
        if (id != (int)type)
            continue;
        if (id == 0xff || id == 0xfe || id == 0xfd)
            continue;
        if (e->min <= e->max) {
            if (value < e->min || value > e->max)
                continue;
        } else {
            if (value >= e->min && value != 24.0f && value != 0.0f)
                continue;
            if (value > e->max)
                continue;
        }
        if (e->unk_04 >= 0 && e->unk_04 != 0xffff && e->unk_04 != key)
            continue;

        {
            int ok = 1;
            int j;
            for (j = 0; j < 2; j++) {
                int id2 = *(short *)((char *)e + 0x12 + j * 2);
                int r;
                if (id2 < 0)
                    continue;
                r = fn_80181F60(flags, id2);
                if (*(signed char *)((char *)e + 0x10 + j) == 1) {
                    if (r == 0)
                        ok = 0;
                } else {
                    if (r == 1)
                        ok = 0;
                }
            }
            if (!ok)
                continue;
        }

        {
            int cond = e->cond;
            if (cond > 0) {
                cond = 0;
                switch (e->cond) {
                case 1:
                    if (e->unk_18 >= 0) {
                        int r = fn_8014D380(object, e->unk_18);
                        if (e->condval == 0) {
                            if (r == 0)
                                cond = 1;
                        }
                        if (e->condval == 1) {
                            if (r == 1)
                                cond = 1;
                        }
                    }
                    break;
                case 2:
                    if (fn_8014D96C(object, e->unk_18, e->condval) != 0)
                        cond = 1;
                    break;
                case 8:
                    if (e->unk_18 >= 0) {
                        int r = fn_8014D5C0(object, e->unk_18);
                        if (e->condval == 0) {
                            if (r == 0)
                                cond = 1;
                        }
                        if (e->condval == 1) {
                            if (r == 1)
                                cond = 1;
                        }
                    }
                    break;
                }
            }
            if (!cond)
                continue;
        }

        e->unk_28 = 0;
        if (head[(signed char)e->unk_16] != 0) {
            Entry *tail = fn_80137BB0(head[(signed char)e->unk_16]);
            tail->next = e;
        } else {
            head[(signed char)e->unk_16] = e;
        }
        found[(signed char)e->unk_16]++;
    }

    for (i = 0; i < 8; i++) {
        Entry *cand[8];
        int count = 0;
        for (p = head[i]; p != 0; p = p->next) {
            if (fn_8005FC38(table, p->id))
                continue;
            cand[count++] = p;
        }
        if (count == 0)
            continue;
        *out = (int)cand[fn_8012EDDC() % (unsigned)count];
        fn_80137BDC(out, (void *)*out, (signed char)fn_8014D074(object));
        break;
    }

    if (*out == 0) {
        if (recurse) {
            OSReport(lbl_804671BE + 0x6b);
            for (i = 0; i < 8; i++)
                fn_801380A4(self, 3, head[i]);
        }
        fn_8013810C(self, object, key, out, 0);
        if (*out == 0) {
            Entry *p2 = *(Entry **)self;
            int n2 = *(int *)(self + 4);
            do {
                if (p2->id == 0xfd) {
                    fn_80137BDC(out, p2, (signed char)fn_8014D074(object));
                    *out = (int)p2;
                    OSReport(lbl_804671BE + 0x7a);
                    break;
                }
                p2 = (Entry *)((char *)p2 + 0x30);
                n2--;
            } while (n2 > 0);
            if (n2 <= 0) {
                if (*out != 0)
                    OSReport(lbl_804671BE + 0x8e, *(short *)*out);
                else
                    OSReport(lbl_804671BE + 0xa0);
            }
        }
    }
    OSReport(lbl_804671BE + 0xaa, *out);
}
