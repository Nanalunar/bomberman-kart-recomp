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

// Function: sub_0012B480
// Address: 0x12b480 - 0x12b560
void sub_0012B480_0x12b480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B480_0x12b480");
#endif

    switch (ctx->pc) {
        case 0x12b4c0u: goto label_12b4c0;
        case 0x12b4d4u: goto label_12b4d4;
        case 0x12b4dcu: goto label_12b4dc;
        case 0x12b4e8u: goto label_12b4e8;
        case 0x12b4f4u: goto label_12b4f4;
        case 0x12b500u: goto label_12b500;
        case 0x12b50cu: goto label_12b50c;
        case 0x12b518u: goto label_12b518;
        case 0x12b524u: goto label_12b524;
        case 0x12b530u: goto label_12b530;
        case 0x12b538u: goto label_12b538;
        default: break;
    }

    ctx->pc = 0x12b480u;

    // 0x12b480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12b480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12b484: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x12b484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x12b488: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12b488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12b48c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12b48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12b490: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x12b490u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b494: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12b494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12b498: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x12b498u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b49c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b4a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x12b4a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b4a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b4a8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x12b4a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b4ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b4b0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x12b4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b4b4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x12b4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b4b8: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B4B8u;
    SET_GPR_U32(ctx, 31, 0x12B4C0u);
    ctx->pc = 0x12B4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B4B8u;
    // 0x12b4bc: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B4B8u, 0x12B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B4C0u;
label_12b4c0:
    // 0x12b4c0: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x12b4c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x12b4c4: 0x1420001c  bnez        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x12B4C4u;
    {
        const bool branch_taken_0x12b4c4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B4C4u;
        // 0x12b4c8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b4c4) {
            ctx->pc = 0x12B538u;
            goto label_12b538;
        }
    }
    ctx->pc = 0x12B4CCu;
    // 0x12b4cc: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B4CCu;
    SET_GPR_U32(ctx, 31, 0x12B4D4u);
    ctx->pc = 0x12B4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B4CCu;
    // 0x12b4d0: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B4CCu, 0x12B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B4D4u;
label_12b4d4:
    // 0x12b4d4: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B4D4u;
    SET_GPR_U32(ctx, 31, 0x12B4DCu);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B4D4u, 0x12B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B4DCu;
label_12b4dc:
    // 0x12b4dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b4e0: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B4E0u;
    SET_GPR_U32(ctx, 31, 0x12B4E8u);
    ctx->pc = 0x12B4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B4E0u;
    // 0x12b4e4: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B4E0u, 0x12B4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B4E8u;
label_12b4e8:
    // 0x12b4e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x12b4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b4ec: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B4ECu;
    SET_GPR_U32(ctx, 31, 0x12B4F4u);
    ctx->pc = 0x12B4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B4ECu;
    // 0x12b4f0: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B4ECu, 0x12B4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B4F4u;
label_12b4f4:
    // 0x12b4f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12b4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b4f8: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B4F8u;
    SET_GPR_U32(ctx, 31, 0x12B500u);
    ctx->pc = 0x12B4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B4F8u;
    // 0x12b4fc: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B4F8u, 0x12B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B500u;
label_12b500:
    // 0x12b500: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12b500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b504: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B504u;
    SET_GPR_U32(ctx, 31, 0x12B50Cu);
    ctx->pc = 0x12B508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B504u;
    // 0x12b508: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B504u, 0x12B50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B50Cu;
label_12b50c:
    // 0x12b50c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12b50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b510: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B510u;
    SET_GPR_U32(ctx, 31, 0x12B518u);
    ctx->pc = 0x12B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B510u;
    // 0x12b514: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B510u, 0x12B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B518u;
label_12b518:
    // 0x12b518: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b51c: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B51Cu;
    SET_GPR_U32(ctx, 31, 0x12B524u);
    ctx->pc = 0x12B520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B51Cu;
    // 0x12b520: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B51Cu, 0x12B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B524u;
label_12b524:
    // 0x12b524: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b528: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B528u;
    SET_GPR_U32(ctx, 31, 0x12B530u);
    ctx->pc = 0x12B52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B528u;
    // 0x12b52c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B528u, 0x12B530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B530u;
label_12b530:
    // 0x12b530: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B530u;
    {
        const bool branch_taken_0x12b530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B530u;
        // 0x12b534: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b530) {
            ctx->pc = 0x12B53Cu;
            goto label_12b53c;
        }
    }
    ctx->pc = 0x12B538u;
label_12b538:
    // 0x12b538: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b53c:
    // 0x12b53c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x12b53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12b540: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12b540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12b544: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12b544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12b548: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12b548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b54c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b54cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b550: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b554: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b558: 0x3e00008  jr          $ra
    ctx->pc = 0x12B558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B558u;
        // 0x12b55c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B560u;
}
