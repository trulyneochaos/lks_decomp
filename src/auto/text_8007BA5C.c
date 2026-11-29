// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_800850A8(void *);
float fn_8007BA5C(void *p) {
    void *r = (*(void *(**)(void *))(*(char **)p + 0x30))(p);
    if (r != 0) return fn_800850A8(r);
    return 0.0f;
}
typedef struct VT_8007BA5C { char pad[0x30]; void *(*fn)(void *); } VT_8007BA5C;
typedef struct VO_8007BA5C { VT_8007BA5C *vtbl; } VO_8007BA5C;
