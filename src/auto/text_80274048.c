// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct SoundHandleHolder {
    char pad[0xb4];
    char list1[0xc];
    char list2[0xc];
    char list3[0xc];
    char pad2[4];
    char count[0x40];
} SoundHandleHolder;

extern char lbl_80557AA0;
extern char lbl_804DF8D0[];
extern char lbl_804DF8C0[];
extern char lbl_804A8D30[];
extern char lbl_804A8CBC[];
extern char lbl_804A8CF8[];
extern char lbl_804A8C98[];
extern char lbl_80479AC8[];
extern float lbl_8055CE84;
typedef struct SoundHandle {
    char pad[4];
    void *sound;
    char pad2[0x178];
} SoundHandle;
void fn_8028F170(SoundHandle *, int, void *, int, int, void *);
void fn_80272834(void *);
void __register_global_object(void *, void *, void *);
void __dt__Q44nw4r3snd6detail9AxManagerFv(void *, int);
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int OSGetTick(void);
void *memset(void *, int, unsigned int);
static void checkAux(int aux)
{
    int ok;

    ok = 0;
    if (aux >= 0 && aux < 3) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, aux, 0, 3);
    }
}

SoundHandleHolder *fn_8027185C(void);
void fn_80274048(void **handles, int aux)
{
    char *mgr;
    char *list;
    SoundHandle *arr[4];
    int t0;
    int i;
    int n;

    {
        int ok;
        ok = 0;
        if (aux >= 0 && aux < 3) {
            ok = 1;
        }
        if (ok == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479AC8, 0x21d, lbl_80479AC8 + 0x6a, aux, 0, 3);
        }
    }
    t0 = OSGetTick();
    if (!lbl_80557AA0) {
        fn_80272834(lbl_804DF8D0);
        __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    if (*(int *)lbl_804DF8D0 == 2) {
        n = 4;
        arr[0] = handles[0];
        arr[1] = handles[1];
        arr[2] = handles[2];
        arr[3] = handles[3];
    } else {
        n = 3;
        arr[0] = handles[0];
        arr[1] = handles[1];
        arr[2] = handles[2];
    }
    if (!lbl_80557AA0) {
        fn_80272834(lbl_804DF8D0);
        __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    mgr = lbl_804DF8D0;
    list = mgr + aux;
    if (*(unsigned char *)(list + 0xf0) != 0) {
        if (!lbl_80557AA0) {
            fn_80272834(mgr);
            __register_global_object(mgr, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
            lbl_80557AA0 = 1;
        }
        *(unsigned char *)(list + 0xf0) = *(unsigned char *)(list + 0xf0) - 1;
        for (i = 0; i < n; i++) {
            (void)memset(arr[i], 0, 0x180);
        }
        if (!lbl_80557AA0) {
            fn_80272834(lbl_804DF8D0);
            __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
            lbl_80557AA0 = 1;
        }
        *(int *)(lbl_804DF8D0 + 0xf4 + aux * 4) = OSGetTick() - t0;
        return;
    }
    if (!lbl_80557AA0) {
        fn_80272834(mgr);
        __register_global_object(mgr, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    {
        int ok;
        ok = 0;
        if (aux >= 0 && aux < 3) {
            ok = 1;
        }
        if (ok == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, aux, 0, 3);
        }
    }
    if (*(int *)(mgr + aux * 12 + 0xb4) == 0) {
        for (i = 0; i < n; i++) {
            (void)memset(arr[i], 0, 0x180);
        }
        if (!lbl_80557AA0) {
            fn_80272834(lbl_804DF8D0);
            __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
            lbl_80557AA0 = 1;
        }
        *(int *)(lbl_804DF8D0 + 0xf4 + aux * 4) = OSGetTick() - t0;
        return;
    }
    if (!lbl_80557AA0) {
        fn_80272834(lbl_804DF8D0);
        __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    {
        int ok;
        ok = 0;
        if (aux >= 0 && aux < 3) {
            ok = 1;
        }
        if (ok == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, aux, 0, 3);
        }
    }
    {
        SoundHandle **pp;
        SoundHandle **endp;

        pp = arr;
        endp = (SoundHandle **)(mgr + aux * 12 + 0xb8);
        while (pp != endp) {
            if (!lbl_80557AA0) {
                fn_80272834(lbl_804DF8D0);
                __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
                lbl_80557AA0 = 1;
            }
            if (*pp == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8CBC, 0x23d, lbl_804A8C98);
            }
            fn_8028F170(*pp, n, arr, 0, 0x180, lbl_804DF8D0);
            *pp = (SoundHandle *)(*(void **)((char *)*pp + 4));
            if (!lbl_80557AA0) {
                fn_80272834(lbl_804DF8D0);
                __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
                lbl_80557AA0 = 1;
            }
            {
                int ok;
                ok = 0;
                if (aux >= 0 && aux < 3) {
                    ok = 1;
                }
                if (ok == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, aux, 0, 3);
                }
            }
        }
    }
    if (!lbl_80557AA0) {
        fn_80272834(lbl_804DF8D0);
        __register_global_object(lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    *(int *)(lbl_804DF8D0 + 0xf4 + aux * 4) = OSGetTick() - t0;
}
