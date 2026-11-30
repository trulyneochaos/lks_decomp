// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80144330(void *);
int fn_801443B0(void *);
int fn_80144400(void *);
int fn_801444DC(void *);
int fn_80144574(void *);
int fn_80144688(void *);
int fn_80144720(void *);
int fn_80144768(void *);

int fn_801442D0(char *p)
{
    switch (*(int *)*(int **)(p + 4)) {
    case 0xc4: return fn_80144330(p);
    case 0xc5: return fn_801443B0(p);
    case 0xc6: return fn_801443B0(p);
    case 0xc7: return fn_80144400(p);
    case 0xc8: return fn_801444DC(p);
    case 0xc9: return fn_80144574(p);
    case 0xca: return fn_80144688(p);
    case 0xcb: return fn_80144720(p);
    case 0xcc: return fn_801444DC(p);
    case 0xcd: return fn_80144688(p);
    case 0xce:
    case 0xe3: return fn_80144768(p);
    }
    return -1;
}
