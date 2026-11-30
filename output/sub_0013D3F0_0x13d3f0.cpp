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

// Function: sub_0013D3F0
// Address: 0x13d3f0 - 0x13d640
void sub_0013D3F0_0x13d3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D3F0_0x13d3f0");
#endif

    switch (ctx->pc) {
        case 0x13d42cu: goto label_13d42c;
        case 0x13d434u: goto label_13d434;
        case 0x13d43cu: goto label_13d43c;
        case 0x13d444u: goto label_13d444;
        case 0x13d44cu: goto label_13d44c;
        case 0x13d458u: goto label_13d458;
        case 0x13d460u: goto label_13d460;
        case 0x13d468u: goto label_13d468;
        case 0x13d484u: goto label_13d484;
        case 0x13d490u: goto label_13d490;
        case 0x13d498u: goto label_13d498;
        case 0x13d4b4u: goto label_13d4b4;
        case 0x13d4c0u: goto label_13d4c0;
        case 0x13d4dcu: goto label_13d4dc;
        case 0x13d508u: goto label_13d508;
        case 0x13d520u: goto label_13d520;
        case 0x13d528u: goto label_13d528;
        case 0x13d550u: goto label_13d550;
        case 0x13d558u: goto label_13d558;
        case 0x13d570u: goto label_13d570;
        case 0x13d578u: goto label_13d578;
        case 0x13d584u: goto label_13d584;
        case 0x13d5a0u: goto label_13d5a0;
        case 0x13d5c8u: goto label_13d5c8;
        case 0x13d5e0u: goto label_13d5e0;
        case 0x13d5e8u: goto label_13d5e8;
        case 0x13d610u: goto label_13d610;
        default: break;
    }

    ctx->pc = 0x13d3f0u;

    // 0x13d3f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13d3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13d3f4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x13d3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x13d3f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x13d3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x13d3fc: 0x2442b100  addiu       $v0, $v0, -0x4F00
    ctx->pc = 0x13d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947072));
    // 0x13d400: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x13d400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x13d404: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x13d404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13d408: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x13d408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x13d40c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x13d40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x13d410: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x13d410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x13d414: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x13d414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x13d418: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x13d418u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x25B100u));
    // 0x13d41c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x13d41cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x13d420: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x13d420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x13d424: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x13D424u;
    SET_GPR_U32(ctx, 31, 0x13D42Cu);
    ctx->pc = 0x13D428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D424u;
    // 0x13d428: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x13D424u, 0x13D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D42Cu;
label_13d42c:
    // 0x13d42c: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x13D42Cu;
    SET_GPR_U32(ctx, 31, 0x13D434u);
    ctx->pc = 0x13D430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D42Cu;
    // 0x13d430: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x13D42Cu, 0x13D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D434u;
label_13d434:
    // 0x13d434: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x13D434u;
    SET_GPR_U32(ctx, 31, 0x13D43Cu);
    ctx->pc = 0x13D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D434u;
    // 0x13d438: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x13D434u, 0x13D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D43Cu;
label_13d43c:
    // 0x13d43c: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x13D43Cu;
    SET_GPR_U32(ctx, 31, 0x13D444u);
    ctx->pc = 0x13D440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D43Cu;
    // 0x13d440: 0x3c041013  lui         $a0, 0x1013 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x13D43Cu, 0x13D444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D444u;
label_13d444:
    // 0x13d444: 0xc0500e0  jal         func_140380
    ctx->pc = 0x13D444u;
    SET_GPR_U32(ctx, 31, 0x13D44Cu);
    ctx->pc = 0x13D448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D444u;
    // 0x13d448: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x13D444u, 0x13D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D44Cu;
label_13d44c:
    // 0x13d44c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x13d44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x13d450: 0xc0500e0  jal         func_140380
    ctx->pc = 0x13D450u;
    SET_GPR_U32(ctx, 31, 0x13D458u);
    ctx->pc = 0x13D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D450u;
    // 0x13d454: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x13D450u, 0x13D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D458u;
label_13d458:
    // 0x13d458: 0xc049314  jal         func_124C50
    ctx->pc = 0x13D458u;
    SET_GPR_U32(ctx, 31, 0x13D460u);
    ctx->pc = 0x13D45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D458u;
    // 0x13d45c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C50u, 0x13D458u, 0x13D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D460u;
label_13d460:
    // 0x13d460: 0xc051a90  jal         func_146A40
    ctx->pc = 0x13D460u;
    SET_GPR_U32(ctx, 31, 0x13D468u);
    ctx->pc = 0x13D464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D460u;
    // 0x13d464: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x13D460u, 0x13D468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D468u;
label_13d468:
    // 0x13d468: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x13d468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13d46c: 0x10430038  beq         $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x13D46Cu;
    {
        const bool branch_taken_0x13d46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D46Cu;
        // 0x13d470: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d46c) {
            ctx->pc = 0x13D550u;
            goto label_13d550;
        }
    }
    ctx->pc = 0x13D474u;
    // 0x13d474: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D474u;
    {
        const bool branch_taken_0x13d474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x13D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D474u;
        // 0x13d478: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d474) {
            ctx->pc = 0x13D484u;
            goto label_13d484;
        }
    }
    ctx->pc = 0x13D47Cu;
    // 0x13d47c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x13D47Cu;
    {
        const bool branch_taken_0x13d47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d47c) {
            ctx->pc = 0x13D608u;
            goto label_13d608;
        }
    }
    ctx->pc = 0x13D484u;
label_13d484:
    // 0x13d484: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13d484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d488: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13d488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d48c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13d48cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13d490:
    // 0x13d490: 0xc0492fc  jal         func_124BF0
    ctx->pc = 0x13D490u;
    SET_GPR_U32(ctx, 31, 0x13D498u);
    ctx->pc = 0x124BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BF0u, 0x13D490u, 0x13D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D498u;
label_13d498:
    // 0x13d498: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x13d498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13d49c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13d49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13d4a0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x13d4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x13d4a4: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x13D4A4u;
    {
        const bool branch_taken_0x13d4a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13d4a4) {
            ctx->pc = 0x13D534u;
            goto label_13d534;
        }
    }
    ctx->pc = 0x13D4ACu;
    // 0x13d4ac: 0xc0492fc  jal         func_124BF0
    ctx->pc = 0x13D4ACu;
    SET_GPR_U32(ctx, 31, 0x13D4B4u);
    ctx->pc = 0x124BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BF0u, 0x13D4ACu, 0x13D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D4B4u;
label_13d4b4:
    // 0x13d4b4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13d4b8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13D4B8u;
    SET_GPR_U32(ctx, 31, 0x13D4C0u);
    ctx->pc = 0x13D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D4B8u;
    // 0x13d4bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13D4B8u, 0x13D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D4C0u;
label_13d4c0:
    // 0x13d4c0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x13d4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x13d4c4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x13D4C4u;
    {
        const bool branch_taken_0x13d4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d4c4) {
            ctx->pc = 0x13D534u;
            goto label_13d534;
        }
    }
    ctx->pc = 0x13D4CCu;
    // 0x13d4cc: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x13D4CCu;
    {
        const bool branch_taken_0x13d4cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d4cc) {
            ctx->pc = 0x13D4F4u;
            goto label_13d4f4;
        }
    }
    ctx->pc = 0x13D4D4u;
    // 0x13d4d4: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13D4D4u;
    SET_GPR_U32(ctx, 31, 0x13D4DCu);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13D4D4u, 0x13D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D4DCu;
label_13d4dc:
    // 0x13d4dc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13d4e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13d4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d4e4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x13d4e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13d4e8: 0x0  nop
    ctx->pc = 0x13d4e8u;
    // NOP
    // 0x13d4ec: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x13D4ECu;
    {
        const bool branch_taken_0x13d4ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13d4ec) {
            ctx->pc = 0x13D4FCu;
            goto label_13d4fc;
        }
    }
    ctx->pc = 0x13D4F4u;
label_13d4f4:
    // 0x13d4f4: 0x0  nop
    ctx->pc = 0x13d4f4u;
    // NOP
    // 0x13d4f8: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x13d4f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13d4fc:
    // 0x13d4fc: 0x0  nop
    ctx->pc = 0x13d4fcu;
    // NOP
    // 0x13d500: 0xc0492fc  jal         func_124BF0
    ctx->pc = 0x13D500u;
    SET_GPR_U32(ctx, 31, 0x13D508u);
    ctx->pc = 0x13D504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D500u;
    // 0x13d504: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BF0u, 0x13D500u, 0x13D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D508u;
label_13d508:
    // 0x13d508: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x13d508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13d50c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x13d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x13d510: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x13d510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x13d514: 0x8c450060  lw          $a1, 0x60($v0)
    ctx->pc = 0x13d514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x13d518: 0xc079520  jal         func_1E5480
    ctx->pc = 0x13D518u;
    SET_GPR_U32(ctx, 31, 0x13D520u);
    ctx->pc = 0x13D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D518u;
    // 0x13d51c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5480u, 0x13D518u, 0x13D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D520u;
label_13d520:
    // 0x13d520: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13D520u;
    SET_GPR_U32(ctx, 31, 0x13D528u);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13D520u, 0x13D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D528u;
label_13d528:
    // 0x13d528: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13d528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13d52c: 0xc4540000  lwc1        $f20, 0x0($v0)
    ctx->pc = 0x13d52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13d530: 0x0  nop
    ctx->pc = 0x13d530u;
    // NOP
label_13d534:
    // 0x13d534: 0x0  nop
    ctx->pc = 0x13d534u;
    // NOP
    // 0x13d538: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13d538u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13d53c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x13d53cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13d540: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x13D540u;
    {
        const bool branch_taken_0x13d540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D540u;
        // 0x13d544: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d540) {
            ctx->pc = 0x13D490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d490;
        }
    }
    ctx->pc = 0x13D548u;
    // 0x13d548: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x13D548u;
    {
        const bool branch_taken_0x13d548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d548) {
            ctx->pc = 0x13D608u;
            goto label_13d608;
        }
    }
    ctx->pc = 0x13D550u;
label_13d550:
    // 0x13d550: 0xc051a98  jal         func_146A60
    ctx->pc = 0x13D550u;
    SET_GPR_U32(ctx, 31, 0x13D558u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x13D550u, 0x13D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D558u;
label_13d558:
    // 0x13d558: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x13d558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x13d55c: 0x1443002a  bne         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x13D55Cu;
    {
        const bool branch_taken_0x13d55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D55Cu;
        // 0x13d560: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d55c) {
            ctx->pc = 0x13D608u;
            goto label_13d608;
        }
    }
    ctx->pc = 0x13D564u;
    // 0x13d564: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x13d564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d568: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13d568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d56c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13d56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13d570:
    // 0x13d570: 0xc0492fc  jal         func_124BF0
    ctx->pc = 0x13D570u;
    SET_GPR_U32(ctx, 31, 0x13D578u);
    ctx->pc = 0x124BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BF0u, 0x13D570u, 0x13D578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D578u;
label_13d578:
    // 0x13d578: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x13d578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13d57c: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x13D57Cu;
    SET_GPR_U32(ctx, 31, 0x13D584u);
    ctx->pc = 0x13D580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D57Cu;
    // 0x13d580: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x13D57Cu, 0x13D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D584u;
label_13d584:
    // 0x13d584: 0x30420030  andi        $v0, $v0, 0x30
    ctx->pc = 0x13d584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)48);
    // 0x13d588: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x13D588u;
    {
        const bool branch_taken_0x13d588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d588) {
            ctx->pc = 0x13D5F4u;
            goto label_13d5f4;
        }
    }
    ctx->pc = 0x13D590u;
    // 0x13d590: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x13D590u;
    {
        const bool branch_taken_0x13d590 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d590) {
            ctx->pc = 0x13D5B8u;
            goto label_13d5b8;
        }
    }
    ctx->pc = 0x13D598u;
    // 0x13d598: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13D598u;
    SET_GPR_U32(ctx, 31, 0x13D5A0u);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13D598u, 0x13D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D5A0u;
label_13d5a0:
    // 0x13d5a0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x13d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13d5a4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13d5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d5a8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x13d5a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13d5ac: 0x0  nop
    ctx->pc = 0x13d5acu;
    // NOP
    // 0x13d5b0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x13D5B0u;
    {
        const bool branch_taken_0x13d5b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13d5b0) {
            ctx->pc = 0x13D5BCu;
            goto label_13d5bc;
        }
    }
    ctx->pc = 0x13D5B8u;
label_13d5b8:
    // 0x13d5b8: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x13d5b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13d5bc:
    // 0x13d5bc: 0x0  nop
    ctx->pc = 0x13d5bcu;
    // NOP
    // 0x13d5c0: 0xc0492fc  jal         func_124BF0
    ctx->pc = 0x13D5C0u;
    SET_GPR_U32(ctx, 31, 0x13D5C8u);
    ctx->pc = 0x13D5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D5C0u;
    // 0x13d5c4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BF0u, 0x13D5C0u, 0x13D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D5C8u;
label_13d5c8:
    // 0x13d5c8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x13d5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13d5cc: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x13d5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x13d5d0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x13d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x13d5d4: 0x8c450060  lw          $a1, 0x60($v0)
    ctx->pc = 0x13d5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x13d5d8: 0xc079520  jal         func_1E5480
    ctx->pc = 0x13D5D8u;
    SET_GPR_U32(ctx, 31, 0x13D5E0u);
    ctx->pc = 0x13D5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D5D8u;
    // 0x13d5dc: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5480u, 0x13D5D8u, 0x13D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D5E0u;
label_13d5e0:
    // 0x13d5e0: 0xc0492f0  jal         func_124BC0
    ctx->pc = 0x13D5E0u;
    SET_GPR_U32(ctx, 31, 0x13D5E8u);
    ctx->pc = 0x124BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BC0u, 0x13D5E0u, 0x13D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D5E8u;
label_13d5e8:
    // 0x13d5e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x13d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13d5ec: 0xc4540000  lwc1        $f20, 0x0($v0)
    ctx->pc = 0x13d5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13d5f0: 0x0  nop
    ctx->pc = 0x13d5f0u;
    // NOP
label_13d5f4:
    // 0x13d5f4: 0x0  nop
    ctx->pc = 0x13d5f4u;
    // NOP
    // 0x13d5f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13d5f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13d5fc: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x13d5fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x13d600: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x13D600u;
    {
        const bool branch_taken_0x13d600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D600u;
        // 0x13d604: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d600) {
            ctx->pc = 0x13D570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d570;
        }
    }
    ctx->pc = 0x13D608u;
label_13d608:
    // 0x13d608: 0xc049338  jal         func_124CE0
    ctx->pc = 0x13D608u;
    SET_GPR_U32(ctx, 31, 0x13D610u);
    ctx->pc = 0x124CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124CE0u, 0x13D608u, 0x13D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D610u;
label_13d610:
    // 0x13d610: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x13d610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13d614: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x13d614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13d618: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x13d618u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13d61c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13d61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d620: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x13d620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d624: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x13d624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d628: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13d628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d62c: 0x3e00008  jr          $ra
    ctx->pc = 0x13D62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D62Cu;
        // 0x13d630: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D634u;
    // 0x13d634: 0x0  nop
    ctx->pc = 0x13d634u;
    // NOP
    // 0x13d638: 0x0  nop
    ctx->pc = 0x13d638u;
    // NOP
    // 0x13d63c: 0x0  nop
    ctx->pc = 0x13d63cu;
    // NOP
    ctx->pc = 0x13d640u;
}
