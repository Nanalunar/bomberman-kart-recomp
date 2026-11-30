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

// Function: sub_00196A40
// Address: 0x196a40 - 0x196aa0
void sub_00196A40_0x196a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196A40_0x196a40");
#endif

    switch (ctx->pc) {
        case 0x196a70u: goto label_196a70;
        case 0x196a84u: goto label_196a84;
        default: break;
    }

    ctx->pc = 0x196a40u;

    // 0x196a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x196a44: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x196a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x196a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196a4c: 0x24a56ed0  addiu       $a1, $a1, 0x6ED0
    ctx->pc = 0x196a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28368));
    // 0x196a50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196a54: 0x24060700  addiu       $a2, $zero, 0x700
    ctx->pc = 0x196a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x196a58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x196a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196a5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x196a5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196a60: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x196a60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x196a64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x196a64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196a68: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x196A68u;
    SET_GPR_U32(ctx, 31, 0x196A70u);
    ctx->pc = 0x196A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196A68u;
    // 0x196a6c: 0x24846b00  addiu       $a0, $a0, 0x6B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x196A68u, 0x196A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196A70u;
label_196a70:
    // 0x196a70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x196a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196a74: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x196A74u;
    {
        const bool branch_taken_0x196a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x196a74) {
            ctx->pc = 0x196A84u;
            goto label_196a84;
        }
    }
    ctx->pc = 0x196A7Cu;
    // 0x196a7c: 0xc065aa8  jal         func_196AA0
    ctx->pc = 0x196A7Cu;
    SET_GPR_U32(ctx, 31, 0x196A84u);
    ctx->pc = 0x196A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196A7Cu;
    // 0x196a80: 0xa4900034  sh          $s0, 0x34($a0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AA0u, 0x196A7Cu, 0x196A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196A84u;
label_196a84:
    // 0x196a84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196a88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x196A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A8Cu;
        // 0x196a90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196A94u;
    // 0x196a94: 0x0  nop
    ctx->pc = 0x196a94u;
    // NOP
    // 0x196a98: 0x0  nop
    ctx->pc = 0x196a98u;
    // NOP
    // 0x196a9c: 0x0  nop
    ctx->pc = 0x196a9cu;
    // NOP
    ctx->pc = 0x196aa0u;
}
