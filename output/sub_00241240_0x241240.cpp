#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00241240
// Address: 0x241240 - 0x241310
void sub_00241240_0x241240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241240_0x241240");
#endif

    ctx->pc = 0x241240u;

    // 0x241240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241244: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x241244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x241248: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x241248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x24124c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24124cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241250: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x241250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x241254: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241258: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x241258u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x24125c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24125cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241260: 0x8464002e  lh          $a0, 0x2E($v1)
    ctx->pc = 0x241260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x241264: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241268: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x241268u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x24126c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24126cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241270: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x241270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x241274: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241278: 0xa4640030  sh          $a0, 0x30($v1)
    ctx->pc = 0x241278u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x24127c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24127cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241280: 0x84640032  lh          $a0, 0x32($v1)
    ctx->pc = 0x241280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x241284: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241288: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x241288u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x24128c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24128cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241290: 0x84640034  lh          $a0, 0x34($v1)
    ctx->pc = 0x241290u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x241294: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x241294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241298: 0xa4640034  sh          $a0, 0x34($v1)
    ctx->pc = 0x241298u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 4));
    // 0x24129c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24129cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2412a0: 0x84640036  lh          $a0, 0x36($v1)
    ctx->pc = 0x2412a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x2412a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2412a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2412a8: 0xa4640036  sh          $a0, 0x36($v1)
    ctx->pc = 0x2412a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 4));
    // 0x2412ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2412acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2412b0: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x2412b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2412b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2412b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2412b8: 0xa4640038  sh          $a0, 0x38($v1)
    ctx->pc = 0x2412b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x2412bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2412bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2412c0: 0x8464003a  lh          $a0, 0x3A($v1)
    ctx->pc = 0x2412c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x2412c4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2412c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2412c8: 0xa464003a  sh          $a0, 0x3A($v1)
    ctx->pc = 0x2412c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 58), (uint16_t)GPR_U32(ctx, 4));
    // 0x2412cc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2412ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2412d0: 0x8464003c  lh          $a0, 0x3C($v1)
    ctx->pc = 0x2412d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x2412d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2412d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2412d8: 0xa464003c  sh          $a0, 0x3C($v1)
    ctx->pc = 0x2412d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 60), (uint16_t)GPR_U32(ctx, 4));
    // 0x2412dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2412dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2412e0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x2412e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x2412e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2412e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2412e8: 0xa4640040  sh          $a0, 0x40($v1)
    ctx->pc = 0x2412e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x2412ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2412ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2412f0: 0x84640042  lh          $a0, 0x42($v1)
    ctx->pc = 0x2412f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 66)));
    // 0x2412f4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2412f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2412f8: 0xa4640042  sh          $a0, 0x42($v1)
    ctx->pc = 0x2412f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 66), (uint16_t)GPR_U32(ctx, 4));
    // 0x2412fc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2412fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x241300: 0x3e00008  jr          $ra
    ctx->pc = 0x241300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241308u;
    // 0x241308: 0x0  nop
    ctx->pc = 0x241308u;
    // NOP
    // 0x24130c: 0x0  nop
    ctx->pc = 0x24130cu;
    // NOP
    ctx->pc = 0x241310u;
}
