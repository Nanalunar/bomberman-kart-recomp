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

// Function: sub_001DF8E0
// Address: 0x1df8e0 - 0x1dfe30
void sub_001DF8E0_0x1df8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF8E0_0x1df8e0");
#endif

    switch (ctx->pc) {
        case 0x1df938u: goto label_1df938;
        case 0x1df950u: goto label_1df950;
        case 0x1df968u: goto label_1df968;
        case 0x1df984u: goto label_1df984;
        case 0x1df98cu: goto label_1df98c;
        case 0x1df9b8u: goto label_1df9b8;
        case 0x1df9d4u: goto label_1df9d4;
        case 0x1dfa08u: goto label_1dfa08;
        case 0x1dfaa8u: goto label_1dfaa8;
        case 0x1dfb58u: goto label_1dfb58;
        case 0x1dfb68u: goto label_1dfb68;
        case 0x1dfbe4u: goto label_1dfbe4;
        case 0x1dfbf8u: goto label_1dfbf8;
        case 0x1dfc44u: goto label_1dfc44;
        case 0x1dfc58u: goto label_1dfc58;
        case 0x1dfcd4u: goto label_1dfcd4;
        case 0x1dfce8u: goto label_1dfce8;
        case 0x1dfd28u: goto label_1dfd28;
        case 0x1dfd38u: goto label_1dfd38;
        case 0x1dfd48u: goto label_1dfd48;
        case 0x1dfd50u: goto label_1dfd50;
        case 0x1dfd5cu: goto label_1dfd5c;
        case 0x1dfd68u: goto label_1dfd68;
        case 0x1dfd70u: goto label_1dfd70;
        case 0x1dfd80u: goto label_1dfd80;
        case 0x1dfd88u: goto label_1dfd88;
        case 0x1dfdacu: goto label_1dfdac;
        case 0x1dfdbcu: goto label_1dfdbc;
        case 0x1dfdd4u: goto label_1dfdd4;
        case 0x1dfde4u: goto label_1dfde4;
        case 0x1dfe00u: goto label_1dfe00;
        default: break;
    }

    ctx->pc = 0x1df8e0u;

    // 0x1df8e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1df8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1df8e4: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x1df8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x1df8e8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1df8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1df8ec: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df8ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df8f0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1df8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1df8f4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df8f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df8f8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1df8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1df8fc: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x1df8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x1df900: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1df900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1df904: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df908: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1df908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1df90c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1df90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1df910: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1df910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1df914: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1df914u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df918: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1df918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1df91c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1df91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1df920: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1df920u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1df924: 0x8cb402ec  lw          $s4, 0x2EC($a1)
    ctx->pc = 0x1df924u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1df928: 0x8cb302f0  lw          $s3, 0x2F0($a1)
    ctx->pc = 0x1df928u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1df92c: 0x8cb202f4  lw          $s2, 0x2F4($a1)
    ctx->pc = 0x1df92cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1df930: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF930u;
    SET_GPR_U32(ctx, 31, 0x1DF938u);
    ctx->pc = 0x1DF934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF930u;
    // 0x1df934: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF930u, 0x1DF938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF938u;
label_1df938:
    // 0x1df938: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x1df938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x1df93c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1df93cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1df940: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df944: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df944u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df948: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF948u;
    SET_GPR_U32(ctx, 31, 0x1DF950u);
    ctx->pc = 0x1DF94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF948u;
    // 0x1df94c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF948u, 0x1DF950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF950u;
label_1df950:
    // 0x1df950: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x1df950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x1df954: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1df954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1df958: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df958u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df95c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df95cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df960: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF960u;
    SET_GPR_U32(ctx, 31, 0x1DF968u);
    ctx->pc = 0x1DF964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF960u;
    // 0x1df964: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF960u, 0x1DF968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF968u;
label_1df968:
    // 0x1df968: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x1df968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x1df96c: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x1df96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x1df970: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1df970u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df974: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df974u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df978: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1df978u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df97c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DF97Cu;
    SET_GPR_U32(ctx, 31, 0x1DF984u);
    ctx->pc = 0x1DF980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF97Cu;
    // 0x1df980: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DF97Cu, 0x1DF984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF984u;
label_1df984:
    // 0x1df984: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1df984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df988: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1df988u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1df98c:
    // 0x1df98c: 0x2551821  addu        $v1, $s2, $s5
    ctx->pc = 0x1df98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x1df990: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df994: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF994u;
    {
        const bool branch_taken_0x1df994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df994) {
            ctx->pc = 0x1DF9B8u;
            goto label_1df9b8;
        }
    }
    ctx->pc = 0x1DF99Cu;
    // 0x1df99c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1df99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1df9a0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1df9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1df9a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df9a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF9A8u;
    {
        const bool branch_taken_0x1df9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9A8u;
        // 0x1df9ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9a8) {
            ctx->pc = 0x1DF9B8u;
            goto label_1df9b8;
        }
    }
    ctx->pc = 0x1DF9B0u;
    // 0x1df9b0: 0xc04df70  jal         func_137DC0
    ctx->pc = 0x1DF9B0u;
    SET_GPR_U32(ctx, 31, 0x1DF9B8u);
    ctx->pc = 0x1DF9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF9B0u;
    // 0x1df9b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DC0u, 0x1DF9B0u, 0x1DF9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF9B8u;
label_1df9b8:
    // 0x1df9b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1df9b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1df9bc: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x1df9bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1df9c0: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1DF9C0u;
    {
        const bool branch_taken_0x1df9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9C0u;
        // 0x1df9c4: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9c0) {
            ctx->pc = 0x1DF98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df98c;
        }
    }
    ctx->pc = 0x1DF9C8u;
    // 0x1df9c8: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1df9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1df9cc: 0xc075334  jal         func_1D4CD0
    ctx->pc = 0x1DF9CCu;
    SET_GPR_U32(ctx, 31, 0x1DF9D4u);
    ctx->pc = 0x1DF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF9CCu;
    // 0x1df9d0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4CD0u, 0x1DF9CCu, 0x1DF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF9D4u;
label_1df9d4:
    // 0x1df9d4: 0x860302e6  lh          $v1, 0x2E6($s0)
    ctx->pc = 0x1df9d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1df9d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1df9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1df9dc: 0x1062009e  beq         $v1, $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x1DF9DCu;
    {
        const bool branch_taken_0x1df9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9DCu;
        // 0x1df9e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9dc) {
            ctx->pc = 0x1DFC58u;
            goto label_1dfc58;
        }
    }
    ctx->pc = 0x1DF9E4u;
    // 0x1df9e4: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1DF9E4u;
    {
        const bool branch_taken_0x1df9e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df9e4) {
            ctx->pc = 0x1DFB68u;
            goto label_1dfb68;
        }
    }
    ctx->pc = 0x1DF9ECu;
    // 0x1df9ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df9f0: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1DF9F0u;
    {
        const bool branch_taken_0x1df9f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df9f0) {
            ctx->pc = 0x1DFAA8u;
            goto label_1dfaa8;
        }
    }
    ctx->pc = 0x1DF9F8u;
    // 0x1df9f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF9F8u;
    {
        const bool branch_taken_0x1df9f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df9f8) {
            ctx->pc = 0x1DFA08u;
            goto label_1dfa08;
        }
    }
    ctx->pc = 0x1DFA00u;
    // 0x1dfa00: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x1DFA00u;
    {
        const bool branch_taken_0x1dfa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfa00) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFA08u;
label_1dfa08:
    // 0x1dfa08: 0xc60202b8  lwc1        $f2, 0x2B8($s0)
    ctx->pc = 0x1dfa08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dfa0c: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfa0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfa10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfa10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfa14: 0x0  nop
    ctx->pc = 0x1dfa14u;
    // NOP
    // 0x1dfa18: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1dfa18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dfa1c: 0xe681001c  swc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfa1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
    // 0x1dfa20: 0xc60202b8  lwc1        $f2, 0x2B8($s0)
    ctx->pc = 0x1dfa20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dfa24: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfa28: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1dfa28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dfa2c: 0xe681002c  swc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfa2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x1dfa30: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfa30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfa34: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfa34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfa38: 0x0  nop
    ctx->pc = 0x1dfa38u;
    // NOP
    // 0x1dfa3c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFA3Cu;
    {
        const bool branch_taken_0x1dfa3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfa3c) {
            ctx->pc = 0x1DFA48u;
            goto label_1dfa48;
        }
    }
    ctx->pc = 0x1DFA44u;
    // 0x1dfa44: 0xe680001c  swc1        $f0, 0x1C($s4)
    ctx->pc = 0x1dfa44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
label_1dfa48:
    // 0x1dfa48: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfa48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfa4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfa4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfa50: 0x0  nop
    ctx->pc = 0x1dfa50u;
    // NOP
    // 0x1dfa54: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfa54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfa58: 0x0  nop
    ctx->pc = 0x1dfa58u;
    // NOP
    // 0x1dfa5c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFA5Cu;
    {
        const bool branch_taken_0x1dfa5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfa5c) {
            ctx->pc = 0x1DFA68u;
            goto label_1dfa68;
        }
    }
    ctx->pc = 0x1DFA64u;
    // 0x1dfa64: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x1dfa64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
label_1dfa68:
    // 0x1dfa68: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfa68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfa6c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1dfa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1dfa70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dfa70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfa74: 0x0  nop
    ctx->pc = 0x1dfa74u;
    // NOP
    // 0x1dfa78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfa78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfa7c: 0x0  nop
    ctx->pc = 0x1dfa7cu;
    // NOP
    // 0x1dfa80: 0x450000a9  bc1f        . + 4 + (0xA9 << 2)
    ctx->pc = 0x1DFA80u;
    {
        const bool branch_taken_0x1dfa80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfa80) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFA88u;
    // 0x1dfa88: 0x8e0602e8  lw          $a2, 0x2E8($s0)
    ctx->pc = 0x1dfa88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1dfa8c: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1dfa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1dfa90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dfa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfa94: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dfa94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dfa98: 0xae0602e8  sw          $a2, 0x2E8($s0)
    ctx->pc = 0x1dfa98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 6));
    // 0x1dfa9c: 0xae83002c  sw          $v1, 0x2C($s4)
    ctx->pc = 0x1dfa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 3));
    // 0x1dfaa0: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x1DFAA0u;
    {
        const bool branch_taken_0x1dfaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAA0u;
        // 0x1dfaa4: 0xa60202e6  sh          $v0, 0x2E6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfaa0) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFAA8u;
label_1dfaa8:
    // 0x1dfaa8: 0xc60202b8  lwc1        $f2, 0x2B8($s0)
    ctx->pc = 0x1dfaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dfaac: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfab0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfab0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfab4: 0x0  nop
    ctx->pc = 0x1dfab4u;
    // NOP
    // 0x1dfab8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1dfab8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dfabc: 0xe681001c  swc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfabcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
    // 0x1dfac0: 0xc60202b8  lwc1        $f2, 0x2B8($s0)
    ctx->pc = 0x1dfac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dfac4: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfac8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1dfac8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dfacc: 0xe681002c  swc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfaccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x1dfad0: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfad4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfad4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfad8: 0x0  nop
    ctx->pc = 0x1dfad8u;
    // NOP
    // 0x1dfadc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFADCu;
    {
        const bool branch_taken_0x1dfadc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfadc) {
            ctx->pc = 0x1DFAE8u;
            goto label_1dfae8;
        }
    }
    ctx->pc = 0x1DFAE4u;
    // 0x1dfae4: 0xe680001c  swc1        $f0, 0x1C($s4)
    ctx->pc = 0x1dfae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
label_1dfae8:
    // 0x1dfae8: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfaec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfaecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfaf0: 0x0  nop
    ctx->pc = 0x1dfaf0u;
    // NOP
    // 0x1dfaf4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfaf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfaf8: 0x0  nop
    ctx->pc = 0x1dfaf8u;
    // NOP
    // 0x1dfafc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFAFCu;
    {
        const bool branch_taken_0x1dfafc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfafc) {
            ctx->pc = 0x1DFB08u;
            goto label_1dfb08;
        }
    }
    ctx->pc = 0x1DFB04u;
    // 0x1dfb04: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x1dfb04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
label_1dfb08:
    // 0x1dfb08: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfb08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfb0c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1dfb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1dfb10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dfb10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfb14: 0x0  nop
    ctx->pc = 0x1dfb14u;
    // NOP
    // 0x1dfb18: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfb18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfb1c: 0x0  nop
    ctx->pc = 0x1dfb1cu;
    // NOP
    // 0x1dfb20: 0x45000081  bc1f        . + 4 + (0x81 << 2)
    ctx->pc = 0x1DFB20u;
    {
        const bool branch_taken_0x1dfb20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfb20) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFB28u;
    // 0x1dfb28: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1dfb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1dfb2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dfb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dfb30: 0xae0202e8  sw          $v0, 0x2E8($s0)
    ctx->pc = 0x1dfb30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
    // 0x1dfb34: 0xae80002c  sw          $zero, 0x2C($s4)
    ctx->pc = 0x1dfb34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 0));
    // 0x1dfb38: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1dfb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1dfb3c: 0x28410019  slti        $at, $v0, 0x19
    ctx->pc = 0x1dfb3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x1dfb40: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFB40u;
    {
        const bool branch_taken_0x1dfb40 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB40u;
        // 0x1dfb44: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb40) {
            ctx->pc = 0x1DFB58u;
            goto label_1dfb58;
        }
    }
    ctx->pc = 0x1DFB48u;
    // 0x1dfb48: 0x3c02c100  lui         $v0, 0xC100
    ctx->pc = 0x1dfb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49408 << 16));
    // 0x1dfb4c: 0xa60302e6  sh          $v1, 0x2E6($s0)
    ctx->pc = 0x1dfb4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dfb50: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x1DFB50u;
    {
        const bool branch_taken_0x1dfb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB50u;
        // 0x1dfb54: 0xae0202b8  sw          $v0, 0x2B8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 696), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb50) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFB58u;
label_1dfb58:
    // 0x1dfb58: 0xa60002e6  sh          $zero, 0x2E6($s0)
    ctx->pc = 0x1dfb58u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dfb5c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1dfb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1dfb60: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1DFB60u;
    {
        const bool branch_taken_0x1dfb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB60u;
        // 0x1dfb64: 0xae82001c  sw          $v0, 0x1C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb60) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFB68u;
label_1dfb68:
    // 0x1dfb68: 0xc60202b8  lwc1        $f2, 0x2B8($s0)
    ctx->pc = 0x1dfb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dfb6c: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfb70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfb70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfb74: 0x0  nop
    ctx->pc = 0x1dfb74u;
    // NOP
    // 0x1dfb78: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1dfb78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dfb7c: 0xe681001c  swc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfb7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
    // 0x1dfb80: 0xc60202b8  lwc1        $f2, 0x2B8($s0)
    ctx->pc = 0x1dfb80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dfb84: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfb84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfb88: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1dfb88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dfb8c: 0xe681002c  swc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfb8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x1dfb90: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfb94: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfb94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfb98: 0x0  nop
    ctx->pc = 0x1dfb98u;
    // NOP
    // 0x1dfb9c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFB9Cu;
    {
        const bool branch_taken_0x1dfb9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfb9c) {
            ctx->pc = 0x1DFBA8u;
            goto label_1dfba8;
        }
    }
    ctx->pc = 0x1DFBA4u;
    // 0x1dfba4: 0xe680001c  swc1        $f0, 0x1C($s4)
    ctx->pc = 0x1dfba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
label_1dfba8:
    // 0x1dfba8: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfbac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfbacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfbb0: 0x0  nop
    ctx->pc = 0x1dfbb0u;
    // NOP
    // 0x1dfbb4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfbb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfbb8: 0x0  nop
    ctx->pc = 0x1dfbb8u;
    // NOP
    // 0x1dfbbc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFBBCu;
    {
        const bool branch_taken_0x1dfbbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfbbc) {
            ctx->pc = 0x1DFBC8u;
            goto label_1dfbc8;
        }
    }
    ctx->pc = 0x1DFBC4u;
    // 0x1dfbc4: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x1dfbc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
label_1dfbc8:
    // 0x1dfbc8: 0xc60102b8  lwc1        $f1, 0x2B8($s0)
    ctx->pc = 0x1dfbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfbcc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1dfbccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfbd0: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x1dfbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfbd4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1dfbd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfbd8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1dfbd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfbdc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1dfbdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1dfbe0: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x1dfbe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
label_1dfbe4:
    // 0x1dfbe4: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x1dfbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1dfbe8: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1dfbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1dfbec: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1dfbecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1dfbf0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DFBF0u;
    SET_GPR_U32(ctx, 31, 0x1DFBF8u);
    ctx->pc = 0x1DFBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFBF0u;
    // 0x1dfbf4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DFBF0u, 0x1DFBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFBF8u;
label_1dfbf8:
    // 0x1dfbf8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1dfbf8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1dfbfc: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1dfbfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1dfc00: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DFC00u;
    {
        const bool branch_taken_0x1dfc00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFC00u;
        // 0x1dfc04: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfc00) {
            ctx->pc = 0x1DFBE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfbe4;
        }
    }
    ctx->pc = 0x1DFC08u;
    // 0x1dfc08: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x1dfc08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfc0c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1dfc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1dfc10: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1dfc10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1dfc14: 0x0  nop
    ctx->pc = 0x1dfc14u;
    // NOP
    // 0x1dfc18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1dfc18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfc1c: 0x0  nop
    ctx->pc = 0x1dfc1cu;
    // NOP
    // 0x1dfc20: 0x45010041  bc1t        . + 4 + (0x41 << 2)
    ctx->pc = 0x1DFC20u;
    {
        const bool branch_taken_0x1dfc20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfc20) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFC28u;
    // 0x1dfc28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dfc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc2c: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x1dfc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1dfc30: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1dfc30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dfc34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1dfc34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dfc38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc3c: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DFC3Cu;
    SET_GPR_U32(ctx, 31, 0x1DFC44u);
    ctx->pc = 0x1DFC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFC3Cu;
    // 0x1dfc40: 0x24090200  addiu       $t1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DFC3Cu, 0x1DFC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFC44u;
label_1dfc44:
    // 0x1dfc44: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1dfc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1dfc48: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1dfc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dfc4c: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x1dfc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
    // 0x1dfc50: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1DFC50u;
    {
        const bool branch_taken_0x1dfc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFC50u;
        // 0x1dfc54: 0xa60202e6  sh          $v0, 0x2E6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfc50) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFC58u;
label_1dfc58:
    // 0x1dfc58: 0xc60202b8  lwc1        $f2, 0x2B8($s0)
    ctx->pc = 0x1dfc58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dfc5c: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfc5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfc60: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfc60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfc64: 0x0  nop
    ctx->pc = 0x1dfc64u;
    // NOP
    // 0x1dfc68: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1dfc68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dfc6c: 0xe681001c  swc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfc6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
    // 0x1dfc70: 0xc60202b8  lwc1        $f2, 0x2B8($s0)
    ctx->pc = 0x1dfc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1dfc74: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfc74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfc78: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1dfc78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1dfc7c: 0xe681002c  swc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfc7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x1dfc80: 0xc681001c  lwc1        $f1, 0x1C($s4)
    ctx->pc = 0x1dfc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfc84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfc84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfc88: 0x0  nop
    ctx->pc = 0x1dfc88u;
    // NOP
    // 0x1dfc8c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFC8Cu;
    {
        const bool branch_taken_0x1dfc8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfc8c) {
            ctx->pc = 0x1DFC98u;
            goto label_1dfc98;
        }
    }
    ctx->pc = 0x1DFC94u;
    // 0x1dfc94: 0xe680001c  swc1        $f0, 0x1C($s4)
    ctx->pc = 0x1dfc94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 28), bits); }
label_1dfc98:
    // 0x1dfc98: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x1dfc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfc9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfc9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfca0: 0x0  nop
    ctx->pc = 0x1dfca0u;
    // NOP
    // 0x1dfca4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfca4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfca8: 0x0  nop
    ctx->pc = 0x1dfca8u;
    // NOP
    // 0x1dfcac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFCACu;
    {
        const bool branch_taken_0x1dfcac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfcac) {
            ctx->pc = 0x1DFCB8u;
            goto label_1dfcb8;
        }
    }
    ctx->pc = 0x1DFCB4u;
    // 0x1dfcb4: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x1dfcb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
label_1dfcb8:
    // 0x1dfcb8: 0xc60102b8  lwc1        $f1, 0x2B8($s0)
    ctx->pc = 0x1dfcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfcbc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1dfcbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfcc0: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x1dfcc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dfcc4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1dfcc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfcc8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1dfcc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfccc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1dfcccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1dfcd0: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x1dfcd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
label_1dfcd4:
    // 0x1dfcd4: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x1dfcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1dfcd8: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1dfcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1dfcdc: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1dfcdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1dfce0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DFCE0u;
    SET_GPR_U32(ctx, 31, 0x1DFCE8u);
    ctx->pc = 0x1DFCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFCE0u;
    // 0x1dfce4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DFCE0u, 0x1DFCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFCE8u;
label_1dfce8:
    // 0x1dfce8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1dfce8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1dfcec: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x1dfcecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1dfcf0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DFCF0u;
    {
        const bool branch_taken_0x1dfcf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFCF0u;
        // 0x1dfcf4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfcf0) {
            ctx->pc = 0x1DFCD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfcd4;
        }
    }
    ctx->pc = 0x1DFCF8u;
    // 0x1dfcf8: 0xc681000c  lwc1        $f1, 0xC($s4)
    ctx->pc = 0x1dfcf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1dfcfc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1dfcfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dfd00: 0x0  nop
    ctx->pc = 0x1dfd00u;
    // NOP
    // 0x1dfd04: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1dfd04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfd08: 0x0  nop
    ctx->pc = 0x1dfd08u;
    // NOP
    // 0x1dfd0c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFD0Cu;
    {
        const bool branch_taken_0x1dfd0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1dfd0c) {
            ctx->pc = 0x1DFD28u;
            goto label_1dfd28;
        }
    }
    ctx->pc = 0x1DFD14u;
    // 0x1dfd14: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dfd14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dfd18: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x1dfd18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
    // 0x1dfd1c: 0x2484f610  addiu       $a0, $a0, -0x9F0
    ctx->pc = 0x1dfd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964752));
    // 0x1dfd20: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DFD20u;
    SET_GPR_U32(ctx, 31, 0x1DFD28u);
    ctx->pc = 0x1DFD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD20u;
    // 0x1dfd24: 0xa60002e6  sh          $zero, 0x2E6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DFD20u, 0x1DFD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD28u;
label_1dfd28:
    // 0x1dfd28: 0x12c00031  beqz        $s6, . + 4 + (0x31 << 2)
    ctx->pc = 0x1DFD28u;
    {
        const bool branch_taken_0x1dfd28 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfd28) {
            ctx->pc = 0x1DFDF0u;
            goto label_1dfdf0;
        }
    }
    ctx->pc = 0x1DFD30u;
    // 0x1dfd30: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1DFD30u;
    SET_GPR_U32(ctx, 31, 0x1DFD38u);
    ctx->pc = 0x1DFD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD30u;
    // 0x1dfd34: 0xc66c0000  lwc1        $f12, 0x0($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1DFD30u, 0x1DFD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD38u;
label_1dfd38:
    // 0x1dfd38: 0x3c034010  lui         $v1, 0x4010
    ctx->pc = 0x1dfd38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16400 << 16));
    // 0x1dfd3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dfd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfd40: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1DFD40u;
    SET_GPR_U32(ctx, 31, 0x1DFD48u);
    ctx->pc = 0x1DFD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD40u;
    // 0x1dfd44: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1DFD40u, 0x1DFD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD48u;
label_1dfd48:
    // 0x1dfd48: 0xc044498  jal         func_111260
    ctx->pc = 0x1DFD48u;
    SET_GPR_U32(ctx, 31, 0x1DFD50u);
    ctx->pc = 0x1DFD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD48u;
    // 0x1dfd4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1DFD48u, 0x1DFD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD50u;
label_1dfd50:
    // 0x1dfd50: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1dfd50u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1dfd54: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1DFD54u;
    SET_GPR_U32(ctx, 31, 0x1DFD5Cu);
    ctx->pc = 0x1DFD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD54u;
    // 0x1dfd58: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1DFD54u, 0x1DFD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD5Cu;
label_1dfd5c:
    // 0x1dfd5c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1dfd5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dfd60: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x1DFD60u;
    {
        const bool branch_taken_0x1dfd60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD60u;
        // 0x1dfd64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd60) {
            ctx->pc = 0x1DFDF0u;
            goto label_1dfdf0;
        }
    }
    ctx->pc = 0x1DFD68u;
label_1dfd68:
    // 0x1dfd68: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DFD68u;
    SET_GPR_U32(ctx, 31, 0x1DFD70u);
    ctx->pc = 0x1DFD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD68u;
    // 0x1dfd6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DFD68u, 0x1DFD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD70u;
label_1dfd70:
    // 0x1dfd70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1dfd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfd74: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1dfd74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1dfd78: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DFD78u;
    SET_GPR_U32(ctx, 31, 0x1DFD80u);
    ctx->pc = 0x1DFD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD78u;
    // 0x1dfd7c: 0x26060290  addiu       $a2, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DFD78u, 0x1DFD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD80u;
label_1dfd80:
    // 0x1dfd80: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1DFD80u;
    SET_GPR_U32(ctx, 31, 0x1DFD88u);
    ctx->pc = 0x1DFD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFD80u;
    // 0x1dfd84: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1DFD80u, 0x1DFD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFD88u;
label_1dfd88:
    // 0x1dfd88: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1dfd88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dfd8c: 0x0  nop
    ctx->pc = 0x1dfd8cu;
    // NOP
    // 0x1dfd90: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1DFD90u;
    {
        const bool branch_taken_0x1dfd90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DFD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD90u;
        // 0x1dfd94: 0x2519821  addu        $s3, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd90) {
            ctx->pc = 0x1DFDD4u;
            goto label_1dfdd4;
        }
    }
    ctx->pc = 0x1DFD98u;
    // 0x1dfd98: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1dfd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1dfd9c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DFD9Cu;
    {
        const bool branch_taken_0x1dfd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFD9Cu;
        // 0x1dfda0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfd9c) {
            ctx->pc = 0x1DFDD4u;
            goto label_1dfdd4;
        }
    }
    ctx->pc = 0x1DFDA4u;
    // 0x1dfda4: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x1DFDA4u;
    SET_GPR_U32(ctx, 31, 0x1DFDACu);
    ctx->pc = 0x1DFDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFDA4u;
    // 0x1dfda8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x1DFDA4u, 0x1DFDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFDACu;
label_1dfdac:
    // 0x1dfdac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DFDACu;
    {
        const bool branch_taken_0x1dfdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFDACu;
        // 0x1dfdb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfdac) {
            ctx->pc = 0x1DFDD4u;
            goto label_1dfdd4;
        }
    }
    ctx->pc = 0x1DFDB4u;
    // 0x1dfdb4: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1DFDB4u;
    SET_GPR_U32(ctx, 31, 0x1DFDBCu);
    ctx->pc = 0x1DFDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFDB4u;
    // 0x1dfdb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1DFDB4u, 0x1DFDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFDBCu;
label_1dfdbc:
    // 0x1dfdbc: 0x24020102  addiu       $v0, $zero, 0x102
    ctx->pc = 0x1dfdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    // 0x1dfdc0: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x1dfdc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1dfdc4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1dfdc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1dfdc8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1dfdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1dfdcc: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x1DFDCCu;
    SET_GPR_U32(ctx, 31, 0x1DFDD4u);
    ctx->pc = 0x1DFDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFDCCu;
    // 0x1dfdd0: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x1DFDCCu, 0x1DFDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFDD4u;
label_1dfdd4:
    // 0x1dfdd4: 0x0  nop
    ctx->pc = 0x1dfdd4u;
    // NOP
    // 0x1dfdd8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1dfdd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1dfddc: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1DFDDCu;
    SET_GPR_U32(ctx, 31, 0x1DFDE4u);
    ctx->pc = 0x1DFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFDDCu;
    // 0x1dfde0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1DFDDCu, 0x1DFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFDE4u;
label_1dfde4:
    // 0x1dfde4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1dfde4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dfde8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1DFDE8u;
    {
        const bool branch_taken_0x1dfde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfde8) {
            ctx->pc = 0x1DFD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dfd68;
        }
    }
    ctx->pc = 0x1DFDF0u;
label_1dfdf0:
    // 0x1dfdf0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dfdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dfdf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dfdf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfdf8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DFDF8u;
    SET_GPR_U32(ctx, 31, 0x1DFE00u);
    ctx->pc = 0x1DFDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFDF8u;
    // 0x1dfdfc: 0x2484f1c0  addiu       $a0, $a0, -0xE40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DFDF8u, 0x1DFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFE00u;
label_1dfe00:
    // 0x1dfe00: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1dfe00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dfe04: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1dfe04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1dfe08: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1dfe08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dfe0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dfe0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfe10: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1dfe10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dfe14: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1dfe14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dfe18: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1dfe18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dfe1c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dfe1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dfe20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1dfe20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dfe24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1dfe24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfe28: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFE28u;
        // 0x1dfe2c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFE30u;
}
