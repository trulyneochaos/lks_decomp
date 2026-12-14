// ef_effectsystem.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 10 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8036D8A0.c
#pragma push

#pragma pop

// --- auto/text_8036DAE8.c
#pragma push

#pragma pop

// --- auto/text_8036DB30.c
#pragma push

#pragma pop

// --- auto/text_8036DCB0.c
#pragma push

#pragma pop

// --- auto/text_8036DE30.c
#pragma push

#pragma pop

// --- auto/text_8036DF90.c
#pragma push

#pragma pop

// --- auto/text_8036E144.c
#pragma push

#pragma pop

// --- auto/text_8036E374.c
#pragma push
extern char lbl_80490E88[];
// The Panic prototype must have no prototype (varargs): that makes the compiler clear cr1eq for the log level.
extern void Panic__Q24nw4r2dbFPCciPCce();
extern unsigned short fn_8037D650(void *, void *, unsigned short);
extern int fn_8036CB80(int);
void *__ct__Q34nw4r2ef12ActivityListFv(void *self)
{
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self, 0);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)self + 0xc, 0);
    *(unsigned short *)((char *)self + 0x18) = 0;
    return self;
}

int fn_8036E374(void *self, int index)
{
    void *entries[0x100];
    int total = 0;
    unsigned short count;
    unsigned short i;
    int entry;

    if (*(unsigned short *)(*(char **)((char *)self + 0x9018) + index * 0x1c + 8) >= 0x100) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0xc9, (int)(lbl_80490E88 + 0x170));
    }
    entry = *(int *)((char *)self + 0x9018) + index * 0x1c;
    count = fn_8037D650((void *)entry, entries, *(unsigned short *)(entry + 8));
    for (i = 0; i < count; i++) {
        total += fn_8036CB80((int)entries[i]);
    }
    return total;
}
#pragma pop

// --- auto/text_8036E438.c
#pragma push
extern char lbl_80490E88[];
extern void Panic__Q24nw4r2dbFPCciPCce();
extern unsigned short fn_8037D650(void *, void *, unsigned short);
extern int fn_8036CD64(int);
extern void Panic__Q24nw4r2dbFPCciPCce();
int fn_8036E438(void *self, int index)
{
    void *entries[0x100];
    int total = 0;
    unsigned short count;
    unsigned short i;
    char *entry;

    if (*(unsigned short *)(*(char **)((char *)self + 0x9018) + index * 0x1c + 8) >= 0x100) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0xdd, (int)(lbl_80490E88 + 0x170));
    }
    entry = *(char **)((char *)self + 0x9018) + index * 0x1c;
    count = fn_8037D650(entry, entries, *(unsigned short *)(entry + 8));
    for (i = 0; i < count; i++) {
        total += fn_8036CD64((int)entries[i]);
    }
    return total;
}
#pragma pop

// --- auto/text_8036E4FC.c
#pragma push
#pragma use_lmw_stmw on
void fn_8036E4FC(void *self, int idx, void *arg)
{
    extern char lbl_80490E88[];
    int list[0x100];
    unsigned short n;
    unsigned short i;

    if (*(unsigned short *)(*(char **)((char *)self + 0x9018) + idx * 0x1c + 8) >= 0x100) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490E88, 0x109, (int)(lbl_80490E88 + 0x170));
    }
    n = fn_8037D650(*(char **)((char *)self + 0x9018) + idx * 0x1c,
                    list, *(unsigned short *)(*(char **)((char *)self + 0x9018) + idx * 0x1c + 8));
    for (i = 0; i < n; i++) {
        char *obj = (char *)list[i];
        (*(void (**)(char *, void *))(*(char **)(obj + 0x1c) + 0x18))(obj, arg);
    }
    {
        char *o = *(char **)self;
        (*(void (**)(char *))(*(char **)o + 0xc))(o);
    }
}
#pragma pop
