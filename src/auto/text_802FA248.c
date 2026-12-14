// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int unk0;
    const char* (*getTypeName)(void);
    const char* (*getTypeName1)(void);
    const char* (*getTypeName2)(void);
    const char* (*getTypeName3)(void);
    const char* (*getTypeName4)(void);
} vtable_t;

typedef struct {
    const vtable_t* vtable;
} obj_t;

const char* fn_802FA248(obj_t* obj) {
    vtable_t* vt = (vtable_t*)obj->vtable;
    return vt->getTypeName() + 4;
}
