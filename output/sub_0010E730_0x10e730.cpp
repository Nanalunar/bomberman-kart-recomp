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

// Function: sub_0010E730
// Address: 0x10e730 - 0x10e800
void sub_0010E730_0x10e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E730_0x10e730");
#endif

    switch (ctx->pc) {
        case 0x10e758u: goto label_10e758;
        case 0x10e76cu: goto label_10e76c;
        case 0x10e784u: goto label_10e784;
        case 0x10e794u: goto label_10e794;
        case 0x10e7c0u: goto label_10e7c0;
        case 0x10e7d0u: goto label_10e7d0;
        default: break;
    }

    ctx->pc = 0x10e730u;

    // 0x10e730: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x10e730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x10e734: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x10e734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e738: 0x34423c10  ori         $v0, $v0, 0x3C10
    ctx->pc = 0x10e738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15376);
    // 0x10e73c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x10e73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x10e740: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x10e740u;
    runtime->Store32(rdram, ctx, 0x10003C10u, GPR_U32(ctx, 4)); // MMIO: 0x10003c10
    // 0x10e744: 0x34633c20  ori         $v1, $v1, 0x3C20
    ctx->pc = 0x10e744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15392);
    // 0x10e748: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x10e748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x10e74c: 0x3e00008  jr          $ra
    ctx->pc = 0x10E74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E74Cu;
        // 0x10e750: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E754u;
    // 0x10e754: 0x0  nop
    ctx->pc = 0x10e754u;
    // NOP
label_10e758:
    // 0x10e758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10e758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10e75c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10e760: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10e760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10e764: 0xc043a0c  jal         func_10E830
    ctx->pc = 0x10E764u;
    SET_GPR_U32(ctx, 31, 0x10E76Cu);
    ctx->pc = 0x10E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E764u;
    // 0x10e768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E830u, 0x10E764u, 0x10E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E76Cu;
label_10e76c:
    // 0x10e76c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E76Cu;
    {
        const bool branch_taken_0x10e76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E76Cu;
        // 0x10e770: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e76c) {
            ctx->pc = 0x10E77Cu;
            goto label_10e77c;
        }
    }
    ctx->pc = 0x10E774u;
    // 0x10e774: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E774u;
    {
        const bool branch_taken_0x10e774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10e774) {
            ctx->pc = 0x10E784u;
            goto label_10e784;
        }
    }
    ctx->pc = 0x10E77Cu;
label_10e77c:
    // 0x10e77c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x10E77Cu;
    {
        const bool branch_taken_0x10e77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E77Cu;
        // 0x10e780: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e77c) {
            ctx->pc = 0x10E7B0u;
            goto label_10e7b0;
        }
    }
    ctx->pc = 0x10E784u;
label_10e784:
    // 0x10e784: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E784u;
    {
        const bool branch_taken_0x10e784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x10E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E784u;
        // 0x10e788: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e784) {
            ctx->pc = 0x10E794u;
            goto label_10e794;
        }
    }
    ctx->pc = 0x10E78Cu;
    // 0x10e78c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x10E78Cu;
    {
        const bool branch_taken_0x10e78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E78Cu;
        // 0x10e790: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e78c) {
            ctx->pc = 0x10E7A4u;
            goto label_10e7a4;
        }
    }
    ctx->pc = 0x10E794u;
label_10e794:
    // 0x10e794: 0x16030006  bne         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E794u;
    {
        const bool branch_taken_0x10e794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x10E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E794u;
        // 0x10e798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e794) {
            ctx->pc = 0x10E7B0u;
            goto label_10e7b0;
        }
    }
    ctx->pc = 0x10E79Cu;
    // 0x10e79c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x10e79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x10e7a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x10e7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_10e7a4:
    // 0x10e7a4: 0x34423c10  ori         $v0, $v0, 0x3C10
    ctx->pc = 0x10e7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15376);
    // 0x10e7a8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x10e7a8u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3)); // MMIO: 0x10003c10
    // 0x10e7ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10e7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10e7b0:
    // 0x10e7b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10e7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e7b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10e7b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x10E7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7B8u;
        // 0x10e7bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E7C0u;
label_10e7c0:
    // 0x10e7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10e7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10e7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10e7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10e7c8: 0xc043a0c  jal         func_10E830
    ctx->pc = 0x10E7C8u;
    SET_GPR_U32(ctx, 31, 0x10E7D0u);
    ctx->pc = 0x10E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E830u, 0x10E7C8u, 0x10E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E7D0u;
label_10e7d0:
    // 0x10e7d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x10e7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e7d4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10E7D4u;
    {
        const bool branch_taken_0x10e7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x10E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7D4u;
        // 0x10e7d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e7d4) {
            ctx->pc = 0x10E7F0u;
            goto label_10e7f0;
        }
    }
    ctx->pc = 0x10E7DCu;
    // 0x10e7dc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x10e7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x10e7e0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x10e7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10e7e4: 0x34633c10  ori         $v1, $v1, 0x3C10
    ctx->pc = 0x10e7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15376);
    // 0x10e7e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e7ec: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x10e7ecu;
    runtime->Store32(rdram, ctx, 0x10003C10u, GPR_U32(ctx, 4)); // MMIO: 0x10003c10
label_10e7f0:
    // 0x10e7f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10e7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x10E7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E7F4u;
        // 0x10e7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E7FCu;
    // 0x10e7fc: 0x0  nop
    ctx->pc = 0x10e7fcu;
    // NOP
    ctx->pc = 0x10e800u;
}
