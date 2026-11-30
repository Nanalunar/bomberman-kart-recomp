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

// Function: sub_00137A40
// Address: 0x137a40 - 0x137ab0
void sub_00137A40_0x137a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137A40_0x137a40");
#endif

    switch (ctx->pc) {
        case 0x137a64u: goto label_137a64;
        case 0x137a70u: goto label_137a70;
        default: break;
    }

    ctx->pc = 0x137a40u;

    // 0x137a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x137a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x137a44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x137a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x137a48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x137a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x137a4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x137a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x137a50: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x137a50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137a54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137a58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x137a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137a5c: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x137A5Cu;
    SET_GPR_U32(ctx, 31, 0x137A64u);
    ctx->pc = 0x137A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137A5Cu;
    // 0x137a60: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x137A5Cu, 0x137A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137A64u;
label_137a64:
    // 0x137a64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x137a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137a68: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x137A68u;
    SET_GPR_U32(ctx, 31, 0x137A70u);
    ctx->pc = 0x137A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137A68u;
    // 0x137a6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x137A68u, 0x137A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137A70u;
label_137a70:
    // 0x137a70: 0x8c430af0  lw          $v1, 0xAF0($v0)
    ctx->pc = 0x137a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2800)));
    // 0x137a74: 0x70082a  slt         $at, $v1, $s0
    ctx->pc = 0x137a74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x137a78: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x137A78u;
    {
        const bool branch_taken_0x137a78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137a78) {
            ctx->pc = 0x137A94u;
            goto label_137a94;
        }
    }
    ctx->pc = 0x137A80u;
    // 0x137a80: 0x7a240000  lq          $a0, 0x0($s1)
    ctx->pc = 0x137a80u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x137a84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x137a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137a88: 0x7c440ae0  sq          $a0, 0xAE0($v0)
    ctx->pc = 0x137a88u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 2784), GPR_VEC(ctx, 4));
    // 0x137a8c: 0xac500af0  sw          $s0, 0xAF0($v0)
    ctx->pc = 0x137a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2800), GPR_U32(ctx, 16));
    // 0x137a90: 0xac430af4  sw          $v1, 0xAF4($v0)
    ctx->pc = 0x137a90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2804), GPR_U32(ctx, 3));
label_137a94:
    // 0x137a94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x137a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137a98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x137a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137a9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x137a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137aa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x137aa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137aa4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x137AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137AA8u;
        // 0x137aac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137AB0u;
}
