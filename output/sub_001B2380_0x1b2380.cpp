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

// Function: sub_001B2380
// Address: 0x1b2380 - 0x1b2470
void sub_001B2380_0x1b2380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2380_0x1b2380");
#endif

    switch (ctx->pc) {
        case 0x1b23b0u: goto label_1b23b0;
        case 0x1b23bcu: goto label_1b23bc;
        case 0x1b23d4u: goto label_1b23d4;
        case 0x1b2404u: goto label_1b2404;
        case 0x1b241cu: goto label_1b241c;
        case 0x1b2438u: goto label_1b2438;
        case 0x1b2440u: goto label_1b2440;
        default: break;
    }

    ctx->pc = 0x1b2380u;

    // 0x1b2380: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b2380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b2384: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b2384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b2388: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1b2388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1b238c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b238cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b2390: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1b2390u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2394: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b2394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b2398: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b2398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b239c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b239cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b23a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b23a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b23a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b23a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b23a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b23a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b23ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b23acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b23b0:
    // 0x1b23b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b23b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b23b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B23B4u;
    {
        const bool branch_taken_0x1b23b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B23B4u;
        // 0x1b23b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b23b4) {
            ctx->pc = 0x1B23E8u;
            goto label_1b23e8;
        }
    }
    ctx->pc = 0x1B23BCu;
label_1b23bc:
    // 0x1b23bc: 0x0  nop
    ctx->pc = 0x1b23bcu;
    // NOP
    // 0x1b23c0: 0x8e820104  lw          $v0, 0x104($s4)
    ctx->pc = 0x1b23c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
    // 0x1b23c4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b23c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b23c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b23c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b23cc: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B23CCu;
    SET_GPR_U32(ctx, 31, 0x1B23D4u);
    ctx->pc = 0x1B23D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B23CCu;
    // 0x1b23d0: 0x26950104  addiu       $s5, $s4, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B23CCu, 0x1B23D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B23D4u;
label_1b23d4:
    // 0x1b23d4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1b23d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b23d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b23d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b23dc: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1b23dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1b23e0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b23e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b23e4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1b23e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_1b23e8:
    // 0x1b23e8: 0x2d3a021  addu        $s4, $s6, $s3
    ctx->pc = 0x1b23e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x1b23ec: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x1b23ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x1b23f0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1b23f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b23f4: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B23F4u;
    {
        const bool branch_taken_0x1b23f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b23f4) {
            ctx->pc = 0x1B23BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b23bc;
        }
    }
    ctx->pc = 0x1B23FCu;
    // 0x1b23fc: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B23FCu;
    SET_GPR_U32(ctx, 31, 0x1B2404u);
    ctx->pc = 0x1B2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B23FCu;
    // 0x1b2400: 0x8e840104  lw          $a0, 0x104($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B23FCu, 0x1B2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2404u;
label_1b2404:
    // 0x1b2404: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x1b2404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1b2408: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1b2408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b240c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B240Cu;
    {
        const bool branch_taken_0x1b240c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b240c) {
            ctx->pc = 0x1B241Cu;
            goto label_1b241c;
        }
    }
    ctx->pc = 0x1B2414u;
    // 0x1b2414: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B2414u;
    SET_GPR_U32(ctx, 31, 0x1B241Cu);
    ctx->pc = 0x1B2418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2414u;
    // 0x1b2418: 0x8e840008  lw          $a0, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B2414u, 0x1B241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B241Cu;
label_1b241c:
    // 0x1b241c: 0x0  nop
    ctx->pc = 0x1b241cu;
    // NOP
    // 0x1b2420: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b2420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b2424: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x1b2424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b2428: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B2428u;
    {
        const bool branch_taken_0x1b2428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2428u;
        // 0x1b242c: 0x26730104  addiu       $s3, $s3, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2428) {
            ctx->pc = 0x1B23B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b23b0;
        }
    }
    ctx->pc = 0x1B2430u;
    // 0x1b2430: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B2430u;
    SET_GPR_U32(ctx, 31, 0x1B2438u);
    ctx->pc = 0x1B2434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2430u;
    // 0x1b2434: 0x8ec40004  lw          $a0, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B2430u, 0x1B2438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2438u;
label_1b2438:
    // 0x1b2438: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B2438u;
    SET_GPR_U32(ctx, 31, 0x1B2440u);
    ctx->pc = 0x1B243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2438u;
    // 0x1b243c: 0x8ec40000  lw          $a0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B2438u, 0x1B2440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2440u;
label_1b2440:
    // 0x1b2440: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b2440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b2444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2448: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1b2448u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b244c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b244cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b2450: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b2450u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b2454: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b2454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b2458: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b2458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b245c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b245cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2460: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2464: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2464u;
        // 0x1b2468: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B246Cu;
    // 0x1b246c: 0x0  nop
    ctx->pc = 0x1b246cu;
    // NOP
    ctx->pc = 0x1b2470u;
}
