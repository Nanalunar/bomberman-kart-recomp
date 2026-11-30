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

// Function: sub_00119A90
// Address: 0x119a90 - 0x119ad0
void sub_00119A90_0x119a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119A90_0x119a90");
#endif

    ctx->pc = 0x119a90u;

    // 0x119a90: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x119a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x119a94: 0x2463a580  addiu       $v1, $v1, -0x5A80
    ctx->pc = 0x119a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944128));
    // 0x119a98: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x119a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119a9c: 0x80840000  lb          $a0, 0x0($a0)
    ctx->pc = 0x119a9cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x119aa0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x119aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119aa4: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x119AA4u;
    {
        const bool branch_taken_0x119aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x119AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AA4u;
        // 0x119aa8: 0x42900  sll         $a1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119aa4) {
            ctx->pc = 0x119AC4u;
            goto label_119ac4;
        }
    }
    ctx->pc = 0x119AACu;
    // 0x119aac: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x119aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x119ab0: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x119ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x119ab4: 0x2463ee7c  addiu       $v1, $v1, -0x1184
    ctx->pc = 0x119ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962812));
    // 0x119ab8: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x119ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x119abc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x119abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119ac0: 0xe46c0000  swc1        $f12, 0x0($v1)
    ctx->pc = 0x119ac0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_119ac4:
    // 0x119ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x119AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119ACCu;
    // 0x119acc: 0x0  nop
    ctx->pc = 0x119accu;
    // NOP
    ctx->pc = 0x119ad0u;
}
