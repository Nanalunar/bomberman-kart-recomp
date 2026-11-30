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

// Function: sub_0019A3E0
// Address: 0x19a3e0 - 0x19a490
void sub_0019A3E0_0x19a3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A3E0_0x19a3e0");
#endif

    switch (ctx->pc) {
        case 0x19a3fcu: goto label_19a3fc;
        case 0x19a408u: goto label_19a408;
        case 0x19a41cu: goto label_19a41c;
        case 0x19a438u: goto label_19a438;
        case 0x19a448u: goto label_19a448;
        case 0x19a46cu: goto label_19a46c;
        default: break;
    }

    ctx->pc = 0x19a3e0u;

    // 0x19a3e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19a3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19a3e4: 0x3c04009a  lui         $a0, 0x9A
    ctx->pc = 0x19a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)154 << 16));
    // 0x19a3e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19a3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19a3ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19a3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19a3f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a3f4: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19A3F4u;
    SET_GPR_U32(ctx, 31, 0x19A3FCu);
    ctx->pc = 0x19A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3F4u;
    // 0x19a3f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19A3F4u, 0x19A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3FCu;
label_19a3fc:
    // 0x19a3fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a400: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a404: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19a404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a408:
    // 0x19a408: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x19a408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x19a40c: 0x244209a0  addiu       $v0, $v0, 0x9A0
    ctx->pc = 0x19a40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2464));
    // 0x19a410: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19a410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x19a414: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19A414u;
    SET_GPR_U32(ctx, 31, 0x19A41Cu);
    ctx->pc = 0x19A418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A414u;
    // 0x19a418: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19A414u, 0x19A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A41Cu;
label_19a41c:
    // 0x19a41c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x19a41cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x19a420: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19a420u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19a424: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x19a424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a428: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19A428u;
    {
        const bool branch_taken_0x19a428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A428u;
        // 0x19a42c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a428) {
            ctx->pc = 0x19A408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a408;
        }
    }
    ctx->pc = 0x19A430u;
    // 0x19a430: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19a430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a434: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19a438:
    // 0x19a438: 0x27828290  addiu       $v0, $gp, -0x7D70
    ctx->pc = 0x19a438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935184));
    // 0x19a43c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x19a43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x19a440: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x19A440u;
    SET_GPR_U32(ctx, 31, 0x19A448u);
    ctx->pc = 0x19A444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A440u;
    // 0x19a444: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x19A440u, 0x19A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A448u;
label_19a448:
    // 0x19a448: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x19a448u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x19a44c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19a44cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19a450: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x19a450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x19a454: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19A454u;
    {
        const bool branch_taken_0x19a454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A454u;
        // 0x19a458: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a454) {
            ctx->pc = 0x19A438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a438;
        }
    }
    ctx->pc = 0x19A45Cu;
    // 0x19a45c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A45Cu;
    {
        const bool branch_taken_0x19a45c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A45Cu;
        // 0x19a460: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a45c) {
            ctx->pc = 0x19A46Cu;
            goto label_19a46c;
        }
    }
    ctx->pc = 0x19A464u;
    // 0x19a464: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x19A464u;
    SET_GPR_U32(ctx, 31, 0x19A46Cu);
    ctx->pc = 0x19A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A464u;
    // 0x19a468: 0x2484a490  addiu       $a0, $a0, -0x5B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x19A464u, 0x19A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A46Cu;
label_19a46c:
    // 0x19a46c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19a46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a470: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19a470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a474: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19a474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a47c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a480: 0x3e00008  jr          $ra
    ctx->pc = 0x19A480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A480u;
        // 0x19a484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A488u;
    // 0x19a488: 0x0  nop
    ctx->pc = 0x19a488u;
    // NOP
    // 0x19a48c: 0x0  nop
    ctx->pc = 0x19a48cu;
    // NOP
    ctx->pc = 0x19a490u;
}
