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

// Function: sub_00149840
// Address: 0x149840 - 0x149920
void sub_00149840_0x149840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149840_0x149840");
#endif

    switch (ctx->pc) {
        case 0x149870u: goto label_149870;
        case 0x149878u: goto label_149878;
        case 0x149880u: goto label_149880;
        case 0x14989cu: goto label_14989c;
        case 0x1498c4u: goto label_1498c4;
        default: break;
    }

    ctx->pc = 0x149840u;

    // 0x149840: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x149840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x149844: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x149844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x149848: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x149848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14984c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14984cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x149850: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x149850u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149854: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x149854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x149858: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x149858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14985c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x149860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x149864: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x149864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x149868: 0xc046658  jal         func_119960
    ctx->pc = 0x149868u;
    SET_GPR_U32(ctx, 31, 0x149870u);
    ctx->pc = 0x14986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149868u;
    // 0x14986c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x149868u, 0x149870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149870u;
label_149870:
    // 0x149870: 0xc04665c  jal         func_119970
    ctx->pc = 0x149870u;
    SET_GPR_U32(ctx, 31, 0x149878u);
    ctx->pc = 0x149874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149870u;
    // 0x149874: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x149870u, 0x149878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149878u;
label_149878:
    // 0x149878: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x149878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14987c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14987cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_149880:
    // 0x149880: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x149880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x149884: 0x12a100  sll         $s4, $s2, 4
    ctx->pc = 0x149884u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x149888: 0x24551968  addiu       $s5, $v0, 0x1968
    ctx->pc = 0x149888u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 6504));
    // 0x14988c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x14988cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149890: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x149890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149894: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x149894u;
    SET_GPR_U32(ctx, 31, 0x14989Cu);
    ctx->pc = 0x149898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149894u;
    // 0x149898: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x149894u, 0x14989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14989Cu;
label_14989c:
    // 0x14989c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x14989Cu;
    {
        const bool branch_taken_0x14989c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14989c) {
            ctx->pc = 0x1498D4u;
            goto label_1498d4;
        }
    }
    ctx->pc = 0x1498A4u;
    // 0x1498a4: 0x8ec219ac  lw          $v0, 0x19AC($s6)
    ctx->pc = 0x1498a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 6572)));
    // 0x1498a8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1498a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1498ac: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1498acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1498b0: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1498B0u;
    {
        const bool branch_taken_0x1498b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1498B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1498B0u;
        // 0x1498b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1498b0) {
            ctx->pc = 0x1498CCu;
            goto label_1498cc;
        }
    }
    ctx->pc = 0x1498B8u;
    // 0x1498b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1498b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1498bc: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x1498BCu;
    SET_GPR_U32(ctx, 31, 0x1498C4u);
    ctx->pc = 0x1498C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1498BCu;
    // 0x1498c0: 0x240601f0  addiu       $a2, $zero, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x1498BCu, 0x1498C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1498C4u;
label_1498c4:
    // 0x1498c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1498C4u;
    {
        const bool branch_taken_0x1498c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1498C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1498C4u;
        // 0x1498c8: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1498c4) {
            ctx->pc = 0x1498D4u;
            goto label_1498d4;
        }
    }
    ctx->pc = 0x1498CCu;
label_1498cc:
    // 0x1498cc: 0x0  nop
    ctx->pc = 0x1498ccu;
    // NOP
    // 0x1498d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1498d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1498d4:
    // 0x1498d4: 0x0  nop
    ctx->pc = 0x1498d4u;
    // NOP
    // 0x1498d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1498d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1498dc: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1498dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1498e0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1498E0u;
    {
        const bool branch_taken_0x1498e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1498E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1498E0u;
        // 0x1498e4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1498e0) {
            ctx->pc = 0x149880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_149880;
        }
    }
    ctx->pc = 0x1498E8u;
    // 0x1498e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1498e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1498ec: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1498ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1498f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1498f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1498f4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1498f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1498f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1498f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1498fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1498fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x149900: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x149900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149904: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x149908: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x149908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14990c: 0x3e00008  jr          $ra
    ctx->pc = 0x14990Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14990Cu;
        // 0x149910: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14990Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149914u;
    // 0x149914: 0x0  nop
    ctx->pc = 0x149914u;
    // NOP
    // 0x149918: 0x0  nop
    ctx->pc = 0x149918u;
    // NOP
    // 0x14991c: 0x0  nop
    ctx->pc = 0x14991cu;
    // NOP
    ctx->pc = 0x149920u;
}
