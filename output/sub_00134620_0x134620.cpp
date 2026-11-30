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

// Function: sub_00134620
// Address: 0x134620 - 0x1347d0
void sub_00134620_0x134620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134620_0x134620");
#endif

    switch (ctx->pc) {
        case 0x134680u: goto label_134680;
        case 0x134694u: goto label_134694;
        case 0x1346c8u: goto label_1346c8;
        case 0x1346d4u: goto label_1346d4;
        case 0x1346dcu: goto label_1346dc;
        case 0x1346e4u: goto label_1346e4;
        case 0x1346ecu: goto label_1346ec;
        case 0x134710u: goto label_134710;
        case 0x134718u: goto label_134718;
        case 0x134724u: goto label_134724;
        case 0x134734u: goto label_134734;
        case 0x134738u: goto label_134738;
        case 0x134740u: goto label_134740;
        case 0x134768u: goto label_134768;
        case 0x134778u: goto label_134778;
        case 0x134780u: goto label_134780;
        case 0x134790u: goto label_134790;
        default: break;
    }

    ctx->pc = 0x134620u;

    // 0x134620: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x134620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x134624: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x134624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x134628: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x134628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13462c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x134630: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x134630u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134634: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x134634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x134638: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x134638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13463c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134640: 0x90830b53  lbu         $v1, 0xB53($a0)
    ctx->pc = 0x134640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2899)));
    // 0x134644: 0x14600058  bnez        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x134644u;
    {
        const bool branch_taken_0x134644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x134648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134644u;
        // 0x134648: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134644) {
            ctx->pc = 0x1347A8u;
            goto label_1347a8;
        }
    }
    ctx->pc = 0x13464Cu;
    // 0x13464c: 0xc66117c8  lwc1        $f1, 0x17C8($s3)
    ctx->pc = 0x13464cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 6088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x134650: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x134650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x134654: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x134654u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x134658: 0x0  nop
    ctx->pc = 0x134658u;
    // NOP
    // 0x13465c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x13465cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x134660: 0x0  nop
    ctx->pc = 0x134660u;
    // NOP
    // 0x134664: 0x45000050  bc1f        . + 4 + (0x50 << 2)
    ctx->pc = 0x134664u;
    {
        const bool branch_taken_0x134664 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x134664) {
            ctx->pc = 0x1347A8u;
            goto label_1347a8;
        }
    }
    ctx->pc = 0x13466Cu;
    // 0x13466c: 0x8e630b28  lw          $v1, 0xB28($s3)
    ctx->pc = 0x13466cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2856)));
    // 0x134670: 0x1460004d  bnez        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x134670u;
    {
        const bool branch_taken_0x134670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134670) {
            ctx->pc = 0x1347A8u;
            goto label_1347a8;
        }
    }
    ctx->pc = 0x134678u;
    // 0x134678: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x134678u;
    SET_GPR_U32(ctx, 31, 0x134680u);
    ctx->pc = 0x13467Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134678u;
    // 0x13467c: 0x8e640a6c  lw          $a0, 0xA6C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x134678u, 0x134680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134680u;
label_134680:
    // 0x134680: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x134680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x134684: 0x14600048  bnez        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x134684u;
    {
        const bool branch_taken_0x134684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x134684) {
            ctx->pc = 0x1347A8u;
            goto label_1347a8;
        }
    }
    ctx->pc = 0x13468Cu;
    // 0x13468c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13468Cu;
    SET_GPR_U32(ctx, 31, 0x134694u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13468Cu, 0x134694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134694u;
label_134694:
    // 0x134694: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x134694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x134698: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x134698u;
    {
        const bool branch_taken_0x134698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134698u;
        // 0x13469c: 0x266407a0  addiu       $a0, $s3, 0x7A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134698) {
            ctx->pc = 0x1346CCu;
            goto label_1346cc;
        }
    }
    ctx->pc = 0x1346A0u;
    // 0x1346a0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1346a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1346a4: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1346A4u;
    {
        const bool branch_taken_0x1346a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1346A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346A4u;
        // 0x1346a8: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1346a4) {
            ctx->pc = 0x1346C8u;
            goto label_1346c8;
        }
    }
    ctx->pc = 0x1346ACu;
    // 0x1346ac: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1346ACu;
    {
        const bool branch_taken_0x1346ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1346ac) {
            ctx->pc = 0x1346C8u;
            goto label_1346c8;
        }
    }
    ctx->pc = 0x1346B4u;
    // 0x1346b4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1346b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1346b8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1346B8u;
    {
        const bool branch_taken_0x1346b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1346b8) {
            ctx->pc = 0x1346ECu;
            goto label_1346ec;
        }
    }
    ctx->pc = 0x1346C0u;
    // 0x1346c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1346C0u;
    {
        const bool branch_taken_0x1346c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1346C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346C0u;
        // 0x1346c4: 0x266407a0  addiu       $a0, $s3, 0x7A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1346c0) {
            ctx->pc = 0x1346DCu;
            goto label_1346dc;
        }
    }
    ctx->pc = 0x1346C8u;
label_1346c8:
    // 0x1346c8: 0x266407a0  addiu       $a0, $s3, 0x7A0
    ctx->pc = 0x1346c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1952));
label_1346cc:
    // 0x1346cc: 0xc04dc8c  jal         func_137230
    ctx->pc = 0x1346CCu;
    SET_GPR_U32(ctx, 31, 0x1346D4u);
    ctx->pc = 0x137230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137230u, 0x1346CCu, 0x1346D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1346D4u;
label_1346d4:
    // 0x1346d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1346D4u;
    {
        const bool branch_taken_0x1346d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1346D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346D4u;
        // 0x1346d8: 0x8e630938  lw          $v1, 0x938($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1346d4) {
            ctx->pc = 0x1346F0u;
            goto label_1346f0;
        }
    }
    ctx->pc = 0x1346DCu;
label_1346dc:
    // 0x1346dc: 0xc04d8f4  jal         func_1363D0
    ctx->pc = 0x1346DCu;
    SET_GPR_U32(ctx, 31, 0x1346E4u);
    ctx->pc = 0x1363D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1363D0u, 0x1346DCu, 0x1346E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1346E4u;
label_1346e4:
    // 0x1346e4: 0xc04dc8c  jal         func_137230
    ctx->pc = 0x1346E4u;
    SET_GPR_U32(ctx, 31, 0x1346ECu);
    ctx->pc = 0x1346E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1346E4u;
    // 0x1346e8: 0x266407a0  addiu       $a0, $s3, 0x7A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137230u, 0x1346E4u, 0x1346ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1346ECu;
label_1346ec:
    // 0x1346ec: 0x8e630938  lw          $v1, 0x938($s3)
    ctx->pc = 0x1346ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2360)));
label_1346f0:
    // 0x1346f0: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1346F0u;
    {
        const bool branch_taken_0x1346f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1346f0) {
            ctx->pc = 0x1347A8u;
            goto label_1347a8;
        }
    }
    ctx->pc = 0x1346F8u;
    // 0x1346f8: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x1346f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x1346fc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1346fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x134700: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x134700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x134704: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x134704u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x134708: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x134708u;
    SET_GPR_U32(ctx, 31, 0x134710u);
    ctx->pc = 0x13470Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134708u;
    // 0x13470c: 0x26650830  addiu       $a1, $s3, 0x830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x134708u, 0x134710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134710u;
label_134710:
    // 0x134710: 0xc049944  jal         func_126510
    ctx->pc = 0x134710u;
    SET_GPR_U32(ctx, 31, 0x134718u);
    ctx->pc = 0x134714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134710u;
    // 0x134714: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x134710u, 0x134718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134718u;
label_134718:
    // 0x134718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x134718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13471c: 0xc049944  jal         func_126510
    ctx->pc = 0x13471Cu;
    SET_GPR_U32(ctx, 31, 0x134724u);
    ctx->pc = 0x134720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13471Cu;
    // 0x134720: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x13471Cu, 0x134724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134724u;
label_134724:
    // 0x134724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134728: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x134728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13472c: 0xc04604a  jal         func_118128
    ctx->pc = 0x13472Cu;
    SET_GPR_U32(ctx, 31, 0x134734u);
    ctx->pc = 0x134730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13472Cu;
    // 0x134730: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x13472Cu, 0x134734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134734u;
label_134734:
    // 0x134734: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x134734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_134738:
    // 0x134738: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x134738u;
    SET_GPR_U32(ctx, 31, 0x134740u);
    ctx->pc = 0x13473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134738u;
    // 0x13473c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x134738u, 0x134740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134740u;
label_134740:
    // 0x134740: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x134740u;
    {
        const bool branch_taken_0x134740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x134740) {
            ctx->pc = 0x134794u;
            goto label_134794;
        }
    }
    ctx->pc = 0x134748u;
    // 0x134748: 0x8e630938  lw          $v1, 0x938($s3)
    ctx->pc = 0x134748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2360)));
    // 0x13474c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13474cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x134750: 0x2042004  sllv        $a0, $a0, $s0
    ctx->pc = 0x134750u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 16) & 0x1F));
    // 0x134754: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x134754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x134758: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x134758u;
    {
        const bool branch_taken_0x134758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134758u;
        // 0x13475c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134758) {
            ctx->pc = 0x134794u;
            goto label_134794;
        }
    }
    ctx->pc = 0x134760u;
    // 0x134760: 0xc049944  jal         func_126510
    ctx->pc = 0x134760u;
    SET_GPR_U32(ctx, 31, 0x134768u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x134760u, 0x134768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134768u;
label_134768:
    // 0x134768: 0x8e660a6c  lw          $a2, 0xA6C($s3)
    ctx->pc = 0x134768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2668)));
    // 0x13476c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13476cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134770: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x134770u;
    SET_GPR_U32(ctx, 31, 0x134778u);
    ctx->pc = 0x134774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134770u;
    // 0x134774: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x134770u, 0x134778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134778u;
label_134778:
    // 0x134778: 0xc04df98  jal         func_137E60
    ctx->pc = 0x134778u;
    SET_GPR_U32(ctx, 31, 0x134780u);
    ctx->pc = 0x13477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134778u;
    // 0x13477c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E60u, 0x134778u, 0x134780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134780u;
label_134780:
    // 0x134780: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x134780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x134784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134788: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x134788u;
    SET_GPR_U32(ctx, 31, 0x134790u);
    ctx->pc = 0x13478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134788u;
    // 0x13478c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x134788u, 0x134790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134790u;
label_134790:
    // 0x134790: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x134790u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_134794:
    // 0x134794: 0x0  nop
    ctx->pc = 0x134794u;
    // NOP
    // 0x134798: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x134798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13479c: 0x2a03000c  slti        $v1, $s0, 0xC
    ctx->pc = 0x13479cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1347a0: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1347A0u;
    {
        const bool branch_taken_0x1347a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1347a0) {
            ctx->pc = 0x134738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134738;
        }
    }
    ctx->pc = 0x1347A8u;
label_1347a8:
    // 0x1347a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1347a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1347ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1347acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1347b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1347b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1347b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1347b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1347b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1347b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1347bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1347BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1347C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347BCu;
        // 0x1347c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1347BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1347C4u;
    // 0x1347c4: 0x0  nop
    ctx->pc = 0x1347c4u;
    // NOP
    // 0x1347c8: 0x0  nop
    ctx->pc = 0x1347c8u;
    // NOP
    // 0x1347cc: 0x0  nop
    ctx->pc = 0x1347ccu;
    // NOP
    ctx->pc = 0x1347d0u;
}
