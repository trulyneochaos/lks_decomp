// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct unkClass unkClass;
typedef struct unkClassVtbl unkClassVtbl;

struct unkClassVtbl {
    void *pADummy;  /* +0x00 */
    void *pADummy1;  /* +0x04 */
    void *pADummy2;  /* +0x08 */
    void *pADummy3;  /* +0x0C */
    const char *(*fn_14)(unkClass *self);  /* +0x14 */
};

struct unkClass {
    unkClassVtbl *vtable;  /* +0x00 */
};

extern "C" const char *fn_803204E4_(void *self);
extern "C" const char *fn_803204E4(unkClass *self)
{
    return self->vtable->fn_14(self) + 4;
}
