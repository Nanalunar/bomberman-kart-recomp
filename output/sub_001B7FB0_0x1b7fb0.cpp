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

// Function: sub_001B7FB0
// Address: 0x1b7fb0 - 0x1b80b0
void sub_001B7FB0_0x1b7fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7FB0_0x1b7fb0");
#endif

    switch (ctx->pc) {
        case 0x1b7fd0u: goto label_1b7fd0;
        case 0x1b7fdcu: goto label_1b7fdc;
        case 0x1b8000u: goto label_1b8000;
        case 0x1b8014u: goto label_1b8014;
        case 0x1b8028u: goto label_1b8028;
        case 0x1b803cu: goto label_1b803c;
        case 0x1b8050u: goto label_1b8050;
        case 0x1b8064u: goto label_1b8064;
        case 0x1b8078u: goto label_1b8078;
        case 0x1b8090u: goto label_1b8090;
        default: break;
    }

    ctx->pc = 0x1b7fb0u;

    // 0x1b7fb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b7fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b7fb4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b7fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b7fb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b7fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b7fbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b7fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b7fc0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b7fc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7fc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b7fc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b7fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7fcc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b7fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b7fd0:
    // 0x1b7fd0: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x1b7fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1b7fd4: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1B7FD4u;
    SET_GPR_U32(ctx, 31, 0x1B7FDCu);
    ctx->pc = 0x1B7FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7FD4u;
    // 0x1b7fd8: 0x8c440304  lw          $a0, 0x304($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1B7FD4u, 0x1B7FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7FDCu;
label_1b7fdc:
    // 0x1b7fdc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b7fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b7fe0: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1b7fe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b7fe4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B7FE4u;
    {
        const bool branch_taken_0x1b7fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7FE4u;
        // 0x1b7fe8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7fe4) {
            ctx->pc = 0x1B7FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7fd0;
        }
    }
    ctx->pc = 0x1B7FECu;
    // 0x1b7fec: 0x8e4402ec  lw          $a0, 0x2EC($s2)
    ctx->pc = 0x1b7fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 748)));
    // 0x1b7ff0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7FF0u;
    {
        const bool branch_taken_0x1b7ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7ff0) {
            ctx->pc = 0x1B8000u;
            goto label_1b8000;
        }
    }
    ctx->pc = 0x1B7FF8u;
    // 0x1b7ff8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B7FF8u;
    SET_GPR_U32(ctx, 31, 0x1B8000u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B7FF8u, 0x1B8000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8000u;
label_1b8000:
    // 0x1b8000: 0x8e4402f0  lw          $a0, 0x2F0($s2)
    ctx->pc = 0x1b8000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 752)));
    // 0x1b8004: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8004u;
    {
        const bool branch_taken_0x1b8004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8004) {
            ctx->pc = 0x1B8014u;
            goto label_1b8014;
        }
    }
    ctx->pc = 0x1B800Cu;
    // 0x1b800c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B800Cu;
    SET_GPR_U32(ctx, 31, 0x1B8014u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B800Cu, 0x1B8014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8014u;
label_1b8014:
    // 0x1b8014: 0x8e4402f4  lw          $a0, 0x2F4($s2)
    ctx->pc = 0x1b8014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 756)));
    // 0x1b8018: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8018u;
    {
        const bool branch_taken_0x1b8018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8018) {
            ctx->pc = 0x1B8028u;
            goto label_1b8028;
        }
    }
    ctx->pc = 0x1B8020u;
    // 0x1b8020: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B8020u;
    SET_GPR_U32(ctx, 31, 0x1B8028u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B8020u, 0x1B8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8028u;
label_1b8028:
    // 0x1b8028: 0x8e4402f8  lw          $a0, 0x2F8($s2)
    ctx->pc = 0x1b8028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 760)));
    // 0x1b802c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B802Cu;
    {
        const bool branch_taken_0x1b802c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b802c) {
            ctx->pc = 0x1B803Cu;
            goto label_1b803c;
        }
    }
    ctx->pc = 0x1B8034u;
    // 0x1b8034: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B8034u;
    SET_GPR_U32(ctx, 31, 0x1B803Cu);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B8034u, 0x1B803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B803Cu;
label_1b803c:
    // 0x1b803c: 0x8e4402fc  lw          $a0, 0x2FC($s2)
    ctx->pc = 0x1b803cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 764)));
    // 0x1b8040: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8040u;
    {
        const bool branch_taken_0x1b8040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8040) {
            ctx->pc = 0x1B8050u;
            goto label_1b8050;
        }
    }
    ctx->pc = 0x1B8048u;
    // 0x1b8048: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B8048u;
    SET_GPR_U32(ctx, 31, 0x1B8050u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B8048u, 0x1B8050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8050u;
label_1b8050:
    // 0x1b8050: 0x8e440300  lw          $a0, 0x300($s2)
    ctx->pc = 0x1b8050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 768)));
    // 0x1b8054: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8054u;
    {
        const bool branch_taken_0x1b8054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8054) {
            ctx->pc = 0x1B8064u;
            goto label_1b8064;
        }
    }
    ctx->pc = 0x1B805Cu;
    // 0x1b805c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B805Cu;
    SET_GPR_U32(ctx, 31, 0x1B8064u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B805Cu, 0x1B8064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8064u;
label_1b8064:
    // 0x1b8064: 0x8e440210  lw          $a0, 0x210($s2)
    ctx->pc = 0x1b8064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 528)));
    // 0x1b8068: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8068u;
    {
        const bool branch_taken_0x1b8068 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8068) {
            ctx->pc = 0x1B807Cu;
            goto label_1b807c;
        }
    }
    ctx->pc = 0x1B8070u;
    // 0x1b8070: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B8070u;
    SET_GPR_U32(ctx, 31, 0x1B8078u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B8070u, 0x1B8078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8078u;
label_1b8078:
    // 0x1b8078: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x1b8078u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
label_1b807c:
    // 0x1b807c: 0x8e440180  lw          $a0, 0x180($s2)
    ctx->pc = 0x1b807cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 384)));
    // 0x1b8080: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8080u;
    {
        const bool branch_taken_0x1b8080 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8080) {
            ctx->pc = 0x1B8090u;
            goto label_1b8090;
        }
    }
    ctx->pc = 0x1B8088u;
    // 0x1b8088: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B8088u;
    SET_GPR_U32(ctx, 31, 0x1B8090u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B8088u, 0x1B8090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8090u;
label_1b8090:
    // 0x1b8090: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b8090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b8094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8098: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b8098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b809c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b809cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b80a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b80a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b80a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B80A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80A4u;
        // 0x1b80a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B80A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B80ACu;
    // 0x1b80ac: 0x0  nop
    ctx->pc = 0x1b80acu;
    // NOP
    ctx->pc = 0x1b80b0u;
}
