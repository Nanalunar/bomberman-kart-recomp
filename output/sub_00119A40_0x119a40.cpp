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

// Function: sub_00119A40
// Address: 0x119a40 - 0x119a90
void sub_00119A40_0x119a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119A40_0x119a40");
#endif

    switch (ctx->pc) {
        case 0x119a68u: goto label_119a68;
        default: break;
    }

    ctx->pc = 0x119a40u;

    // 0x119a40: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119a44: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119a48: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119a4c: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119a4cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119a50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119a54: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x119A54u;
    {
        const bool branch_taken_0x119a54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A54u;
        // 0x119a58: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a54) {
            ctx->pc = 0x119A68u;
            goto label_119a68;
        }
    }
    ctx->pc = 0x119A5Cu;
    // 0x119a5c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x119a5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119a60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x119A60u;
    {
        const bool branch_taken_0x119a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x119a60) {
            ctx->pc = 0x119A84u;
            goto label_119a84;
        }
    }
    ctx->pc = 0x119A68u;
label_119a68:
    // 0x119a68: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119a6c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119a70: 0x2442ee7c  addiu       $v0, $v0, -0x1184
    ctx->pc = 0x119a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962812));
    // 0x119a74: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x119a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x119a78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119a7c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x119a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119a80: 0x0  nop
    ctx->pc = 0x119a80u;
    // NOP
label_119a84:
    // 0x119a84: 0x3e00008  jr          $ra
    ctx->pc = 0x119A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119A8Cu;
    // 0x119a8c: 0x0  nop
    ctx->pc = 0x119a8cu;
    // NOP
    ctx->pc = 0x119a90u;
}
