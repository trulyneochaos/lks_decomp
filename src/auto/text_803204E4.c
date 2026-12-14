// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct unkClass unkClass;
typedef struct unkClassVtbl unkClassVtbl;

struct unkClassVtbl {
    void *pADummy;  /* +0x00 */
    const char *(*fn_14)(unkClass *self);  /* +0x14 */
};

struct unkClass {
    unkClassVtbl *vtable;  /* +0x00 */
};

extern const char *fn_803204E4_(void *self);
const char *fn_803204E4(void *self)
{
    return fn_803204E4_(self) + 4;
}
