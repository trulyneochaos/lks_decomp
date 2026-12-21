// g3d_obj.cpp: native C++ (nw4r::g3d::G3dObj).

typedef unsigned int u32;

extern "C" void MEMFreeToAllocator(void *, void *);
extern "C" char __vt__Q34nw4r3g3d6G3dObj[];

namespace nw4r {
namespace g3d {

class __declspec(novtable) G3dObj {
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

    enum G3dProcTask {
        G3DPROC_CHILD_DETACHED = 0x10001
    };

    static inline void operator delete(void *) {}

    virtual bool IsDerivedFrom(TypeObj other) const = 0;
    virtual void G3dProc(u32 task, u32 param, void* pInfo) = 0;
    virtual ~G3dObj();
    virtual const TypeObj GetTypeObj() const = 0;
    virtual const char* GetTypeName() const = 0;

    void Destroy();

private:
    G3dObj* mpParent; // at 0x4
    void* mpHeap;     // at 0x8
};

// nw4r::g3d::G3dObj::~G3dObj()
G3dObj::~G3dObj() {
    *(void**)this = __vt__Q34nw4r3g3d6G3dObj;
    MEMFreeToAllocator(mpHeap, this);
}

// nw4r::g3d::G3dObj::Destroy()
void G3dObj::Destroy() {
    G3dObj* pParent = mpParent;
    if (pParent != 0) {
        pParent->G3dProc(G3DPROC_CHILD_DETACHED, 0, this);
    }
    delete this;
}

} // namespace g3d
} // namespace nw4r
