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

// Function: sub_00156300
// Address: 0x156300 - 0x156400
void sub_00156300_0x156300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156300_0x156300");
#endif

    switch (ctx->pc) {
        case 0x156318u: goto label_156318;
        case 0x156324u: goto label_156324;
        case 0x156334u: goto label_156334;
        case 0x15633cu: goto label_15633c;
        case 0x156358u: goto label_156358;
        case 0x156374u: goto label_156374;
        case 0x15638cu: goto label_15638c;
        case 0x156394u: goto label_156394;
        case 0x1563a8u: goto label_1563a8;
        case 0x1563c4u: goto label_1563c4;
        case 0x1563d0u: goto label_1563d0;
        case 0x1563e4u: goto label_1563e4;
        default: break;
    }

    ctx->pc = 0x156300u;

    // 0x156300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x156300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x156304: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x156304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x156308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x156308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15630c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15630cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x156310: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x156310u;
    SET_GPR_U32(ctx, 31, 0x156318u);
    ctx->pc = 0x156314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156310u;
    // 0x156314: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x156310u, 0x156318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156318u;
label_156318:
    // 0x156318: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15631c: 0xc047600  jal         func_11D800
    ctx->pc = 0x15631Cu;
    SET_GPR_U32(ctx, 31, 0x156324u);
    ctx->pc = 0x156320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15631Cu;
    // 0x156320: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x15631Cu, 0x156324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156324u;
label_156324:
    // 0x156324: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156328: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x156328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x15632c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x15632Cu;
    SET_GPR_U32(ctx, 31, 0x156334u);
    ctx->pc = 0x156330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15632Cu;
    // 0x156330: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x15632Cu, 0x156334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156334u;
label_156334:
    // 0x156334: 0xc046650  jal         func_119940
    ctx->pc = 0x156334u;
    SET_GPR_U32(ctx, 31, 0x15633Cu);
    ctx->pc = 0x156338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156334u;
    // 0x156338: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x156334u, 0x15633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15633Cu;
label_15633c:
    // 0x15633c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x15633cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x156340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x156340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156344: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x156344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156348: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x156348u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x15634c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x15634cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x156350: 0xc047618  jal         func_11D860
    ctx->pc = 0x156350u;
    SET_GPR_U32(ctx, 31, 0x156358u);
    ctx->pc = 0x156354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156350u;
    // 0x156354: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x156350u, 0x156358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156358u;
label_156358:
    // 0x156358: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15635c: 0x3c02013f  lui         $v0, 0x13F
    ctx->pc = 0x15635cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)319 << 16));
    // 0x156360: 0x34430050  ori         $v1, $v0, 0x50
    ctx->pc = 0x156360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)80);
    // 0x156364: 0x3c02027f  lui         $v0, 0x27F
    ctx->pc = 0x156364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)639 << 16));
    // 0x156368: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x156368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x15636c: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x15636Cu;
    SET_GPR_U32(ctx, 31, 0x156374u);
    ctx->pc = 0x156370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15636Cu;
    // 0x156370: 0x432825  or          $a1, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x15636Cu, 0x156374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156374u;
label_156374:
    // 0x156374: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x156374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x156378: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x156378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15637c: 0x8e080020  lw          $t0, 0x20($s0)
    ctx->pc = 0x15637cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x156380: 0x260628e4  addiu       $a2, $s0, 0x28E4
    ctx->pc = 0x156380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 10468));
    // 0x156384: 0xc050d50  jal         func_143540
    ctx->pc = 0x156384u;
    SET_GPR_U32(ctx, 31, 0x15638Cu);
    ctx->pc = 0x156388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156384u;
    // 0x156388: 0x26072be4  addiu       $a3, $s0, 0x2BE4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 11236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x156384u, 0x15638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15638Cu;
label_15638c:
    // 0x15638c: 0xc046658  jal         func_119960
    ctx->pc = 0x15638Cu;
    SET_GPR_U32(ctx, 31, 0x156394u);
    ctx->pc = 0x156390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15638Cu;
    // 0x156390: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x15638Cu, 0x156394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156394u;
label_156394:
    // 0x156394: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x156394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x156398: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x156398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x15639c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x15639cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1563a0: 0xc04665c  jal         func_119970
    ctx->pc = 0x1563A0u;
    SET_GPR_U32(ctx, 31, 0x1563A8u);
    ctx->pc = 0x1563A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1563A0u;
    // 0x1563a4: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1563A0u, 0x1563A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1563A8u;
label_1563a8:
    // 0x1563a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1563a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1563ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1563acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1563b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1563b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1563b4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1563b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1563b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1563b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1563bc: 0xc0475e8  jal         func_11D7A0
    ctx->pc = 0x1563BCu;
    SET_GPR_U32(ctx, 31, 0x1563C4u);
    ctx->pc = 0x1563C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1563BCu;
    // 0x1563c0: 0x2022825  or          $a1, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D7A0u, 0x1563BCu, 0x1563C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1563C4u;
label_1563c4:
    // 0x1563c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1563c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1563c8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1563C8u;
    SET_GPR_U32(ctx, 31, 0x1563D0u);
    ctx->pc = 0x1563CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1563C8u;
    // 0x1563cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1563C8u, 0x1563D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1563D0u;
label_1563d0:
    // 0x1563d0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1563d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1563d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1563d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1563d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1563d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1563dc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1563DCu;
    SET_GPR_U32(ctx, 31, 0x1563E4u);
    ctx->pc = 0x1563E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1563DCu;
    // 0x1563e0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1563DCu, 0x1563E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1563E4u;
label_1563e4:
    // 0x1563e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1563e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1563e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1563e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1563ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1563ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1563f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1563f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1563f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1563F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1563F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1563F4u;
        // 0x1563f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1563F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1563FCu;
    // 0x1563fc: 0x0  nop
    ctx->pc = 0x1563fcu;
    // NOP
    ctx->pc = 0x156400u;
}
