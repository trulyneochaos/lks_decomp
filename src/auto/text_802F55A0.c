// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct RuntimeTypeInfo {
    const struct RuntimeTypeInfo* mParentTypeInfo;
};

static int isDerivedFrom2(const struct RuntimeTypeInfo* self, const struct RuntimeTypeInfo* a,
                          const struct RuntimeTypeInfo* b, const struct RuntimeTypeInfo* c,
                          const struct RuntimeTypeInfo* d, const struct RuntimeTypeInfo* e,
                          const struct RuntimeTypeInfo* f, const struct RuntimeTypeInfo* g) {
    const struct RuntimeTypeInfo* info;
    for (info = self; info != 0; info = info->mParentTypeInfo) {
        if (info == a || info == b || info == c || info == d || info == e || info == f || info == g) {
            return 1;
        }
    }
    return 0;
}

static int isDerivedFrom(const struct RuntimeTypeInfo* self, const struct RuntimeTypeInfo* typeInfo) {
    while (self != 0) {
        if (self == typeInfo) {
            return 1;
        }
        self = self->mParentTypeInfo;
    }
    return 0;
}

extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, int);
extern void dtor_802F5560(void*, int);
extern char lbl_8048869B[];
extern char lbl_804ADC68[];
extern char typeInfo__Q34nw4r3g3d6ResMdl[];
extern char typeInfo__Q34nw4r3g3d6ScnObj[];
extern char typeInfo__Q34nw4r3g3d8ScnGroup[];
extern char typeInfo__Q34nw4r3g3d7ScnRoot[];
extern char typeInfo__Q34nw4r3g3d7ScnLeaf[];
extern char typeInfo__Q34nw4r3g3d6ScnMdl[];
extern char typeInfo__Q34nw4r3g3d6AnmObj[];
typedef void (*Fn)(void*);
void dtor_802F55A0(void* self) {
    struct RuntimeTypeInfo* typeinfo;
    Fn fn;
    if (self == 0) {
        return;
    }
    *(void**)self = lbl_804ADC68;
    typeinfo = *(struct RuntimeTypeInfo**)self;
    if (!isDerivedFrom(typeinfo, (struct RuntimeTypeInfo*)typeInfo__Q34nw4r3g3d6ResMdl) ||
        !isDerivedFrom(typeinfo, (struct RuntimeTypeInfo*)typeInfo__Q34nw4r3g3d6ScnObj) ||
        !isDerivedFrom(typeinfo, (struct RuntimeTypeInfo*)typeInfo__Q34nw4r3g3d8ScnGroup) ||
        !isDerivedFrom(typeinfo, (struct RuntimeTypeInfo*)typeInfo__Q34nw4r3g3d7ScnRoot) ||
        !isDerivedFrom(typeinfo, (struct RuntimeTypeInfo*)typeInfo__Q34nw4r3g3d7ScnLeaf) ||
        !isDerivedFrom(typeinfo, (struct RuntimeTypeInfo*)typeInfo__Q34nw4r3g3d6ScnMdl) ||
        !isDerivedFrom(typeinfo, (struct RuntimeTypeInfo*)typeInfo__Q34nw4r3g3d6AnmObj)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xe4, lbl_8048869B + 0x61, 1);
    }
    fn = *(Fn*)((char*)*(void**)self + 0x44);
    fn(self);
    dtor_802F5560(self, 0);
}
