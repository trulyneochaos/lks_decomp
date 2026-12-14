// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char pad[0x14];
    int (*getTypeObj)(void);
} G3dVtbl802F4C78;

typedef struct {
    G3dVtbl802F4C78* vtbl;
} G3dObj802F4C78;

/* The TypeObj returned by value from slot 0x14: only its name field is used. */
typedef struct {
    int nameLen;
    char name[1];
} TypeObj802F4C78;

const char* GetTypeName__TypeObj802F4C78(TypeObj802F4C78* self)
{
    return self->name;
}
