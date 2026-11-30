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

// Function: sub_0018D3D0
// Address: 0x18d3d0 - 0x18d630
void sub_0018D3D0_0x18d3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D3D0_0x18d3d0");
#endif

    switch (ctx->pc) {
        case 0x18d400u: goto label_18d400;
        case 0x18d408u: goto label_18d408;
        case 0x18d430u: goto label_18d430;
        case 0x18d440u: goto label_18d440;
        case 0x18d450u: goto label_18d450;
        case 0x18d460u: goto label_18d460;
        case 0x18d47cu: goto label_18d47c;
        case 0x18d494u: goto label_18d494;
        case 0x18d4a4u: goto label_18d4a4;
        case 0x18d4bcu: goto label_18d4bc;
        case 0x18d4ccu: goto label_18d4cc;
        case 0x18d4ecu: goto label_18d4ec;
        case 0x18d500u: goto label_18d500;
        case 0x18d514u: goto label_18d514;
        case 0x18d528u: goto label_18d528;
        case 0x18d568u: goto label_18d568;
        case 0x18d5ccu: goto label_18d5cc;
        case 0x18d604u: goto label_18d604;
        case 0x18d60cu: goto label_18d60c;
        default: break;
    }

    ctx->pc = 0x18d3d0u;

    // 0x18d3d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18d3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18d3d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18d3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18d3d8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18d3d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d3dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18d3e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18d3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18d3e4: 0xc4a001cc  lwc1        $f0, 0x1CC($a1)
    ctx->pc = 0x18d3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d3e8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x18d3e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d3ec: 0x0  nop
    ctx->pc = 0x18d3ecu;
    // NOP
    // 0x18d3f0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x18D3F0u;
    {
        const bool branch_taken_0x18d3f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3F0u;
        // 0x18d3f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d3f0) {
            ctx->pc = 0x18D408u;
            goto label_18d408;
        }
    }
    ctx->pc = 0x18D3F8u;
    // 0x18d3f8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18D3F8u;
    SET_GPR_U32(ctx, 31, 0x18D400u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18D3F8u, 0x18D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D400u;
label_18d400:
    // 0x18d400: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x18D400u;
    {
        const bool branch_taken_0x18d400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D400u;
        // 0x18d404: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d400) {
            ctx->pc = 0x18D614u;
            goto label_18d614;
        }
    }
    ctx->pc = 0x18D408u;
label_18d408:
    // 0x18d408: 0xc60c0200  lwc1        $f12, 0x200($s0)
    ctx->pc = 0x18d408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18d40c: 0x46016032  c.eq.s      $f12, $f1
    ctx->pc = 0x18d40cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d410: 0x0  nop
    ctx->pc = 0x18d410u;
    // NOP
    // 0x18d414: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x18D414u;
    {
        const bool branch_taken_0x18d414 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D414u;
        // 0x18d418: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d414) {
            ctx->pc = 0x18D4A8u;
            goto label_18d4a8;
        }
    }
    ctx->pc = 0x18D41Cu;
    // 0x18d41c: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x18d41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x18d420: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x18d420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18d424: 0x26060190  addiu       $a2, $s0, 0x190
    ctx->pc = 0x18d424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x18d428: 0xc04da90  jal         func_136A40
    ctx->pc = 0x18D428u;
    SET_GPR_U32(ctx, 31, 0x18D430u);
    ctx->pc = 0x18D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D428u;
    // 0x18d42c: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A40u, 0x18D428u, 0x18D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D430u;
label_18d430:
    // 0x18d430: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x18D430u;
    {
        const bool branch_taken_0x18d430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d430) {
            ctx->pc = 0x18D4A4u;
            goto label_18d4a4;
        }
    }
    ctx->pc = 0x18D438u;
    // 0x18d438: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x18D438u;
    SET_GPR_U32(ctx, 31, 0x18D440u);
    ctx->pc = 0x18D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D438u;
    // 0x18d43c: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x18D438u, 0x18D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D440u;
label_18d440:
    // 0x18d440: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x18D440u;
    {
        const bool branch_taken_0x18d440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d440) {
            ctx->pc = 0x18D4A4u;
            goto label_18d4a4;
        }
    }
    ctx->pc = 0x18D448u;
    // 0x18d448: 0xc04e25c  jal         func_138970
    ctx->pc = 0x18D448u;
    SET_GPR_U32(ctx, 31, 0x18D450u);
    ctx->pc = 0x18D44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D448u;
    // 0x18d44c: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138970u, 0x18D448u, 0x18D450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D450u;
label_18d450:
    // 0x18d450: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18D450u;
    {
        const bool branch_taken_0x18d450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d450) {
            ctx->pc = 0x18D4A4u;
            goto label_18d4a4;
        }
    }
    ctx->pc = 0x18D458u;
    // 0x18d458: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x18D458u;
    SET_GPR_U32(ctx, 31, 0x18D460u);
    ctx->pc = 0x18D45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D458u;
    // 0x18d45c: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x18D458u, 0x18D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D460u;
label_18d460:
    // 0x18d460: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x18d460u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x18d464: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x18D464u;
    {
        const bool branch_taken_0x18d464 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d464) {
            ctx->pc = 0x18D4A4u;
            goto label_18d4a4;
        }
    }
    ctx->pc = 0x18D46Cu;
    // 0x18d46c: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x18d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x18d470: 0x26050190  addiu       $a1, $s0, 0x190
    ctx->pc = 0x18d470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    // 0x18d474: 0xc04de90  jal         func_137A40
    ctx->pc = 0x18D474u;
    SET_GPR_U32(ctx, 31, 0x18D47Cu);
    ctx->pc = 0x18D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D474u;
    // 0x18d478: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A40u, 0x18D474u, 0x18D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D47Cu;
label_18d47c:
    // 0x18d47c: 0x92020214  lbu         $v0, 0x214($s0)
    ctx->pc = 0x18d47cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 532)));
    // 0x18d480: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18D480u;
    {
        const bool branch_taken_0x18d480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d480) {
            ctx->pc = 0x18D4A4u;
            goto label_18d4a4;
        }
    }
    ctx->pc = 0x18D488u;
    // 0x18d488: 0x8fb1004c  lw          $s1, 0x4C($sp)
    ctx->pc = 0x18d488u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x18d48c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18D48Cu;
    SET_GPR_U32(ctx, 31, 0x18D494u);
    ctx->pc = 0x18D490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D48Cu;
    // 0x18d490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18D48Cu, 0x18D494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D494u;
label_18d494:
    // 0x18d494: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18d494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d498: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18d498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d49c: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x18D49Cu;
    SET_GPR_U32(ctx, 31, 0x18D4A4u);
    ctx->pc = 0x18D4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D49Cu;
    // 0x18d4a0: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x18D49Cu, 0x18D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4A4u;
label_18d4a4:
    // 0x18d4a4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_18d4a8:
    // 0x18d4a8: 0x26040100  addiu       $a0, $s0, 0x100
    ctx->pc = 0x18d4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x18d4ac: 0xae02019c  sw          $v0, 0x19C($s0)
    ctx->pc = 0x18d4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 2));
    // 0x18d4b0: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x18d4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x18d4b4: 0xc0518c4  jal         func_146310
    ctx->pc = 0x18D4B4u;
    SET_GPR_U32(ctx, 31, 0x18D4BCu);
    ctx->pc = 0x18D4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D4B4u;
    // 0x18d4b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x18D4B4u, 0x18D4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4BCu;
label_18d4bc:
    // 0x18d4bc: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18d4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18d4c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18d4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d4c4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18D4C4u;
    SET_GPR_U32(ctx, 31, 0x18D4CCu);
    ctx->pc = 0x18D4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D4C4u;
    // 0x18d4c8: 0x2484d2f0  addiu       $a0, $a0, -0x2D10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18D4C4u, 0x18D4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4CCu;
label_18d4cc:
    // 0x18d4cc: 0x8e030210  lw          $v1, 0x210($s0)
    ctx->pc = 0x18d4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x18d4d0: 0x3c02bdaa  lui         $v0, 0xBDAA
    ctx->pc = 0x18d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48554 << 16));
    // 0x18d4d4: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18d4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18d4d8: 0x260401a4  addiu       $a0, $s0, 0x1A4
    ctx->pc = 0x18d4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 420));
    // 0x18d4dc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18d4dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d4e0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x18d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18d4e4: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18D4E4u;
    SET_GPR_U32(ctx, 31, 0x18D4ECu);
    ctx->pc = 0x18D4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D4E4u;
    // 0x18d4e8: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18D4E4u, 0x18D4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D4ECu;
label_18d4ec:
    // 0x18d4ec: 0x3c02bdaa  lui         $v0, 0xBDAA
    ctx->pc = 0x18d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48554 << 16));
    // 0x18d4f0: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18d4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18d4f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18d4f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d4f8: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18D4F8u;
    SET_GPR_U32(ctx, 31, 0x18D500u);
    ctx->pc = 0x18D4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D4F8u;
    // 0x18d4fc: 0x260401ac  addiu       $a0, $s0, 0x1AC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18D4F8u, 0x18D500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D500u;
label_18d500:
    // 0x18d500: 0x3c023daa  lui         $v0, 0x3DAA
    ctx->pc = 0x18d500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15786 << 16));
    // 0x18d504: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18d504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18d508: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18d508u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d50c: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18D50Cu;
    SET_GPR_U32(ctx, 31, 0x18D514u);
    ctx->pc = 0x18D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D50Cu;
    // 0x18d510: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18D50Cu, 0x18D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D514u;
label_18d514:
    // 0x18d514: 0x3c02bdaa  lui         $v0, 0xBDAA
    ctx->pc = 0x18d514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48554 << 16));
    // 0x18d518: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18d518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18d51c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18d51cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18d520: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18D520u;
    SET_GPR_U32(ctx, 31, 0x18D528u);
    ctx->pc = 0x18D524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D520u;
    // 0x18d524: 0x260401bc  addiu       $a0, $s0, 0x1BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18D520u, 0x18D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D528u;
label_18d528:
    // 0x18d528: 0x8e030210  lw          $v1, 0x210($s0)
    ctx->pc = 0x18d528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x18d52c: 0x2863002e  slti        $v1, $v1, 0x2E
    ctx->pc = 0x18d52cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x18d530: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x18D530u;
    {
        const bool branch_taken_0x18d530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d530) {
            ctx->pc = 0x18D56Cu;
            goto label_18d56c;
        }
    }
    ctx->pc = 0x18D538u;
    // 0x18d538: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x18d538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d53c: 0x3c033cf5  lui         $v1, 0x3CF5
    ctx->pc = 0x18d53cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15605 << 16));
    // 0x18d540: 0x3463c28f  ori         $v1, $v1, 0xC28F
    ctx->pc = 0x18d540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49807);
    // 0x18d544: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18d544u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d548: 0x0  nop
    ctx->pc = 0x18d548u;
    // NOP
    // 0x18d54c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d54cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d550: 0x0  nop
    ctx->pc = 0x18d550u;
    // NOP
    // 0x18d554: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x18D554u;
    {
        const bool branch_taken_0x18d554 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d554) {
            ctx->pc = 0x18D568u;
            goto label_18d568;
        }
    }
    ctx->pc = 0x18D55Cu;
    // 0x18d55c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18d55cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18d560: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18D560u;
    {
        const bool branch_taken_0x18d560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D560u;
        // 0x18d564: 0xe60001cc  swc1        $f0, 0x1CC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d560) {
            ctx->pc = 0x18D56Cu;
            goto label_18d56c;
        }
    }
    ctx->pc = 0x18D568u;
label_18d568:
    // 0x18d568: 0xae0001cc  sw          $zero, 0x1CC($s0)
    ctx->pc = 0x18d568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 0));
label_18d56c:
    // 0x18d56c: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x18d56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d570: 0xe60001dc  swc1        $f0, 0x1DC($s0)
    ctx->pc = 0x18d570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 476), bits); }
    // 0x18d574: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x18d574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d578: 0xe60001ec  swc1        $f0, 0x1EC($s0)
    ctx->pc = 0x18d578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 492), bits); }
    // 0x18d57c: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x18d57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d580: 0xe60001fc  swc1        $f0, 0x1FC($s0)
    ctx->pc = 0x18d580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 508), bits); }
    // 0x18d584: 0x8e030210  lw          $v1, 0x210($s0)
    ctx->pc = 0x18d584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x18d588: 0x2861002e  slti        $at, $v1, 0x2E
    ctx->pc = 0x18d588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x18d58c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x18D58Cu;
    {
        const bool branch_taken_0x18d58c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D58Cu;
        // 0x18d590: 0x28610047  slti        $at, $v1, 0x47 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d58c) {
            ctx->pc = 0x18D5CCu;
            goto label_18d5cc;
        }
    }
    ctx->pc = 0x18D594u;
    // 0x18d594: 0xc6010200  lwc1        $f1, 0x200($s0)
    ctx->pc = 0x18d594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18d598: 0x3c034170  lui         $v1, 0x4170
    ctx->pc = 0x18d598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16752 << 16));
    // 0x18d59c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d59cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d5a0: 0x0  nop
    ctx->pc = 0x18d5a0u;
    // NOP
    // 0x18d5a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18d5a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d5a8: 0x0  nop
    ctx->pc = 0x18d5a8u;
    // NOP
    // 0x18d5ac: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x18D5ACu;
    {
        const bool branch_taken_0x18d5ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D5ACu;
        // 0x18d5b0: 0x3c033e99  lui         $v1, 0x3E99 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16025 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d5ac) {
            ctx->pc = 0x18D610u;
            goto label_18d610;
        }
    }
    ctx->pc = 0x18D5B4u;
    // 0x18d5b4: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x18d5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x18d5b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18d5b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18d5bc: 0x0  nop
    ctx->pc = 0x18d5bcu;
    // NOP
    // 0x18d5c0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x18d5c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x18d5c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x18D5C4u;
    {
        const bool branch_taken_0x18d5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D5C4u;
        // 0x18d5c8: 0xe6000200  swc1        $f0, 0x200($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 512), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d5c4) {
            ctx->pc = 0x18D610u;
            goto label_18d610;
        }
    }
    ctx->pc = 0x18D5CCu;
label_18d5cc:
    // 0x18d5cc: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x18D5CCu;
    {
        const bool branch_taken_0x18d5cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d5cc) {
            ctx->pc = 0x18D60Cu;
            goto label_18d60c;
        }
    }
    ctx->pc = 0x18D5D4u;
    // 0x18d5d4: 0xc6000200  lwc1        $f0, 0x200($s0)
    ctx->pc = 0x18d5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18d5d8: 0x3c033f0c  lui         $v1, 0x3F0C
    ctx->pc = 0x18d5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16140 << 16));
    // 0x18d5dc: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x18d5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18d5e0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18d5e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18d5e4: 0x0  nop
    ctx->pc = 0x18d5e4u;
    // NOP
    // 0x18d5e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x18d5e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18d5ec: 0x0  nop
    ctx->pc = 0x18d5ecu;
    // NOP
    // 0x18d5f0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x18D5F0u;
    {
        const bool branch_taken_0x18d5f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18d5f0) {
            ctx->pc = 0x18D604u;
            goto label_18d604;
        }
    }
    ctx->pc = 0x18D5F8u;
    // 0x18d5f8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x18d5f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x18d5fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18D5FCu;
    {
        const bool branch_taken_0x18d5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D5FCu;
        // 0x18d600: 0xe6000200  swc1        $f0, 0x200($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 512), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d5fc) {
            ctx->pc = 0x18D610u;
            goto label_18d610;
        }
    }
    ctx->pc = 0x18D604u;
label_18d604:
    // 0x18d604: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18D604u;
    {
        const bool branch_taken_0x18d604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D604u;
        // 0x18d608: 0xae000200  sw          $zero, 0x200($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d604) {
            ctx->pc = 0x18D610u;
            goto label_18d610;
        }
    }
    ctx->pc = 0x18D60Cu;
label_18d60c:
    // 0x18d60c: 0xae000200  sw          $zero, 0x200($s0)
    ctx->pc = 0x18d60cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 512), GPR_U32(ctx, 0));
label_18d610:
    // 0x18d610: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18d610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_18d614:
    // 0x18d614: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d618: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18d618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d61c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D61Cu;
        // 0x18d620: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D624u;
    // 0x18d624: 0x0  nop
    ctx->pc = 0x18d624u;
    // NOP
    // 0x18d628: 0x0  nop
    ctx->pc = 0x18d628u;
    // NOP
    // 0x18d62c: 0x0  nop
    ctx->pc = 0x18d62cu;
    // NOP
    ctx->pc = 0x18d630u;
}
