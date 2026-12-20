#ifndef NW4R_LYT_WINDOW_H
#define NW4R_LYT_WINDOW_H
#include <nw4r/types_nw4r.h>

#include <nw4r/lyt/lyt_common.h>
#include <nw4r/lyt/lyt_pane.h>

#include <nw4r/ut.h>

namespace nw4r {
namespace lyt {

// Forward declarations
class Material;
struct ResBlockSet;

/******************************************************************************
 *
 * InflationLRTB
 *
 ******************************************************************************/


namespace res {

/******************************************************************************
 *
 * WindowContent
 *
 ******************************************************************************/


/******************************************************************************
 *
 * WindowFrame
 *
 ******************************************************************************/


/******************************************************************************
 *
 * WND1 binary layout
 *
 ******************************************************************************/


} // NAMESPACE res

/******************************************************************************
 *
 * WindowFrameEnum
 *
 ******************************************************************************/
enum WindowFrameEnum {
    WINDOWFRAME_LT,
    WINDOWFRAME_RT,
    WINDOWFRAME_LB,
    WINDOWFRAME_RB,

    WINDOWFRAME_L,
    WINDOWFRAME_R,
    WINDOWFRAME_T,
    WINDOWFRAME_B,

    WINDOWFRAME_MAX
};

/******************************************************************************
 *
 * WindowFrameSize
 *
 ******************************************************************************/
struct WindowFrameSize {
    f32 l; // at 0x0
    f32 r; // at 0x4
    f32 t; // at 0x8
    f32 b; // at 0xC
};

/******************************************************************************
 *
 * Window
 *
 ******************************************************************************/
class Window : public Pane {
public:
    NW4R_UT_RTTI_DECL(Window);

public:
    Window(const res::Window* pRes, const ResBlockSet& rBlockSet);
    virtual ~Window(); // at 0x8

    virtual void DrawSelf(const DrawInfo& rInfo); // at 0x18
    virtual void AnimateSelf(ulong option);         // at 0x20

    virtual ut::Color GetVtxColor(ulong idx) const;       // at 0x24
    virtual void SetVtxColor(ulong idx, ut::Color color); // at 0x28
    virtual u8 GetVtxColorElement(ulong idx) const;       // at 0x34
    virtual void SetVtxColorElement(ulong idx, u8 value); // at 0x38

    virtual Material* FindMaterialByName(const char* pName,
                                         bool recursive); // at 0x40

    virtual void UnbindAnimationSelf(AnimTransform* pAnimTrans); // at 0x50

    using Pane::GetMaterial;

    virtual u8 GetMaterialNum() const;              // at 0x64
    virtual Material* GetMaterial(ulong idx) const; // at 0x6C

    virtual Material* GetContentMaterial() const;           // at 0x74
    virtual Material* GetFrameMaterial(ulong frameIdx) const; // at 0x78

protected:
    struct Frame {
        u8 textureFlip;      // at 0x0
        Material* pMaterial; // at 0x4

        Frame() : textureFlip(0), pMaterial(NULL) {}
        ~Frame();
    };

    struct Content {
        ut::Color vtxColors[VERTEXCOLOR_MAX]; // at 0x0
        detail::TexCoordAry texCoordAry;      // at 0x10
    };

protected:
    virtual void DrawContent(const math::VEC2& basePt,
                             const WindowFrameSize& frameSize,
                             u8 alpha); // at 0x7C

    virtual void DrawFrame(const math::VEC2& basePt, const Frame& frame,
                           const WindowFrameSize& frameSize,
                           u8 alpha); // at 0x80

    virtual void DrawFrame4(const math::VEC2& basePt, const Frame* frames,
                            const WindowFrameSize& frameSize,
                            u8 alpha); // at 0x84

    virtual void DrawFrame8(const math::VEC2& basePt, const Frame* frames,
                            const WindowFrameSize& frameSize,
                            u8 alpha); // at 0x88

    WindowFrameSize GetFrameSize(u8 frameNum, const Frame* frames);

private:
    void InitContent(u8 texNum);
    void InitFrame(u8 frameNum);
    void ReserveTexCoord(u8 num);

protected:
    InflationLRTB mContentInflation; // at 0xD4
    Content mContent;                // at 0xE4
    Frame* mFrames;                  // at 0xFC
    u8 mFrameNum;                    // at 0x100
};

} // NAMESPACE lyt
} // NAMESPACE nw4r

#endif
