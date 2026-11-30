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

// Function: sub_001177E0
// Address: 0x1177e0 - 0x117908
void sub_001177E0_0x1177e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001177E0_0x1177e0");
#endif

    switch (ctx->pc) {
        case 0x11781cu: goto label_11781c;
        case 0x11782cu: goto label_11782c;
        case 0x11783cu: goto label_11783c;
        case 0x11784cu: goto label_11784c;
        case 0x11785cu: goto label_11785c;
        case 0x117878u: goto label_117878;
        case 0x1178a8u: goto label_1178a8;
        case 0x1178b8u: goto label_1178b8;
        case 0x1178c8u: goto label_1178c8;
        case 0x1178d8u: goto label_1178d8;
        case 0x1178e8u: goto label_1178e8;
        default: break;
    }

    ctx->pc = 0x1177e0u;

    // 0x1177e0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1177e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1177e4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x1177e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1177e8: 0xffb300f0  sd          $s3, 0xF0($sp)
    ctx->pc = 0x1177e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 19));
    // 0x1177ec: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x1177ecu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x1177f0: 0xffb100d0  sd          $s1, 0xD0($sp)
    ctx->pc = 0x1177f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 17));
    // 0x1177f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1177f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1177f8: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x1177f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
    // 0x1177fc: 0x68c00  sll         $s1, $a2, 16
    ctx->pc = 0x1177fcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x117800: 0x78400  sll         $s0, $a3, 16
    ctx->pc = 0x117800u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x117804: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x117804u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x117808: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x117808u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x11780c: 0xffb200e0  sd          $s2, 0xE0($sp)
    ctx->pc = 0x11780cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 18));
    // 0x117810: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x117810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x117814: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x117814u;
    SET_GPR_U32(ctx, 31, 0x11781Cu);
    ctx->pc = 0x117818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117814u;
    // 0x117818: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x117814u, 0x11781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11781Cu;
label_11781c:
    // 0x11781c: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x11781cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x117820: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117824: 0xc045d64  jal         func_117590
    ctx->pc = 0x117824u;
    SET_GPR_U32(ctx, 31, 0x11782Cu);
    ctx->pc = 0x117828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117824u;
    // 0x117828: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x117824u, 0x11782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11782Cu;
label_11782c:
    // 0x11782c: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x11782cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x117830: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x117830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117834: 0xc045d1a  jal         func_117468
    ctx->pc = 0x117834u;
    SET_GPR_U32(ctx, 31, 0x11783Cu);
    ctx->pc = 0x117838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117834u;
    // 0x117838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x117834u, 0x11783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11783Cu;
label_11783c:
    // 0x11783c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11783cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117840: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x117840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117844: 0xc0460a6  jal         func_118298
    ctx->pc = 0x117844u;
    SET_GPR_U32(ctx, 31, 0x11784Cu);
    ctx->pc = 0x117848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117844u;
    // 0x117848: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x117844u, 0x11784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11784Cu;
label_11784c:
    // 0x11784c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11784cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117850: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x117850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117854: 0xc0460a6  jal         func_118298
    ctx->pc = 0x117854u;
    SET_GPR_U32(ctx, 31, 0x11785Cu);
    ctx->pc = 0x117858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117854u;
    // 0x117858: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x117854u, 0x11785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11785Cu;
label_11785c:
    // 0x11785c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x11785cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x117860: 0xdfb300f0  ld          $s3, 0xF0($sp)
    ctx->pc = 0x117860u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x117864: 0xdfb200e0  ld          $s2, 0xE0($sp)
    ctx->pc = 0x117864u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x117868: 0xdfb100d0  ld          $s1, 0xD0($sp)
    ctx->pc = 0x117868u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x11786c: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x11786cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x117870: 0x3e00008  jr          $ra
    ctx->pc = 0x117870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117870u;
        // 0x117874: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117878u;
label_117878:
    // 0x117878: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x117878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x11787c: 0xffb200e0  sd          $s2, 0xE0($sp)
    ctx->pc = 0x11787cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 18));
    // 0x117880: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x117880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117884: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x117884u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x117888: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x117888u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x11788c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x11788cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x117890: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x117890u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x117894: 0xffb100d0  sd          $s1, 0xD0($sp)
    ctx->pc = 0x117894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 17));
    // 0x117898: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x117898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
    // 0x11789c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x11789cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x1178a0: 0xc045dd8  jal         func_117760
    ctx->pc = 0x1178A0u;
    SET_GPR_U32(ctx, 31, 0x1178A8u);
    ctx->pc = 0x1178A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1178A0u;
    // 0x1178a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117760u, 0x1178A0u, 0x1178A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1178A8u;
label_1178a8:
    // 0x1178a8: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x1178a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1178ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1178acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1178b0: 0xc045d8e  jal         func_117638
    ctx->pc = 0x1178B0u;
    SET_GPR_U32(ctx, 31, 0x1178B8u);
    ctx->pc = 0x1178B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1178B0u;
    // 0x1178b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x1178B0u, 0x1178B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1178B8u;
label_1178b8:
    // 0x1178b8: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x1178b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1178bc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1178bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1178c0: 0xc045d44  jal         func_117510
    ctx->pc = 0x1178C0u;
    SET_GPR_U32(ctx, 31, 0x1178C8u);
    ctx->pc = 0x1178C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1178C0u;
    // 0x1178c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117510u, 0x1178C0u, 0x1178C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1178C8u;
label_1178c8:
    // 0x1178c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1178c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1178cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1178ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1178d0: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1178D0u;
    SET_GPR_U32(ctx, 31, 0x1178D8u);
    ctx->pc = 0x1178D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1178D0u;
    // 0x1178d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1178D0u, 0x1178D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1178D8u;
label_1178d8:
    // 0x1178d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1178d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1178dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1178dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1178e0: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1178E0u;
    SET_GPR_U32(ctx, 31, 0x1178E8u);
    ctx->pc = 0x1178E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1178E0u;
    // 0x1178e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1178E0u, 0x1178E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1178E8u;
label_1178e8:
    // 0x1178e8: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x1178e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1178ec: 0xdfb200e0  ld          $s2, 0xE0($sp)
    ctx->pc = 0x1178ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1178f0: 0xdfb100d0  ld          $s1, 0xD0($sp)
    ctx->pc = 0x1178f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1178f4: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x1178f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1178f8: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x1178f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1178fc: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x1178fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x117900: 0x3e00008  jr          $ra
    ctx->pc = 0x117900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117900u;
        // 0x117904: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117908u;
}
