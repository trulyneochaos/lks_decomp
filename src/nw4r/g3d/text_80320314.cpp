// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_804AEF40[];
extern char lbl_804AEF80[];
extern char lbl_8048C6C0[];
}

namespace nw4r {
namespace db {

void Panic(const char *file, int line, const char *fmt, ...);

} // namespace db

namespace g3d {

class G3dObj {
public:
    ~G3dObj();
};

} // namespace g3d
} // namespace nw4r

class IScnObjCallback {
public:
    virtual ~IScnObjCallback();
};

struct ScnGroupProxy {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void Remove(unsigned int idx);
};

struct ScnObjDtor : nw4r::g3d::G3dObj {
    inline ~ScnObjDtor() {
        *(void **)this = lbl_804AEF80;
        if (*(int *)((char *)this + 4) != 0) {
            nw4r::db::Panic(lbl_8048C6C0, 0x61, lbl_8048C6C0 + 0xf);
        }
        IScnObjCallback *pCallback =
            *(IScnObjCallback **)((char *)this + 0xd4);
        if (pCallback == 0) {
            return;
        }
        switch (*(unsigned char *)((char *)this + 0xd9)) {
        case 1:
            delete pCallback;
            break;
        }
    }
};

struct ScnGroupDtor : ScnObjDtor {
    inline ~ScnGroupDtor() {
        *(void **)this = lbl_804AEF40;
        if (*(int *)((char *)this + 4) != 0) {
            nw4r::db::Panic(lbl_8048C6C0, 0x36e, lbl_8048C6C0 + 0xf);
        }
        while (*(int *)((char *)this + 0xe4) != 0) {
            if (*(int *)((char *)this + 0xe4) != 0) {
                ((ScnGroupProxy *)this)->Remove(
                    *(int *)((char *)this + 0xe4) - 1);
            }
        }
    }
};

extern "C" void *dtor_80320314(void *self)
{
    ((ScnGroupDtor *)self)->ScnGroupDtor::~ScnGroupDtor();
    return self;
}
