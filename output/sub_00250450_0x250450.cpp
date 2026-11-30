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

// Function: sub_00250450
// Address: 0x250450 - 0x2504c0
void sub_00250450_0x250450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250450_0x250450");
#endif

    ctx->pc = 0x250450u;

    // 0x250450: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250454: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x250454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x250458: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x250458u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x25045c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x25045cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x250460: 0xa7a70030  sh          $a3, 0x30($sp)
    ctx->pc = 0x250460u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x250464: 0xa7a80040  sh          $t0, 0x40($sp)
    ctx->pc = 0x250464u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 8));
    // 0x250468: 0x3c040800  lui         $a0, 0x800
    ctx->pc = 0x250468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    // 0x25046c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x25046cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250470: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x250470u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x250474: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x250474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250478: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x250478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25047c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x25047cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x250480: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x250480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250484: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x250484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250488: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x250488u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x25048c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x25048cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250490: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x250490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250494: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x250494u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x250498: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x250498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25049c: 0xa0600064  sb          $zero, 0x64($v1)
    ctx->pc = 0x25049cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x2504a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2504a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2504a4: 0xa0600065  sb          $zero, 0x65($v1)
    ctx->pc = 0x2504a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x2504a8: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x2504a8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2504ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2504acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2504b0: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x2504b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x2504b4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2504b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2504b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2504B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2504B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2504C0u;
}
