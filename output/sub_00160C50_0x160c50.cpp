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

// Function: sub_00160C50
// Address: 0x160c50 - 0x160cf0
void sub_00160C50_0x160c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160C50_0x160c50");
#endif

    switch (ctx->pc) {
        case 0x160c94u: goto label_160c94;
        case 0x160cc8u: goto label_160cc8;
        case 0x160cd0u: goto label_160cd0;
        default: break;
    }

    ctx->pc = 0x160c50u;

    // 0x160c50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x160c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x160c54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x160c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x160c58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x160c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x160c5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x160c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x160c60: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x160c60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x160c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x160c68: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x160c68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c6c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x160c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160c74: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x160c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c78: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x160c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c7c: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x160c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x160c80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160c84: 0x24840bc0  addiu       $a0, $a0, 0xBC0
    ctx->pc = 0x160c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3008));
    // 0x160c88: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x160c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x160c8c: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x160C8Cu;
    SET_GPR_U32(ctx, 31, 0x160C94u);
    ctx->pc = 0x160C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160C8Cu;
    // 0x160c90: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x160C8Cu, 0x160C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160C94u;
label_160c94:
    // 0x160c94: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x160C94u;
    {
        const bool branch_taken_0x160c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x160c94) {
            ctx->pc = 0x160CD0u;
            goto label_160cd0;
        }
    }
    ctx->pc = 0x160C9Cu;
    // 0x160c9c: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x160c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x160ca0: 0x2407ff9c  addiu       $a3, $zero, -0x64
    ctx->pc = 0x160ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x160ca4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x160ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x160ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160cac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160cb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x160cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160cb4: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x160cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x160cb8: 0xac520014  sw          $s2, 0x14($v0)
    ctx->pc = 0x160cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 18));
    // 0x160cbc: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x160cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
    // 0x160cc0: 0xc04accc  jal         func_12B330
    ctx->pc = 0x160CC0u;
    SET_GPR_U32(ctx, 31, 0x160CC8u);
    ctx->pc = 0x160CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160CC0u;
    // 0x160cc4: 0xac530018  sw          $s3, 0x18($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B330u, 0x160CC0u, 0x160CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160CC8u;
label_160cc8:
    // 0x160cc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x160CC8u;
    {
        const bool branch_taken_0x160cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CC8u;
        // 0x160ccc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160cc8) {
            ctx->pc = 0x160CD4u;
            goto label_160cd4;
        }
    }
    ctx->pc = 0x160CD0u;
label_160cd0:
    // 0x160cd0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x160cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_160cd4:
    // 0x160cd4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x160cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x160cd8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x160cd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160cdc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x160cdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160ce0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160ce4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x160CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160CE8u;
        // 0x160cec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160CF0u;
}
