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

// Function: sub_0012B830
// Address: 0x12b830 - 0x12b8d0
void sub_0012B830_0x12b830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B830_0x12b830");
#endif

    switch (ctx->pc) {
        case 0x12b858u: goto label_12b858;
        case 0x12b86cu: goto label_12b86c;
        case 0x12b874u: goto label_12b874;
        case 0x12b880u: goto label_12b880;
        case 0x12b88cu: goto label_12b88c;
        case 0x12b898u: goto label_12b898;
        case 0x12b8a4u: goto label_12b8a4;
        case 0x12b8acu: goto label_12b8ac;
        default: break;
    }

    ctx->pc = 0x12b830u;

    // 0x12b830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12b830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12b834: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12b834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12b838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b83c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b840: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12b840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b844: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b848: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12b848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b84c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x12b84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b850: 0xc04ffa4  jal         func_13FE90
    ctx->pc = 0x12B850u;
    SET_GPR_U32(ctx, 31, 0x12B858u);
    ctx->pc = 0x12B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B850u;
    // 0x12b854: 0x3404ffc0  ori         $a0, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FE90u, 0x12B850u, 0x12B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B858u;
label_12b858:
    // 0x12b858: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x12b858u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x12b85c: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x12B85Cu;
    {
        const bool branch_taken_0x12b85c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B85Cu;
        // 0x12b860: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b85c) {
            ctx->pc = 0x12B8ACu;
            goto label_12b8ac;
        }
    }
    ctx->pc = 0x12B864u;
    // 0x12b864: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B864u;
    SET_GPR_U32(ctx, 31, 0x12B86Cu);
    ctx->pc = 0x12B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B864u;
    // 0x12b868: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B864u, 0x12B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B86Cu;
label_12b86c:
    // 0x12b86c: 0xc04fe04  jal         func_13F810
    ctx->pc = 0x12B86Cu;
    SET_GPR_U32(ctx, 31, 0x12B874u);
    ctx->pc = 0x13F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F810u, 0x12B86Cu, 0x12B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B874u;
label_12b874:
    // 0x12b874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12b874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b878: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B878u;
    SET_GPR_U32(ctx, 31, 0x12B880u);
    ctx->pc = 0x12B87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B878u;
    // 0x12b87c: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B878u, 0x12B880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B880u;
label_12b880:
    // 0x12b880: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12b880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b884: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B884u;
    SET_GPR_U32(ctx, 31, 0x12B88Cu);
    ctx->pc = 0x12B888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B884u;
    // 0x12b888: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B884u, 0x12B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B88Cu;
label_12b88c:
    // 0x12b88c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12b88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b890: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B890u;
    SET_GPR_U32(ctx, 31, 0x12B898u);
    ctx->pc = 0x12B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B890u;
    // 0x12b894: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B890u, 0x12B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B898u;
label_12b898:
    // 0x12b898: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12b898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b89c: 0xc04ff78  jal         func_13FDE0
    ctx->pc = 0x12B89Cu;
    SET_GPR_U32(ctx, 31, 0x12B8A4u);
    ctx->pc = 0x12B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B89Cu;
    // 0x12b8a0: 0x3405ffc0  ori         $a1, $zero, 0xFFC0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDE0u, 0x12B89Cu, 0x12B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B8A4u;
label_12b8a4:
    // 0x12b8a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12B8A4u;
    {
        const bool branch_taken_0x12b8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8A4u;
        // 0x12b8a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b8a4) {
            ctx->pc = 0x12B8B0u;
            goto label_12b8b0;
        }
    }
    ctx->pc = 0x12B8ACu;
label_12b8ac:
    // 0x12b8ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12b8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12b8b0:
    // 0x12b8b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12b8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b8b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b8b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b8b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b8bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x12B8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8C0u;
        // 0x12b8c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B8C8u;
    // 0x12b8c8: 0x0  nop
    ctx->pc = 0x12b8c8u;
    // NOP
    // 0x12b8cc: 0x0  nop
    ctx->pc = 0x12b8ccu;
    // NOP
    ctx->pc = 0x12b8d0u;
}
