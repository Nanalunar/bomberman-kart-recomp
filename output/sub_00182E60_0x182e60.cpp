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

// Function: sub_00182E60
// Address: 0x182e60 - 0x182ee0
void sub_00182E60_0x182e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182E60_0x182e60");
#endif

    switch (ctx->pc) {
        case 0x182e84u: goto label_182e84;
        case 0x182e90u: goto label_182e90;
        case 0x182e98u: goto label_182e98;
        case 0x182ea4u: goto label_182ea4;
        case 0x182ebcu: goto label_182ebc;
        default: break;
    }

    ctx->pc = 0x182e60u;

    // 0x182e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x182e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x182e64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x182e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x182e68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x182e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x182e6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x182e6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182e70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x182e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x182e74: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x182e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182e78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x182e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x182e7c: 0xc060b68  jal         func_182DA0
    ctx->pc = 0x182E7Cu;
    SET_GPR_U32(ctx, 31, 0x182E84u);
    ctx->pc = 0x182E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182E7Cu;
    // 0x182e80: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182DA0u, 0x182E7Cu, 0x182E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182E84u;
label_182e84:
    // 0x182e84: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x182e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182e88: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x182E88u;
    SET_GPR_U32(ctx, 31, 0x182E90u);
    ctx->pc = 0x182E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182E88u;
    // 0x182e8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x182E88u, 0x182E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182E90u;
label_182e90:
    // 0x182e90: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x182E90u;
    SET_GPR_U32(ctx, 31, 0x182E98u);
    ctx->pc = 0x182E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182E90u;
    // 0x182e94: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x182E90u, 0x182E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182E98u;
label_182e98:
    // 0x182e98: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x182e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x182e9c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x182E9Cu;
    SET_GPR_U32(ctx, 31, 0x182EA4u);
    ctx->pc = 0x182EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182E9Cu;
    // 0x182ea0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x182E9Cu, 0x182EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182EA4u;
label_182ea4:
    // 0x182ea4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x182ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182ea8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x182ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182eac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x182eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182eb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x182eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182eb4: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x182EB4u;
    SET_GPR_U32(ctx, 31, 0x182EBCu);
    ctx->pc = 0x182EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182EB4u;
    // 0x182eb8: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x182EB4u, 0x182EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182EBCu;
label_182ebc:
    // 0x182ebc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x182ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182ec0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x182ec0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182ec4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182ec8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x182ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182ECCu;
        // 0x182ed0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182ED4u;
    // 0x182ed4: 0x0  nop
    ctx->pc = 0x182ed4u;
    // NOP
    // 0x182ed8: 0x0  nop
    ctx->pc = 0x182ed8u;
    // NOP
    // 0x182edc: 0x0  nop
    ctx->pc = 0x182edcu;
    // NOP
    ctx->pc = 0x182ee0u;
}
