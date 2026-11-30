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

// Function: sub_001F23E0
// Address: 0x1f23e0 - 0x1f2490
void sub_001F23E0_0x1f23e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F23E0_0x1f23e0");
#endif

    switch (ctx->pc) {
        case 0x1f23f8u: goto label_1f23f8;
        case 0x1f2404u: goto label_1f2404;
        case 0x1f2414u: goto label_1f2414;
        case 0x1f241cu: goto label_1f241c;
        case 0x1f2438u: goto label_1f2438;
        case 0x1f2450u: goto label_1f2450;
        case 0x1f245cu: goto label_1f245c;
        case 0x1f2470u: goto label_1f2470;
        default: break;
    }

    ctx->pc = 0x1f23e0u;

    // 0x1f23e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f23e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f23e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f23e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f23e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f23e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f23ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f23ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23f0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F23F0u;
    SET_GPR_U32(ctx, 31, 0x1F23F8u);
    ctx->pc = 0x1F23F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F23F0u;
    // 0x1f23f4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F23F0u, 0x1F23F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23F8u;
label_1f23f8:
    // 0x1f23f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f23f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f23fc: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F23FCu;
    SET_GPR_U32(ctx, 31, 0x1F2404u);
    ctx->pc = 0x1F2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F23FCu;
    // 0x1f2400: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F23FCu, 0x1F2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2404u;
label_1f2404:
    // 0x1f2404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f2404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2408: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f2408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f240c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F240Cu;
    SET_GPR_U32(ctx, 31, 0x1F2414u);
    ctx->pc = 0x1F2410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F240Cu;
    // 0x1f2410: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F240Cu, 0x1F2414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2414u;
label_1f2414:
    // 0x1f2414: 0xc046650  jal         func_119940
    ctx->pc = 0x1F2414u;
    SET_GPR_U32(ctx, 31, 0x1F241Cu);
    ctx->pc = 0x1F2418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2414u;
    // 0x1f2418: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F2414u, 0x1F241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F241Cu;
label_1f241c:
    // 0x1f241c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f241cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f2420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f2420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2424: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2428: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f2428u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f242c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f242cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f2430: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F2430u;
    SET_GPR_U32(ctx, 31, 0x1F2438u);
    ctx->pc = 0x1F2434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2430u;
    // 0x1f2434: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F2430u, 0x1F2438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2438u;
label_1f2438:
    // 0x1f2438: 0x92270734  lbu         $a3, 0x734($s1)
    ctx->pc = 0x1f2438u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1844)));
    // 0x1f243c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f243cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2440: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1f2440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1f2444: 0x26260048  addiu       $a2, $s1, 0x48
    ctx->pc = 0x1f2444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x1f2448: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1F2448u;
    SET_GPR_U32(ctx, 31, 0x1F2450u);
    ctx->pc = 0x1F244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2448u;
    // 0x1f244c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1F2448u, 0x1F2450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2450u;
label_1f2450:
    // 0x1f2450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2454: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F2454u;
    SET_GPR_U32(ctx, 31, 0x1F245Cu);
    ctx->pc = 0x1F2458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2454u;
    // 0x1f2458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F2454u, 0x1F245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F245Cu;
label_1f245c:
    // 0x1f245c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f245cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f2460: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f2460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2464: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f2464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2468: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F2468u;
    SET_GPR_U32(ctx, 31, 0x1F2470u);
    ctx->pc = 0x1F246Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2468u;
    // 0x1f246c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F2468u, 0x1F2470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2470u;
label_1f2470:
    // 0x1f2470: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2474: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f2474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f2478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f247c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f247cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2480: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2480u;
        // 0x1f2484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2488u;
    // 0x1f2488: 0x0  nop
    ctx->pc = 0x1f2488u;
    // NOP
    // 0x1f248c: 0x0  nop
    ctx->pc = 0x1f248cu;
    // NOP
    ctx->pc = 0x1f2490u;
}
