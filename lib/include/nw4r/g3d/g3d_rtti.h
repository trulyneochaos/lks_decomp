#ifndef NW4R_G3D_RTTI_H
#define NW4R_G3D_RTTI_H

/**
 * (Internal) Declare TypeObj for an object CLASS.
 */
#ifndef __NW4R_G3D_TYPEOBJ_DECL
#define __NW4R_G3D_TYPEOBJ_DECL(T)                                             \
    static const nw4r::g3d::G3dObj::ResNameDataT<sizeof(#T)> TYPE_NAME;
#endif

/**
 * (Internal) Declare data and methods common between base and derived types.
 */
#ifndef __NW4R_G3D_RTTI_DECL
#define __NW4R_G3D_RTTI_DECL(T)                                                \
public:                                                                        \
    virtual const TypeObj GetTypeObj() const {                                 \
        return nw4r::g3d::G3dObj::TypeObj(TYPE_NAME);                          \
    } /* at 0x14 */                                                            \
                                                                               \
    static const G3dObj::TypeObj GetTypeObjStatic() {                          \
        return nw4r::g3d::G3dObj::TypeObj(TYPE_NAME);                          \
    }                                                                          \
                                                                               \
    virtual const char* GetTypeName() const {                                  \
        return GetTypeObj().GetTypeName();                                     \
    } /* at 0x18 */                                                            \
                                                                               \
private:                                                                       \
    __NW4R_G3D_TYPEOBJ_DECL(T);
#endif

/**
 * Declare data and methods common between base and derived types.
 */
#ifndef NW4R_G3D_RTTI_DEF
#define NW4R_G3D_RTTI_DEF(T)                                                   \
    const nw4r::g3d::G3dObj::ResNameDataT<sizeof(#T)> T::TYPE_NAME = {         \
        sizeof(#T), #T}
#endif

/**
 * Define type RTTI (base type).
 */
#ifndef NW4R_G3D_RTTI_DECL_BASE
#define NW4R_G3D_RTTI_DECL_BASE(T)                                             \
    __NW4R_G3D_RTTI_DECL(T);                                                   \
                                                                               \
public:                                                                        \
    virtual bool IsDerivedFrom(nw4r::g3d::G3dObj::TypeObj other) const {       \
        return other == GetTypeObjStatic();                                    \
    } /* at 0x8 */
#endif

/**
 * Define type RTTI (derived type).
 */
#ifndef NW4R_G3D_RTTI_DECL_DERIVED
#define NW4R_G3D_RTTI_DECL_DERIVED(T, BASE)                                    \
    __NW4R_G3D_RTTI_DECL(T);                                                   \
                                                                               \
public:                                                                        \
    virtual bool IsDerivedFrom(nw4r::g3d::G3dObj::TypeObj other) const {       \
        return other == GetTypeObjStatic() ? true                              \
                                           : BASE::IsDerivedFrom(other);       \
    } /* at 0x8 */
#endif

#endif
