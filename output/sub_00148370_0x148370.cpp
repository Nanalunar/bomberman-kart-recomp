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

// Function: sub_00148370
// Address: 0x148370 - 0x148430
void sub_00148370_0x148370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148370_0x148370");
#endif

    switch (ctx->pc) {
        case 0x148388u: goto label_148388;
        case 0x148394u: goto label_148394;
        case 0x1483a4u: goto label_1483a4;
        case 0x1483acu: goto label_1483ac;
        case 0x1483c8u: goto label_1483c8;
        case 0x1483e0u: goto label_1483e0;
        case 0x1483f8u: goto label_1483f8;
        case 0x148404u: goto label_148404;
        case 0x148418u: goto label_148418;
        default: break;
    }

    ctx->pc = 0x148370u;

    // 0x148370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x148370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x148374: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x148374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x148378: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x148378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14837c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14837cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148380: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x148380u;
    SET_GPR_U32(ctx, 31, 0x148388u);
    ctx->pc = 0x148384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148380u;
    // 0x148384: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x148380u, 0x148388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148388u;
label_148388:
    // 0x148388: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x148388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14838c: 0xc047600  jal         func_11D800
    ctx->pc = 0x14838Cu;
    SET_GPR_U32(ctx, 31, 0x148394u);
    ctx->pc = 0x148390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14838Cu;
    // 0x148390: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x14838Cu, 0x148394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148394u;
label_148394:
    // 0x148394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x148394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148398: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x148398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x14839c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x14839Cu;
    SET_GPR_U32(ctx, 31, 0x1483A4u);
    ctx->pc = 0x1483A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14839Cu;
    // 0x1483a0: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x14839Cu, 0x1483A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1483A4u;
label_1483a4:
    // 0x1483a4: 0xc046650  jal         func_119940
    ctx->pc = 0x1483A4u;
    SET_GPR_U32(ctx, 31, 0x1483ACu);
    ctx->pc = 0x1483A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1483A4u;
    // 0x1483a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1483A4u, 0x1483ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1483ACu;
label_1483ac:
    // 0x1483ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1483acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1483b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1483b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1483b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1483b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1483b8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1483b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1483bc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1483bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1483c0: 0xc047618  jal         func_11D860
    ctx->pc = 0x1483C0u;
    SET_GPR_U32(ctx, 31, 0x1483C8u);
    ctx->pc = 0x1483C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1483C0u;
    // 0x1483c4: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1483C0u, 0x1483C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1483C8u;
label_1483c8:
    // 0x1483c8: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x1483c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1483cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1483ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1483d0: 0x26260624  addiu       $a2, $s1, 0x624
    ctx->pc = 0x1483d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1572));
    // 0x1483d4: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1483d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1483d8: 0xc050b84  jal         func_142E10
    ctx->pc = 0x1483D8u;
    SET_GPR_U32(ctx, 31, 0x1483E0u);
    ctx->pc = 0x1483DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1483D8u;
    // 0x1483dc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142E10u, 0x1483D8u, 0x1483E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1483E0u;
label_1483e0:
    // 0x1483e0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1483e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1483e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1483e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1483e8: 0x8e280018  lw          $t0, 0x18($s1)
    ctx->pc = 0x1483e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1483ec: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x1483ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x1483f0: 0xc050d50  jal         func_143540
    ctx->pc = 0x1483F0u;
    SET_GPR_U32(ctx, 31, 0x1483F8u);
    ctx->pc = 0x1483F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1483F0u;
    // 0x1483f4: 0x2627063c  addiu       $a3, $s1, 0x63C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1483F0u, 0x1483F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1483F8u;
label_1483f8:
    // 0x1483f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1483f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1483fc: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1483FCu;
    SET_GPR_U32(ctx, 31, 0x148404u);
    ctx->pc = 0x148400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1483FCu;
    // 0x148400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1483FCu, 0x148404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148404u;
label_148404:
    // 0x148404: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x148404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x148408: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x148408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14840c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x14840cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x148410: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x148410u;
    SET_GPR_U32(ctx, 31, 0x148418u);
    ctx->pc = 0x148414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148410u;
    // 0x148414: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x148410u, 0x148418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148418u;
label_148418:
    // 0x148418: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x148418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14841c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14841cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148420: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x148420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148424: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148428: 0x3e00008  jr          $ra
    ctx->pc = 0x148428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148428u;
        // 0x14842c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148430u;
}
