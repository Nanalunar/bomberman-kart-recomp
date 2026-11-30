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

// Function: sub_00199580
// Address: 0x199580 - 0x199630
void sub_00199580_0x199580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199580_0x199580");
#endif

    switch (ctx->pc) {
        case 0x19959cu: goto label_19959c;
        case 0x1995a8u: goto label_1995a8;
        case 0x1995bcu: goto label_1995bc;
        case 0x1995d8u: goto label_1995d8;
        case 0x1995e8u: goto label_1995e8;
        case 0x19960cu: goto label_19960c;
        default: break;
    }

    ctx->pc = 0x199580u;

    // 0x199580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x199580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x199584: 0x3c04009b  lui         $a0, 0x9B
    ctx->pc = 0x199584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)155 << 16));
    // 0x199588: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x199588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19958c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19958cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x199590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x199590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x199594: 0xc0599a4  jal         func_166690
    ctx->pc = 0x199594u;
    SET_GPR_U32(ctx, 31, 0x19959Cu);
    ctx->pc = 0x199598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199594u;
    // 0x199598: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x199594u, 0x19959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19959Cu;
label_19959c:
    // 0x19959c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19959cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1995a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1995a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1995a8:
    // 0x1995a8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1995a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1995ac: 0x24420990  addiu       $v0, $v0, 0x990
    ctx->pc = 0x1995acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2448));
    // 0x1995b0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1995b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1995b4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1995B4u;
    SET_GPR_U32(ctx, 31, 0x1995BCu);
    ctx->pc = 0x1995B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995B4u;
    // 0x1995b8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1995B4u, 0x1995BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995BCu;
label_1995bc:
    // 0x1995bc: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1995bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1995c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1995c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1995c4: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1995c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1995c8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1995C8u;
    {
        const bool branch_taken_0x1995c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1995CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1995C8u;
        // 0x1995cc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1995c8) {
            ctx->pc = 0x1995A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1995a8;
        }
    }
    ctx->pc = 0x1995D0u;
    // 0x1995d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1995d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1995d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1995d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1995d8:
    // 0x1995d8: 0x27828288  addiu       $v0, $gp, -0x7D78
    ctx->pc = 0x1995d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935176));
    // 0x1995dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1995dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1995e0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1995E0u;
    SET_GPR_U32(ctx, 31, 0x1995E8u);
    ctx->pc = 0x1995E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1995E0u;
    // 0x1995e4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1995E0u, 0x1995E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1995E8u;
label_1995e8:
    // 0x1995e8: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1995e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1995ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1995ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1995f0: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x1995f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1995f4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1995F4u;
    {
        const bool branch_taken_0x1995f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1995F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1995F4u;
        // 0x1995f8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1995f4) {
            ctx->pc = 0x1995D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1995d8;
        }
    }
    ctx->pc = 0x1995FCu;
    // 0x1995fc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1995FCu;
    {
        const bool branch_taken_0x1995fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x199600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1995FCu;
        // 0x199600: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1995fc) {
            ctx->pc = 0x19960Cu;
            goto label_19960c;
        }
    }
    ctx->pc = 0x199604u;
    // 0x199604: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x199604u;
    SET_GPR_U32(ctx, 31, 0x19960Cu);
    ctx->pc = 0x199608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199604u;
    // 0x199608: 0x24849630  addiu       $a0, $a0, -0x69D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x199604u, 0x19960Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19960Cu;
label_19960c:
    // 0x19960c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19960cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x199610: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x199610u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x199614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x199618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x199618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19961c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19961cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199620: 0x3e00008  jr          $ra
    ctx->pc = 0x199620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199620u;
        // 0x199624: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199628u;
    // 0x199628: 0x0  nop
    ctx->pc = 0x199628u;
    // NOP
    // 0x19962c: 0x0  nop
    ctx->pc = 0x19962cu;
    // NOP
    ctx->pc = 0x199630u;
}
