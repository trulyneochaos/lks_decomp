// g3d_anmvis.cpp: native C++ (nw4r::g3d::AnmObj / AnmObjVis / AnmObjVisRes).

typedef unsigned int u32;

extern "C" unsigned char TYPE_NAME__Q34nw4r3g3d12AnmObjVisRes[];
extern "C" unsigned char TYPE_NAME__Q34nw4r3g3d9AnmObjVis[];
extern "C" unsigned char lbl_80489660[];
extern "C" unsigned char TYPE_NAME__Q34nw4r3g3d6G3dObj[];

namespace nw4r {
namespace g3d {

class G3dObj {
public:
    class TypeObj {
    public:
        struct ResNameDataPT {
            u32 len;     // at 0x0
            char str[4]; // at 0x4
        };

        explicit TypeObj(const ResNameDataPT& rName) : mName(&rName) {}

        u32 GetTypeID() const { return reinterpret_cast<u32>(mName); }
        const char* GetTypeName() const { return mName->str; }
        bool operator==(const TypeObj& rOther) const {
            return GetTypeID() == rOther.GetTypeID();
        }

    private:
        const ResNameDataPT* mName; // at 0x0
    };

    static inline void operator delete(void *) {}

    ~G3dObj();
};

class AnmObj : public G3dObj {
public:
    ~AnmObj() {}
};

class AnmObjVis : public AnmObj {
public:
    bool IsDerivedFrom(G3dObj::TypeObj other) const;
    ~AnmObjVis() {}
};

class AnmObjVisRes : public AnmObjVis {
public:
    bool IsDerivedFrom(G3dObj::TypeObj other) const;
    ~AnmObjVisRes();
};

// nw4r::g3d::AnmObjVis::IsDerivedFrom(nw4r::g3d::G3dObj::TypeObj) const
bool AnmObjVis::IsDerivedFrom(G3dObj::TypeObj other) const {
    void **p = (void **)&other;
    void **new_var;
    void **new_var2;
    new_var = &(*new_var2);
    new_var2 = p;
    if ((*new_var) == (void *)TYPE_NAME__Q34nw4r3g3d9AnmObjVis) {
        return 1;
    }
    if ((*p) == (void *)lbl_80489660) {
        return 1;
    }
    return (*p) == (void *)TYPE_NAME__Q34nw4r3g3d6G3dObj;
}

// nw4r::g3d::AnmObjVisRes::IsDerivedFrom(nw4r::g3d::G3dObj::TypeObj) const
bool AnmObjVisRes::IsDerivedFrom(G3dObj::TypeObj other) const {
    void **p = (void **)&other;
    void **new_var;
    void **new_var2;
    new_var = &(*new_var2);
    new_var2 = p;
    if ((*new_var) == (void *)TYPE_NAME__Q34nw4r3g3d12AnmObjVisRes) {
        return 1;
    }
    if ((*p) == (void *)TYPE_NAME__Q34nw4r3g3d9AnmObjVis) {
        return 1;
    }
    if ((*new_var2) == (void *)lbl_80489660) {
        return 1;
    }
    return (*p) == (void *)TYPE_NAME__Q34nw4r3g3d6G3dObj;
}

// nw4r::g3d::AnmObjVisRes::~AnmObjVisRes()
AnmObjVisRes::~AnmObjVisRes() {}

} // namespace g3d
} // namespace nw4r
