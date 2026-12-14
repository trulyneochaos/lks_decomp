// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj_8030584C Obj_8030584C;
typedef void* (*Method_8030584C)(Obj_8030584C*);

typedef struct {
    Method_8030584C method[6];
} VTable_8030584C;

struct Obj_8030584C {
    VTable_8030584C* vtable;
};

const char* fn_8030584C(Obj_8030584C* self) {
    return (const char*)self->vtable->method[5](self) + 4;
}
