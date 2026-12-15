// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    union {
        int i;
        void *p;
    } val;
    int field8;
    int fieldc;
} Arg;

typedef struct Element {
    char pad[0x28];
    unsigned int field28;
    char pad2[0xc];
    unsigned int field38;
    unsigned int field3c;
} Element;

extern unsigned long fn_802CC0A0(void);
extern char *fn_801A2268(void);
extern int fn_8005FE94(int);
extern char *fn_801A2F08(int);
extern char *fn_80191278(void);
extern char *fn_801A2A7C(char *);
extern int fn_80181F60(void *, int);
extern int fn_80181F4C(void *, int, int);
extern void *CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(void *, int, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80234458(Arg a0, int a1, int a2)
{
    void *base;
    Element *elem;
    unsigned char b1;
    unsigned char b2;
    char *obj;

    fn_802CC0A0();
    base = fn_801A2268();
    fn_8005FE94(0);
    obj = fn_801A2F08(0);
    if (base == 0) {
        return -1;
    }
    elem = (Element *)CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(base, a1, a0.type);
    if (elem == 0) {
        return -1;
    }
    if (elem->field38 != -1u && elem->field3c != -1u && elem->field28 != -1u) {
        b1 = fn_80181F60(obj, elem->field28);
        b2 = fn_80181F60(obj, elem->field3c);
        if (elem->field3c >= 0x2ab && elem->field3c <= 0x2af) {
            obj = fn_801A2A7C(fn_80191278());
            if (*obj != elem->field3c - 0x2aa) {
            }
        }
        if (b1 != 0 && b2 == 0) {
            if (elem->field3c == 0x2b2) {
                if (fn_80181F60(obj, 0x2b1) != 0) {
                    fn_80181F4C(obj, elem->field3c, 1);
                    return -1;
                }
            }
            fn_80181F4C(obj, elem->field3c, 1);
            return elem->field38;
        }
    }
    return -1;
}
