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

// Function: sub_0012B330
// Address: 0x12b330 - 0x12b3d0
void sub_0012B330_0x12b330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B330_0x12b330");
#endif

    switch (ctx->pc) {
        case 0x12b358u: goto label_12b358;
        case 0x12b36cu: goto label_12b36c;
        case 0x12b374u: goto label_12b374;
        case 0x12b380u: goto label_12b380;
        case 0x12b38cu: goto label_12b38c;
        case 0x12b398u: goto label_12b398;
        case 0x12b3a4u: goto label_12b3a4;
        case 0x12b3acu: goto label_12b3ac;
        default: break;
    }

    ctx->pc = 0x12b330u;

    // 0x12b330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12b330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12b334: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12b334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12b338: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b33c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b340: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12b340u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b344: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b348: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12b348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b34c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x12b34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b350: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B350u;
    SET_GPR_U32(ctx, 31, 0x12B358u);
    ctx->pc = 0x12B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B350u;
    // 0x12b354: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B350u, 0x12B358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B358u;
label_12b358:
    // 0x12b358: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x12b358u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12b35c: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x12B35Cu;
    {
        const bool branch_taken_0x12b35c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B35Cu;
        // 0x12b360: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b35c) {
            ctx->pc = 0x12B3ACu;
            goto label_12b3ac;
        }
    }
    ctx->pc = 0x12B364u;
    // 0x12b364: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B364u;
    SET_GPR_U32(ctx, 31, 0x12B36Cu);
    ctx->pc = 0x12B368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B364u;
    // 0x12b368: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B364u, 0x12B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B36Cu;
label_12b36c:
    // 0x12b36c: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B36Cu;
    SET_GPR_U32(ctx, 31, 0x12B374u);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B36Cu, 0x12B374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B374u;
label_12b374:
    // 0x12b374: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b378: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B378u;
    SET_GPR_U32(ctx, 31, 0x12B380u);
    ctx->pc = 0x12B37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B378u;
    // 0x12b37c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B378u, 0x12B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B380u;
label_12b380:
    // 0x12b380: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12b380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b384: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B384u;
    SET_GPR_U32(ctx, 31, 0x12B38Cu);
    ctx->pc = 0x12B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B384u;
    // 0x12b388: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B384u, 0x12B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B38Cu;
label_12b38c:
    // 0x12b38c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b390: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B390u;
    SET_GPR_U32(ctx, 31, 0x12B398u);
    ctx->pc = 0x12B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B390u;
    // 0x12b394: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B390u, 0x12B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B398u;
label_12b398:
    // 0x12b398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b39c: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B39Cu;
    SET_GPR_U32(ctx, 31, 0x12B3A4u);
    ctx->pc = 0x12B3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B39Cu;
    // 0x12b3a0: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B39Cu, 0x12B3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B3A4u;
label_12b3a4:
    // 0x12b3a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B3A4u;
    {
        const bool branch_taken_0x12b3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B3A4u;
        // 0x12b3a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b3a4) {
            ctx->pc = 0x12B3B0u;
            goto label_12b3b0;
        }
    }
    ctx->pc = 0x12B3ACu;
label_12b3ac:
    // 0x12b3ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b3b0:
    // 0x12b3b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12b3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b3b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b3b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b3b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b3b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b3bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x12B3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B3C0u;
        // 0x12b3c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B3C8u;
    // 0x12b3c8: 0x0  nop
    ctx->pc = 0x12b3c8u;
    // NOP
    // 0x12b3cc: 0x0  nop
    ctx->pc = 0x12b3ccu;
    // NOP
    ctx->pc = 0x12b3d0u;
}
