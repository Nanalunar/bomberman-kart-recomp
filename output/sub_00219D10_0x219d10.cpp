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

// Function: sub_00219D10
// Address: 0x219d10 - 0x219d70
void sub_00219D10_0x219d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219D10_0x219d10");
#endif

    ctx->pc = 0x219d10u;

    // 0x219d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219d14: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x219d14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x219d18: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x219d18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x219d1c: 0x87a30000  lh          $v1, 0x0($sp)
    ctx->pc = 0x219d1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219d20: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x219d20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219d24: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x219d24u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x219d28: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x219d28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219d2c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x219d2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x219d30: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x219d30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x219d34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x219d34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x219d38: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x219d38u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219d3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x219d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x219d40: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x219d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219d44: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x219d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x219d48: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x219d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x219d4c: 0x8f839484  lw          $v1, -0x6B7C($gp)
    ctx->pc = 0x219d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939780)));
    // 0x219d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219d54: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x219d54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x219d58: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x219d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x219d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x219D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219D64u;
    // 0x219d64: 0x0  nop
    ctx->pc = 0x219d64u;
    // NOP
    // 0x219d68: 0x0  nop
    ctx->pc = 0x219d68u;
    // NOP
    // 0x219d6c: 0x0  nop
    ctx->pc = 0x219d6cu;
    // NOP
    ctx->pc = 0x219d70u;
}
