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

// Function: sub_00110448
// Address: 0x110448 - 0x110560
void sub_00110448_0x110448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110448_0x110448");
#endif

    switch (ctx->pc) {
        case 0x11046cu: goto label_11046c;
        case 0x110488u: goto label_110488;
        case 0x110494u: goto label_110494;
        case 0x1104b0u: goto label_1104b0;
        case 0x1104b8u: goto label_1104b8;
        case 0x1104c0u: goto label_1104c0;
        case 0x1104d0u: goto label_1104d0;
        case 0x1104e0u: goto label_1104e0;
        case 0x1104f8u: goto label_1104f8;
        case 0x110514u: goto label_110514;
        case 0x110520u: goto label_110520;
        case 0x110530u: goto label_110530;
        case 0x110538u: goto label_110538;
        default: break;
    }

    ctx->pc = 0x110448u;

    // 0x110448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11044c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11044cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110450: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x110450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x110454: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x110454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110458: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11045c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11045cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x110460: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x110460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x110464: 0xc044422  jal         func_111088
    ctx->pc = 0x110464u;
    SET_GPR_U32(ctx, 31, 0x11046Cu);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x110464u, 0x11046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11046Cu;
label_11046c:
    // 0x11046c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11046cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110470: 0x3405f7c0  ori         $a1, $zero, 0xF7C0
    ctx->pc = 0x110470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63424);
    // 0x110474: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x110474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x110478: 0x4400033  bltz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x110478u;
    {
        const bool branch_taken_0x110478 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x11047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110478u;
        // 0x11047c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110478) {
            ctx->pc = 0x110548u;
            goto label_110548;
        }
    }
    ctx->pc = 0x110480u;
    // 0x110480: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x110480u;
    SET_GPR_U32(ctx, 31, 0x110488u);
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x110480u, 0x110488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110488u;
label_110488:
    // 0x110488: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11048c: 0xc0444ae  jal         func_1112B8
    ctx->pc = 0x11048Cu;
    SET_GPR_U32(ctx, 31, 0x110494u);
    ctx->pc = 0x1112B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1112B8u, 0x11048Cu, 0x110494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110494u;
label_110494:
    // 0x110494: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x110494u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x110498: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x110498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x11049c: 0x10207a  dsrl        $a0, $s0, 1
    ctx->pc = 0x11049cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> 1);
    // 0x1104a0: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1104A0u;
    {
        const bool branch_taken_0x1104a0 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1104A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1104A0u;
        // 0x1104a4: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1104a0) {
            ctx->pc = 0x1104B8u;
            goto label_1104b8;
        }
    }
    ctx->pc = 0x1104A8u;
    // 0x1104a8: 0xc0440e8  jal         func_1103A0
    ctx->pc = 0x1104A8u;
    SET_GPR_U32(ctx, 31, 0x1104B0u);
    ctx->pc = 0x1104ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1104A8u;
    // 0x1104ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1103A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1103A0u, 0x1104A8u, 0x1104B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104B0u;
label_1104b0:
    // 0x1104b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1104B0u;
    {
        const bool branch_taken_0x1104b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1104b0) {
            ctx->pc = 0x1104D0u;
            goto label_1104d0;
        }
    }
    ctx->pc = 0x1104B8u;
label_1104b8:
    // 0x1104b8: 0xc0440e8  jal         func_1103A0
    ctx->pc = 0x1104B8u;
    SET_GPR_U32(ctx, 31, 0x1104C0u);
    ctx->pc = 0x1103A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1103A0u, 0x1104B8u, 0x1104C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104C0u;
label_1104c0:
    // 0x1104c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1104c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1104c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104c8: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1104C8u;
    SET_GPR_U32(ctx, 31, 0x1104D0u);
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1104C8u, 0x1104D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104D0u;
label_1104d0:
    // 0x1104d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1104d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1104d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104d8: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x1104D8u;
    SET_GPR_U32(ctx, 31, 0x1104E0u);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x1104D8u, 0x1104E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104E0u;
label_1104e0:
    // 0x1104e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1104e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1104e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1104e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1104ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104f0: 0xc044422  jal         func_111088
    ctx->pc = 0x1104F0u;
    SET_GPR_U32(ctx, 31, 0x1104F8u);
    ctx->pc = 0x111088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111088u, 0x1104F0u, 0x1104F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1104F8u;
label_1104f8:
    // 0x1104f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1104f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1104fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1104fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110500: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x110500u;
    {
        const bool branch_taken_0x110500 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x110500) {
            ctx->pc = 0x110530u;
            goto label_110530;
        }
    }
    ctx->pc = 0x110508u;
    // 0x110508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x110508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11050c: 0xc0442ce  jal         func_110B38
    ctx->pc = 0x11050Cu;
    SET_GPR_U32(ctx, 31, 0x110514u);
    ctx->pc = 0x110B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110B38u, 0x11050Cu, 0x110514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110514u;
label_110514:
    // 0x110514: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x110514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110518: 0xc0444ae  jal         func_1112B8
    ctx->pc = 0x110518u;
    SET_GPR_U32(ctx, 31, 0x110520u);
    ctx->pc = 0x1112B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1112B8u, 0x110518u, 0x110520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110520u;
label_110520:
    // 0x110520: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x110520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x110524: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x110524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x110528: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x110528u;
    {
        const bool branch_taken_0x110528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110528u;
        // 0x11052c: 0x202802f  dsubu       $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) - GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110528) {
            ctx->pc = 0x110544u;
            goto label_110544;
        }
    }
    ctx->pc = 0x110530u;
label_110530:
    // 0x110530: 0xc0444ae  jal         func_1112B8
    ctx->pc = 0x110530u;
    SET_GPR_U32(ctx, 31, 0x110538u);
    ctx->pc = 0x1112B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1112B8u, 0x110530u, 0x110538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110538u;
label_110538:
    // 0x110538: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x110538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11053c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x11053cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x110540: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x110540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_110544:
    // 0x110544: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_110548:
    // 0x110548: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110548u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11054c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11054cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110550: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x110550u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110554: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x110554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x110558: 0x3e00008  jr          $ra
    ctx->pc = 0x110558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110558u;
        // 0x11055c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110560u;
}
