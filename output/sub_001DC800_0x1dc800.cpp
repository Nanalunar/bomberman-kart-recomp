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

// Function: sub_001DC800
// Address: 0x1dc800 - 0x1dca00
void sub_001DC800_0x1dc800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC800_0x1dc800");
#endif

    switch (ctx->pc) {
        case 0x1dc824u: goto label_1dc824;
        case 0x1dc844u: goto label_1dc844;
        case 0x1dc854u: goto label_1dc854;
        case 0x1dc85cu: goto label_1dc85c;
        case 0x1dc884u: goto label_1dc884;
        case 0x1dc890u: goto label_1dc890;
        case 0x1dc8b4u: goto label_1dc8b4;
        case 0x1dc8c4u: goto label_1dc8c4;
        case 0x1dc8d4u: goto label_1dc8d4;
        case 0x1dc8e0u: goto label_1dc8e0;
        case 0x1dc8f8u: goto label_1dc8f8;
        case 0x1dc930u: goto label_1dc930;
        case 0x1dc950u: goto label_1dc950;
        case 0x1dc95cu: goto label_1dc95c;
        case 0x1dc964u: goto label_1dc964;
        case 0x1dc97cu: goto label_1dc97c;
        case 0x1dc984u: goto label_1dc984;
        case 0x1dc98cu: goto label_1dc98c;
        case 0x1dc998u: goto label_1dc998;
        case 0x1dc9a8u: goto label_1dc9a8;
        case 0x1dc9b8u: goto label_1dc9b8;
        case 0x1dc9d0u: goto label_1dc9d0;
        case 0x1dc9dcu: goto label_1dc9dc;
        case 0x1dc9e8u: goto label_1dc9e8;
        default: break;
    }

    ctx->pc = 0x1dc800u;

    // 0x1dc800: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1dc800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1dc804: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dc804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dc808: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dc808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dc80c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1dc80cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1dc810: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dc810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc814: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1dc814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1dc818: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dc818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dc81c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DC81Cu;
    SET_GPR_U32(ctx, 31, 0x1DC824u);
    ctx->pc = 0x1DC820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC81Cu;
    // 0x1dc820: 0xaca202e8  sw          $v0, 0x2E8($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DC81Cu, 0x1DC824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC824u;
label_1dc824:
    // 0x1dc824: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dc824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dc828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc82c: 0x2447001f  addiu       $a3, $v0, 0x1F
    ctx->pc = 0x1dc82cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x1dc830: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1dc830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1dc834: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1dc834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dc838: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dc838u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc83c: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DC83Cu;
    SET_GPR_U32(ctx, 31, 0x1DC844u);
    ctx->pc = 0x1DC840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC83Cu;
    // 0x1dc840: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DC83Cu, 0x1DC844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC844u;
label_1dc844:
    // 0x1dc844: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1dc844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1dc848: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1dc848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1dc84c: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1DC84Cu;
    SET_GPR_U32(ctx, 31, 0x1DC854u);
    ctx->pc = 0x1DC850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC84Cu;
    // 0x1dc850: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1DC84Cu, 0x1DC854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC854u;
label_1dc854:
    // 0x1dc854: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DC854u;
    SET_GPR_U32(ctx, 31, 0x1DC85Cu);
    ctx->pc = 0x1DC858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC854u;
    // 0x1dc858: 0x860402e6  lh          $a0, 0x2E6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DC854u, 0x1DC85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC85Cu;
label_1dc85c:
    // 0x1dc85c: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1dc85cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc860: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x1dc860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x1dc864: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1dc864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1dc868: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1dc868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dc86c: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x1dc86cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1dc870: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1dc870u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc874: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1dc874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1dc878: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1dc878u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1dc87c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DC87Cu;
    SET_GPR_U32(ctx, 31, 0x1DC884u);
    ctx->pc = 0x1DC880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC87Cu;
    // 0x1dc880: 0x7cc50000  sq          $a1, 0x0($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DC87Cu, 0x1DC884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC884u;
label_1dc884:
    // 0x1dc884: 0x86050280  lh          $a1, 0x280($s0)
    ctx->pc = 0x1dc884u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1dc888: 0xc045d64  jal         func_117590
    ctx->pc = 0x1DC888u;
    SET_GPR_U32(ctx, 31, 0x1DC890u);
    ctx->pc = 0x1DC88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC888u;
    // 0x1dc88c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1DC888u, 0x1DC890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC890u;
label_1dc890:
    // 0x1dc890: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1dc890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1dc894: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1dc894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dc898: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1dc898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x1dc89c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dc89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc8a0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1dc8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1dc8a4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1dc8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1dc8a8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1dc8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1dc8ac: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1DC8ACu;
    SET_GPR_U32(ctx, 31, 0x1DC8B4u);
    ctx->pc = 0x1DC8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC8ACu;
    // 0x1dc8b0: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1DC8ACu, 0x1DC8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC8B4u;
label_1dc8b4:
    // 0x1dc8b4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1dc8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1dc8b8: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1dc8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dc8bc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DC8BCu;
    SET_GPR_U32(ctx, 31, 0x1DC8C4u);
    ctx->pc = 0x1DC8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC8BCu;
    // 0x1dc8c0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DC8BCu, 0x1DC8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC8C4u;
label_1dc8c4:
    // 0x1dc8c4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1dc8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1dc8c8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1dc8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dc8cc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DC8CCu;
    SET_GPR_U32(ctx, 31, 0x1DC8D4u);
    ctx->pc = 0x1DC8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC8CCu;
    // 0x1dc8d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DC8CCu, 0x1DC8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC8D4u;
label_1dc8d4:
    // 0x1dc8d4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1dc8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1dc8d8: 0xc046102  jal         func_118408
    ctx->pc = 0x1DC8D8u;
    SET_GPR_U32(ctx, 31, 0x1DC8E0u);
    ctx->pc = 0x1DC8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC8D8u;
    // 0x1dc8dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1DC8D8u, 0x1DC8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC8E0u;
label_1dc8e0:
    // 0x1dc8e0: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1dc8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1dc8e4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1dc8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1dc8e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1dc8e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1dc8ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dc8ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc8f0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1DC8F0u;
    SET_GPR_U32(ctx, 31, 0x1DC8F8u);
    ctx->pc = 0x1DC8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC8F0u;
    // 0x1dc8f4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1DC8F0u, 0x1DC8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC8F8u;
label_1dc8f8:
    // 0x1dc8f8: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1dc8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1dc8fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1dc8fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1dc900: 0x0  nop
    ctx->pc = 0x1dc900u;
    // NOP
    // 0x1dc904: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1dc904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1dc908: 0x0  nop
    ctx->pc = 0x1dc908u;
    // NOP
    // 0x1dc90c: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x1DC90Cu;
    {
        const bool branch_taken_0x1dc90c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1DC910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC90Cu;
        // 0x1dc910: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc90c) {
            ctx->pc = 0x1DC98Cu;
            goto label_1dc98c;
        }
    }
    ctx->pc = 0x1DC914u;
    // 0x1dc914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc918: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x1dc918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x1dc91c: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1dc91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dc920: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1dc920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc924: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1dc924u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dc928: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DC928u;
    SET_GPR_U32(ctx, 31, 0x1DC930u);
    ctx->pc = 0x1DC92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC928u;
    // 0x1dc92c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DC928u, 0x1DC930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC930u;
label_1dc930:
    // 0x1dc930: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC930u;
    {
        const bool branch_taken_0x1dc930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc930) {
            ctx->pc = 0x1DC950u;
            goto label_1dc950;
        }
    }
    ctx->pc = 0x1DC938u;
    // 0x1dc938: 0x8e0302e8  lw          $v1, 0x2E8($s0)
    ctx->pc = 0x1dc938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1dc93c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1dc93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1dc940: 0x860402e6  lh          $a0, 0x2E6($s0)
    ctx->pc = 0x1dc940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1dc944: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1dc944u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dc948: 0xc062ba4  jal         func_18AE90
    ctx->pc = 0x1DC948u;
    SET_GPR_U32(ctx, 31, 0x1DC950u);
    ctx->pc = 0x1DC94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC948u;
    // 0x1dc94c: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AE90u, 0x1DC948u, 0x1DC950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC950u;
label_1dc950:
    // 0x1dc950: 0x860402e6  lh          $a0, 0x2E6($s0)
    ctx->pc = 0x1dc950u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1dc954: 0xc04df30  jal         func_137CC0
    ctx->pc = 0x1DC954u;
    SET_GPR_U32(ctx, 31, 0x1DC95Cu);
    ctx->pc = 0x1DC958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC954u;
    // 0x1dc958: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CC0u, 0x1DC954u, 0x1DC95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC95Cu;
label_1dc95c:
    // 0x1dc95c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1DC95Cu;
    SET_GPR_U32(ctx, 31, 0x1DC964u);
    ctx->pc = 0x1DC960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC95Cu;
    // 0x1dc960: 0x860402e6  lh          $a0, 0x2E6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1DC95Cu, 0x1DC964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC964u;
label_1dc964:
    // 0x1dc964: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1dc964u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dc968: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1dc968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dc96c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dc96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc970: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1dc970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dc974: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DC974u;
    SET_GPR_U32(ctx, 31, 0x1DC97Cu);
    ctx->pc = 0x1DC978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC974u;
    // 0x1dc978: 0x7e020290  sq          $v0, 0x290($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 656), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DC974u, 0x1DC97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC97Cu;
label_1dc97c:
    // 0x1dc97c: 0xc04e2cc  jal         func_138B30
    ctx->pc = 0x1DC97Cu;
    SET_GPR_U32(ctx, 31, 0x1DC984u);
    ctx->pc = 0x1DC980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC97Cu;
    // 0x1dc980: 0x860402e6  lh          $a0, 0x2E6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B30u, 0x1DC97Cu, 0x1DC984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC984u;
label_1dc984:
    // 0x1dc984: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC984u;
    {
        const bool branch_taken_0x1dc984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc984) {
            ctx->pc = 0x1DC998u;
            goto label_1dc998;
        }
    }
    ctx->pc = 0x1DC98Cu;
label_1dc98c:
    // 0x1dc98c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1dc98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1dc990: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DC990u;
    SET_GPR_U32(ctx, 31, 0x1DC998u);
    ctx->pc = 0x1DC994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC990u;
    // 0x1dc994: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DC990u, 0x1DC998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC998u;
label_1dc998:
    // 0x1dc998: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1dc998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1dc99c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc9a0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DC9A0u;
    SET_GPR_U32(ctx, 31, 0x1DC9A8u);
    ctx->pc = 0x1DC9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC9A0u;
    // 0x1dc9a4: 0x248475a0  addiu       $a0, $a0, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DC9A0u, 0x1DC9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC9A8u;
label_1dc9a8:
    // 0x1dc9a8: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc9ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc9b0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DC9B0u;
    SET_GPR_U32(ctx, 31, 0x1DC9B8u);
    ctx->pc = 0x1DC9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC9B0u;
    // 0x1dc9b4: 0x2484bfe0  addiu       $a0, $a0, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DC9B0u, 0x1DC9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC9B8u;
label_1dc9b8:
    // 0x1dc9b8: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1dc9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1dc9bc: 0x28410101  slti        $at, $v0, 0x101
    ctx->pc = 0x1dc9bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x1dc9c0: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC9C0u;
    {
        const bool branch_taken_0x1dc9c0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc9c0) {
            ctx->pc = 0x1DC9E8u;
            goto label_1dc9e8;
        }
    }
    ctx->pc = 0x1DC9C8u;
    // 0x1dc9c8: 0xc04e2d8  jal         func_138B60
    ctx->pc = 0x1DC9C8u;
    SET_GPR_U32(ctx, 31, 0x1DC9D0u);
    ctx->pc = 0x1DC9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC9C8u;
    // 0x1dc9cc: 0x860402e6  lh          $a0, 0x2E6($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B60u, 0x1DC9C8u, 0x1DC9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC9D0u;
label_1dc9d0:
    // 0x1dc9d0: 0x860402e6  lh          $a0, 0x2E6($s0)
    ctx->pc = 0x1dc9d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1dc9d4: 0xc04df70  jal         func_137DC0
    ctx->pc = 0x1DC9D4u;
    SET_GPR_U32(ctx, 31, 0x1DC9DCu);
    ctx->pc = 0x1DC9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC9D4u;
    // 0x1dc9d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DC0u, 0x1DC9D4u, 0x1DC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC9DCu;
label_1dc9dc:
    // 0x1dc9dc: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc9e0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1DC9E0u;
    SET_GPR_U32(ctx, 31, 0x1DC9E8u);
    ctx->pc = 0x1DC9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC9E0u;
    // 0x1dc9e4: 0x2484ca00  addiu       $a0, $a0, -0x3600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1DC9E0u, 0x1DC9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC9E8u;
label_1dc9e8:
    // 0x1dc9e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1dc9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc9ec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1dc9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1dc9f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1dc9f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc9f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dc9f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc9f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC9F8u;
        // 0x1dc9fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCA00u;
}
