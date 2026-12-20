// text_80310C74.cpp: native C++.

extern "C" {
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *);
}

typedef struct
{
    char pad[0x70];
    unsigned flags;
} Obj_80310C74;

#define NW4R_DB_CHECK(cond, file, line, msg)                                  \
    do {                                                                      \
        if (!(cond))                                                          \
            Panic__Q24nw4r2dbFPCciPCce((file), (line), (msg));                \
    } while (0)

extern "C" {
void fn_803113AC(int *);
void PSMTXCopy(void *, void *);
extern char lbl_8048B678[];
extern char lbl_80497333[];
extern char lbl_8049730C[];
}

extern "C" void fn_80310C74(int **pp, void *mtx)
{
    int *res;
    if (pp[0] == 0)
    {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0x253, lbl_8048B678 + 0x35);
    }
    if (mtx != 0 && pp[0] != 0)
    {
        if (pp[0] == 0)
        {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497333, 0x8f, lbl_8049730C);
        }
        res = pp[0];
        if ((res[0x1c] & 0x8) == 0)
        {
            fn_803113AC((int *) pp);
            PSMTXCopy(res, mtx);
        }
    }
}
