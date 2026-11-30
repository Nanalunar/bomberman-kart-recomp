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

// Function: sub_00174780
// Address: 0x174780 - 0x174800
void sub_00174780_0x174780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174780_0x174780");
#endif

    switch (ctx->pc) {
        case 0x17479cu: goto label_17479c;
        case 0x1747b8u: goto label_1747b8;
        case 0x1747c0u: goto label_1747c0;
        case 0x1747c8u: goto label_1747c8;
        case 0x1747dcu: goto label_1747dc;
        case 0x1747e4u: goto label_1747e4;
        default: break;
    }

    ctx->pc = 0x174780u;

    // 0x174780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x174780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x174784: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x174784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x174788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x174788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17478c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17478cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x174790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x174790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174794: 0xc049250  jal         func_124940
    ctx->pc = 0x174794u;
    SET_GPR_U32(ctx, 31, 0x17479Cu);
    ctx->pc = 0x174798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174794u;
    // 0x174798: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x174794u, 0x17479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17479Cu;
label_17479c:
    // 0x17479c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17479cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1747a0: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1747A0u;
    {
        const bool branch_taken_0x1747a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1747A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1747A0u;
        // 0x1747a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1747a0) {
            ctx->pc = 0x1747C0u;
            goto label_1747c0;
        }
    }
    ctx->pc = 0x1747A8u;
    // 0x1747a8: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x1747a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x1747ac: 0xa600025a  sh          $zero, 0x25A($s0)
    ctx->pc = 0x1747acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 602), (uint16_t)GPR_U32(ctx, 0));
    // 0x1747b0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1747B0u;
    SET_GPR_U32(ctx, 31, 0x1747B8u);
    ctx->pc = 0x1747B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1747B0u;
    // 0x1747b4: 0x24845910  addiu       $a0, $a0, 0x5910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1747B0u, 0x1747B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1747B8u;
label_1747b8:
    // 0x1747b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1747B8u;
    {
        const bool branch_taken_0x1747b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1747BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1747B8u;
        // 0x1747bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1747b8) {
            ctx->pc = 0x1747E8u;
            goto label_1747e8;
        }
    }
    ctx->pc = 0x1747C0u;
label_1747c0:
    // 0x1747c0: 0xc049250  jal         func_124940
    ctx->pc = 0x1747C0u;
    SET_GPR_U32(ctx, 31, 0x1747C8u);
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1747C0u, 0x1747C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1747C8u;
label_1747c8:
    // 0x1747c8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1747c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1747cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1747CCu;
    {
        const bool branch_taken_0x1747cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1747D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1747CCu;
        // 0x1747d0: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1747cc) {
            ctx->pc = 0x1747DCu;
            goto label_1747dc;
        }
    }
    ctx->pc = 0x1747D4u;
    // 0x1747d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1747D4u;
    {
        const bool branch_taken_0x1747d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1747D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1747D4u;
        // 0x1747d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1747d4) {
            ctx->pc = 0x1747E8u;
            goto label_1747e8;
        }
    }
    ctx->pc = 0x1747DCu;
label_1747dc:
    // 0x1747dc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1747DCu;
    SET_GPR_U32(ctx, 31, 0x1747E4u);
    ctx->pc = 0x1747E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1747DCu;
    // 0x1747e0: 0x24844800  addiu       $a0, $a0, 0x4800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1747DCu, 0x1747E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1747E4u;
label_1747e4:
    // 0x1747e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1747e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1747e8:
    // 0x1747e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1747e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1747ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1747ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1747f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1747f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1747f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1747F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1747F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1747F4u;
        // 0x1747f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1747F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1747FCu;
    // 0x1747fc: 0x0  nop
    ctx->pc = 0x1747fcu;
    // NOP
    ctx->pc = 0x174800u;
}
