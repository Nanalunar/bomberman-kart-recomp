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

// Function: sub_001D26E0
// Address: 0x1d26e0 - 0x1d2840
void sub_001D26E0_0x1d26e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D26E0_0x1d26e0");
#endif

    switch (ctx->pc) {
        case 0x1d26fcu: goto label_1d26fc;
        case 0x1d270cu: goto label_1d270c;
        case 0x1d2714u: goto label_1d2714;
        case 0x1d2748u: goto label_1d2748;
        case 0x1d2758u: goto label_1d2758;
        case 0x1d276cu: goto label_1d276c;
        case 0x1d2780u: goto label_1d2780;
        case 0x1d2788u: goto label_1d2788;
        case 0x1d27b4u: goto label_1d27b4;
        case 0x1d27bcu: goto label_1d27bc;
        case 0x1d27c8u: goto label_1d27c8;
        case 0x1d27d0u: goto label_1d27d0;
        case 0x1d27fcu: goto label_1d27fc;
        case 0x1d2810u: goto label_1d2810;
        case 0x1d281cu: goto label_1d281c;
        default: break;
    }

    ctx->pc = 0x1d26e0u;

    // 0x1d26e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d26e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d26e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d26e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d26e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d26e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d26ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d26ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d26f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d26f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d26f4: 0xc0751fc  jal         func_1D47F0
    ctx->pc = 0x1D26F4u;
    SET_GPR_U32(ctx, 31, 0x1D26FCu);
    ctx->pc = 0x1D26F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D26F4u;
    // 0x1d26f8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D47F0u, 0x1D26F4u, 0x1D26FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D26FCu;
label_1d26fc:
    // 0x1d26fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D26FCu;
    {
        const bool branch_taken_0x1d26fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d26fc) {
            ctx->pc = 0x1D270Cu;
            goto label_1d270c;
        }
    }
    ctx->pc = 0x1D2704u;
    // 0x1d2704: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1D2704u;
    {
        const bool branch_taken_0x1d2704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2704u;
        // 0x1d2708: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2704) {
            ctx->pc = 0x1D2824u;
            goto label_1d2824;
        }
    }
    ctx->pc = 0x1D270Cu;
label_1d270c:
    // 0x1d270c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D270Cu;
    SET_GPR_U32(ctx, 31, 0x1D2714u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D270Cu, 0x1D2714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2714u;
label_1d2714:
    // 0x1d2714: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d2714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2718: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D2718u;
    {
        const bool branch_taken_0x1d2718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d2718) {
            ctx->pc = 0x1D27B4u;
            goto label_1d27b4;
        }
    }
    ctx->pc = 0x1D2720u;
    // 0x1d2720: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d2720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d2724: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D2724u;
    {
        const bool branch_taken_0x1d2724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d2724) {
            ctx->pc = 0x1D27B4u;
            goto label_1d27b4;
        }
    }
    ctx->pc = 0x1D272Cu;
    // 0x1d272c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1d272cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d2730: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D2730u;
    {
        const bool branch_taken_0x1d2730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d2730) {
            ctx->pc = 0x1D27B4u;
            goto label_1d27b4;
        }
    }
    ctx->pc = 0x1D2738u;
    // 0x1d2738: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2738u;
    {
        const bool branch_taken_0x1d2738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2738u;
        // 0x1d273c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2738) {
            ctx->pc = 0x1D274Cu;
            goto label_1d274c;
        }
    }
    ctx->pc = 0x1D2740u;
    // 0x1d2740: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1D2740u;
    {
        const bool branch_taken_0x1d2740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2740u;
        // 0x1d2744: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2740) {
            ctx->pc = 0x1D2828u;
            goto label_1d2828;
        }
    }
    ctx->pc = 0x1D2748u;
label_1d2748:
    // 0x1d2748: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d274c:
    // 0x1d274c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d274cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2750: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D2750u;
    SET_GPR_U32(ctx, 31, 0x1D2758u);
    ctx->pc = 0x1D2754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2750u;
    // 0x1d2754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D2750u, 0x1D2758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2758u;
label_1d2758:
    // 0x1d2758: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d2758u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d275c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d275cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2760: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d2760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2764: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D2764u;
    SET_GPR_U32(ctx, 31, 0x1D276Cu);
    ctx->pc = 0x1D2768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2764u;
    // 0x1d2768: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D2764u, 0x1D276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D276Cu;
label_1d276c:
    // 0x1d276c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x1d276cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1d2770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2774: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1d2774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d2778: 0xc074ef0  jal         func_1D3BC0
    ctx->pc = 0x1D2778u;
    SET_GPR_U32(ctx, 31, 0x1D2780u);
    ctx->pc = 0x1D277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2778u;
    // 0x1d277c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3BC0u, 0x1D2778u, 0x1D2780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2780u;
label_1d2780:
    // 0x1d2780: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1D2780u;
    SET_GPR_U32(ctx, 31, 0x1D2788u);
    ctx->pc = 0x1D2784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2780u;
    // 0x1d2784: 0x46140500  add.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1D2780u, 0x1D2788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2788u;
label_1d2788:
    // 0x1d2788: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x1d2788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x1d278c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d278cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d2790: 0x0  nop
    ctx->pc = 0x1d2790u;
    // NOP
    // 0x1d2794: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d2794u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d2798: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1d2798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d279c: 0x0  nop
    ctx->pc = 0x1d279cu;
    // NOP
    // 0x1d27a0: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x1D27A0u;
    {
        const bool branch_taken_0x1d27a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27A0u;
        // 0x1d27a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27a0) {
            ctx->pc = 0x1D2824u;
            goto label_1d2824;
        }
    }
    ctx->pc = 0x1D27A8u;
    // 0x1d27a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d27a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d27ac: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1D27ACu;
    {
        const bool branch_taken_0x1d27ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d27ac) {
            ctx->pc = 0x1D2824u;
            goto label_1d2824;
        }
    }
    ctx->pc = 0x1D27B4u;
label_1d27b4:
    // 0x1d27b4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D27B4u;
    SET_GPR_U32(ctx, 31, 0x1D27BCu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D27B4u, 0x1D27BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D27BCu;
label_1d27bc:
    // 0x1d27bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d27bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d27c0: 0xc049200  jal         func_124800
    ctx->pc = 0x1D27C0u;
    SET_GPR_U32(ctx, 31, 0x1D27C8u);
    ctx->pc = 0x1D27C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D27C0u;
    // 0x1d27c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124800u, 0x1D27C0u, 0x1D27C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D27C8u;
label_1d27c8:
    // 0x1d27c8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1D27C8u;
    SET_GPR_U32(ctx, 31, 0x1D27D0u);
    ctx->pc = 0x1D27CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D27C8u;
    // 0x1d27cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1D27C8u, 0x1D27D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D27D0u;
label_1d27d0:
    // 0x1d27d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d27d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d27d4: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D27D4u;
    {
        const bool branch_taken_0x1d27d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d27d4) {
            ctx->pc = 0x1D281Cu;
            goto label_1d281c;
        }
    }
    ctx->pc = 0x1D27DCu;
    // 0x1d27dc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d27dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d27e0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D27E0u;
    {
        const bool branch_taken_0x1d27e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27E0u;
        // 0x1d27e4: 0x2a010004  slti        $at, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27e0) {
            ctx->pc = 0x1D2800u;
            goto label_1d2800;
        }
    }
    ctx->pc = 0x1D27E8u;
    // 0x1d27e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d27e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d27ec: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D27ECu;
    {
        const bool branch_taken_0x1d27ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d27ec) {
            ctx->pc = 0x1D27FCu;
            goto label_1d27fc;
        }
    }
    ctx->pc = 0x1D27F4u;
    // 0x1d27f4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D27F4u;
    {
        const bool branch_taken_0x1d27f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d27f4) {
            ctx->pc = 0x1D2824u;
            goto label_1d2824;
        }
    }
    ctx->pc = 0x1D27FCu;
label_1d27fc:
    // 0x1d27fc: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x1d27fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_1d2800:
    // 0x1d2800: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2800u;
    {
        const bool branch_taken_0x1d2800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2800u;
        // 0x1d2804: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2800) {
            ctx->pc = 0x1D2814u;
            goto label_1d2814;
        }
    }
    ctx->pc = 0x1D2808u;
    // 0x1d2808: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2808u;
    {
        const bool branch_taken_0x1d2808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2808u;
        // 0x1d280c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2808) {
            ctx->pc = 0x1D2824u;
            goto label_1d2824;
        }
    }
    ctx->pc = 0x1D2810u;
label_1d2810:
    // 0x1d2810: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d2810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2814:
    // 0x1d2814: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D2814u;
    {
        const bool branch_taken_0x1d2814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2814) {
            ctx->pc = 0x1D2824u;
            goto label_1d2824;
        }
    }
    ctx->pc = 0x1D281Cu;
label_1d281c:
    // 0x1d281c: 0x2001026  xor         $v0, $s0, $zero
    ctx->pc = 0x1d281cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x1d2820: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d2820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1d2824:
    // 0x1d2824: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d2824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1d2828:
    // 0x1d2828: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d2828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d282c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d282cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2830: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2830u;
        // 0x1d2834: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2838u;
    // 0x1d2838: 0x0  nop
    ctx->pc = 0x1d2838u;
    // NOP
    // 0x1d283c: 0x0  nop
    ctx->pc = 0x1d283cu;
    // NOP
    ctx->pc = 0x1d2840u;
}
