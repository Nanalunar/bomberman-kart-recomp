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

// Function: sub_0012B7B0
// Address: 0x12b7b0 - 0x12b830
void sub_0012B7B0_0x12b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B7B0_0x12b7b0");
#endif

    switch (ctx->pc) {
        case 0x12b7d0u: goto label_12b7d0;
        case 0x12b7e4u: goto label_12b7e4;
        case 0x12b7ecu: goto label_12b7ec;
        case 0x12b7f8u: goto label_12b7f8;
        case 0x12b804u: goto label_12b804;
        case 0x12b810u: goto label_12b810;
        case 0x12b818u: goto label_12b818;
        default: break;
    }

    ctx->pc = 0x12b7b0u;

    // 0x12b7b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12b7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12b7b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12b7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12b7b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b7bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b7c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12b7c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b7c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x12b7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b7c8: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B7C8u;
    SET_GPR_U32(ctx, 31, 0x12B7D0u);
    ctx->pc = 0x12B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B7C8u;
    // 0x12b7cc: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B7C8u, 0x12B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B7D0u;
label_12b7d0:
    // 0x12b7d0: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x12b7d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12b7d4: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x12B7D4u;
    {
        const bool branch_taken_0x12b7d4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B7D4u;
        // 0x12b7d8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b7d4) {
            ctx->pc = 0x12B818u;
            goto label_12b818;
        }
    }
    ctx->pc = 0x12B7DCu;
    // 0x12b7dc: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B7DCu;
    SET_GPR_U32(ctx, 31, 0x12B7E4u);
    ctx->pc = 0x12B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B7DCu;
    // 0x12b7e0: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B7DCu, 0x12B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B7E4u;
label_12b7e4:
    // 0x12b7e4: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B7E4u;
    SET_GPR_U32(ctx, 31, 0x12B7ECu);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B7E4u, 0x12B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B7ECu;
label_12b7ec:
    // 0x12b7ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b7f0: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B7F0u;
    SET_GPR_U32(ctx, 31, 0x12B7F8u);
    ctx->pc = 0x12B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B7F0u;
    // 0x12b7f4: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B7F0u, 0x12B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B7F8u;
label_12b7f8:
    // 0x12b7f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b7fc: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B7FCu;
    SET_GPR_U32(ctx, 31, 0x12B804u);
    ctx->pc = 0x12B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B7FCu;
    // 0x12b800: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B7FCu, 0x12B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B804u;
label_12b804:
    // 0x12b804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b808: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B808u;
    SET_GPR_U32(ctx, 31, 0x12B810u);
    ctx->pc = 0x12B80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B808u;
    // 0x12b80c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B808u, 0x12B810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B810u;
label_12b810:
    // 0x12b810: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B810u;
    {
        const bool branch_taken_0x12b810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B810u;
        // 0x12b814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b810) {
            ctx->pc = 0x12B81Cu;
            goto label_12b81c;
        }
    }
    ctx->pc = 0x12B818u;
label_12b818:
    // 0x12b818: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b81c:
    // 0x12b81c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12b81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b828: 0x3e00008  jr          $ra
    ctx->pc = 0x12B828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B828u;
        // 0x12b82c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B830u;
}
