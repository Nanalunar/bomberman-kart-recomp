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

// Function: sub_001E9AC0
// Address: 0x1e9ac0 - 0x1e9cd0
void sub_001E9AC0_0x1e9ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9AC0_0x1e9ac0");
#endif

    switch (ctx->pc) {
        case 0x1e9aecu: goto label_1e9aec;
        case 0x1e9af4u: goto label_1e9af4;
        case 0x1e9afcu: goto label_1e9afc;
        case 0x1e9b34u: goto label_1e9b34;
        case 0x1e9b44u: goto label_1e9b44;
        case 0x1e9b50u: goto label_1e9b50;
        case 0x1e9b5cu: goto label_1e9b5c;
        case 0x1e9b64u: goto label_1e9b64;
        case 0x1e9b8cu: goto label_1e9b8c;
        case 0x1e9b94u: goto label_1e9b94;
        case 0x1e9b9cu: goto label_1e9b9c;
        case 0x1e9ba4u: goto label_1e9ba4;
        case 0x1e9bd8u: goto label_1e9bd8;
        case 0x1e9be8u: goto label_1e9be8;
        case 0x1e9bf4u: goto label_1e9bf4;
        case 0x1e9c00u: goto label_1e9c00;
        case 0x1e9c0cu: goto label_1e9c0c;
        case 0x1e9c18u: goto label_1e9c18;
        case 0x1e9c20u: goto label_1e9c20;
        case 0x1e9c60u: goto label_1e9c60;
        default: break;
    }

    ctx->pc = 0x1e9ac0u;

    // 0x1e9ac0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e9ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e9ac4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e9ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e9ac8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e9ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e9acc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e9accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e9ad0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e9ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e9ad4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e9ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e9ad8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1e9ad8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1e9adc: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x1e9adcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e9ae0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e9ae0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e9ae4: 0xc074f2c  jal         func_1D3CB0
    ctx->pc = 0x1E9AE4u;
    SET_GPR_U32(ctx, 31, 0x1E9AECu);
    ctx->pc = 0x1E9AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9AE4u;
    // 0x1e9ae8: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3CB0u, 0x1E9AE4u, 0x1E9AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9AECu;
label_1e9aec:
    // 0x1e9aec: 0xc0748cc  jal         func_1D2330
    ctx->pc = 0x1E9AECu;
    SET_GPR_U32(ctx, 31, 0x1E9AF4u);
    ctx->pc = 0x1E9AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9AECu;
    // 0x1e9af0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2330u, 0x1E9AECu, 0x1E9AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9AF4u;
label_1e9af4:
    // 0x1e9af4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E9AF4u;
    SET_GPR_U32(ctx, 31, 0x1E9AFCu);
    ctx->pc = 0x1E9AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9AF4u;
    // 0x1e9af8: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E9AF4u, 0x1E9AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9AFCu;
label_1e9afc:
    // 0x1e9afc: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1e9afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e9b00: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9B00u;
    {
        const bool branch_taken_0x1e9b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e9b00) {
            ctx->pc = 0x1E9B14u;
            goto label_1e9b14;
        }
    }
    ctx->pc = 0x1E9B08u;
    // 0x1e9b08: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1e9b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e9b0c: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e9b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e9b10: 0xac222130  sw          $v0, 0x2130($at)
    ctx->pc = 0x1e9b10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2C2130u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C2130u, _value); } while (0);
label_1e9b14:
    // 0x1e9b14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e9b14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9b18: 0x0  nop
    ctx->pc = 0x1e9b18u;
    // NOP
    // 0x1e9b1c: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x1e9b1cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e9b20: 0x0  nop
    ctx->pc = 0x1e9b20u;
    // NOP
    // 0x1e9b24: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x1E9B24u;
    {
        const bool branch_taken_0x1e9b24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B24u;
        // 0x1e9b28: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b24) {
            ctx->pc = 0x1E9B8Cu;
            goto label_1e9b8c;
        }
    }
    ctx->pc = 0x1E9B2Cu;
    // 0x1e9b2c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1E9B2Cu;
    SET_GPR_U32(ctx, 31, 0x1E9B34u);
    ctx->pc = 0x1E9B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9B2Cu;
    // 0x1e9b30: 0x4616ab01  sub.s       $f12, $f21, $f22 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1E9B2Cu, 0x1E9B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B34u;
label_1e9b34:
    // 0x1e9b34: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1e9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1e9b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e9b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9b3c: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1E9B3Cu;
    SET_GPR_U32(ctx, 31, 0x1E9B44u);
    ctx->pc = 0x1E9B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9B3Cu;
    // 0x1e9b40: 0x3283c  dsll32      $a1, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1E9B3Cu, 0x1E9B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B44u;
label_1e9b44:
    // 0x1e9b44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e9b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9b48: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1E9B48u;
    SET_GPR_U32(ctx, 31, 0x1E9B50u);
    ctx->pc = 0x1E9B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9B48u;
    // 0x1e9b4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1E9B48u, 0x1E9B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B50u;
label_1e9b50:
    // 0x1e9b50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e9b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9b54: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1E9B54u;
    SET_GPR_U32(ctx, 31, 0x1E9B5Cu);
    ctx->pc = 0x1E9B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9B54u;
    // 0x1e9b58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1E9B54u, 0x1E9B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B5Cu;
label_1e9b5c:
    // 0x1e9b5c: 0xc044464  jal         func_111190
    ctx->pc = 0x1E9B5Cu;
    SET_GPR_U32(ctx, 31, 0x1E9B64u);
    ctx->pc = 0x1E9B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9B5Cu;
    // 0x1e9b60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1E9B5Cu, 0x1E9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9B64u;
label_1e9b64:
    // 0x1e9b64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9b68: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9B68u;
    {
        const bool branch_taken_0x1e9b68 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1E9B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B68u;
        // 0x1e9b6c: 0x2a01000c  slti        $at, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b68) {
            ctx->pc = 0x1E9B78u;
            goto label_1e9b78;
        }
    }
    ctx->pc = 0x1E9B70u;
    // 0x1e9b70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e9b70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9b74: 0x2a01000c  slti        $at, $s0, 0xC
    ctx->pc = 0x1e9b74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
label_1e9b78:
    // 0x1e9b78: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E9B78u;
    {
        const bool branch_taken_0x1e9b78 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B78u;
        // 0x1e9b7c: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b78) {
            ctx->pc = 0x1E9B84u;
            goto label_1e9b84;
        }
    }
    ctx->pc = 0x1E9B80u;
    // 0x1e9b80: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x1e9b80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1e9b84:
    // 0x1e9b84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9B84u;
    {
        const bool branch_taken_0x1e9b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B84u;
        // 0x1e9b88: 0xac302130  sw          $s0, 0x2130($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 8496), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b84) {
            ctx->pc = 0x1E9B94u;
            goto label_1e9b94;
        }
    }
    ctx->pc = 0x1E9B8Cu;
label_1e9b8c:
    // 0x1e9b8c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1E9B8Cu;
    {
        const bool branch_taken_0x1e9b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9B8Cu;
        // 0x1e9b90: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9b8c) {
            ctx->pc = 0x1E9CA0u;
            goto label_1e9ca0;
        }
    }
    ctx->pc = 0x1E9B94u;
label_1e9b94:
    // 0x1e9b94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e9b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9b98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e9b98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9b9c:
    // 0x1e9b9c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1E9B9Cu;
    SET_GPR_U32(ctx, 31, 0x1E9BA4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1E9B9Cu, 0x1E9BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9BA4u;
label_1e9ba4:
    // 0x1e9ba4: 0x30433fff  andi        $v1, $v0, 0x3FFF
    ctx->pc = 0x1e9ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x1e9ba8: 0x2624fffd  addiu       $a0, $s1, -0x3
    ctx->pc = 0x1e9ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
    // 0x1e9bac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1e9bacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9bb0: 0x3c02467f  lui         $v0, 0x467F
    ctx->pc = 0x1e9bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18047 << 16));
    // 0x1e9bb4: 0x3442fc00  ori         $v0, $v0, 0xFC00
    ctx->pc = 0x1e9bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64512);
    // 0x1e9bb8: 0x46800d20  cvt.s.w     $f20, $f1
    ctx->pc = 0x1e9bb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x1e9bbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9bbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9bc0: 0x0  nop
    ctx->pc = 0x1e9bc0u;
    // NOP
    // 0x1e9bc4: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1e9bc4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x1e9bc8: 0x0  nop
    ctx->pc = 0x1e9bc8u;
    // NOP
    // 0x1e9bcc: 0x0  nop
    ctx->pc = 0x1e9bccu;
    // NOP
    // 0x1e9bd0: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1E9BD0u;
    SET_GPR_U32(ctx, 31, 0x1E9BD8u);
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1E9BD0u, 0x1E9BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9BD8u;
label_1e9bd8:
    // 0x1e9bd8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1e9bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1e9bdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e9bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9be0: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1E9BE0u;
    SET_GPR_U32(ctx, 31, 0x1E9BE8u);
    ctx->pc = 0x1E9BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9BE0u;
    // 0x1e9be4: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1E9BE0u, 0x1E9BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9BE8u;
label_1e9be8:
    // 0x1e9be8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e9be8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9bec: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1E9BECu;
    SET_GPR_U32(ctx, 31, 0x1E9BF4u);
    ctx->pc = 0x1E9BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9BECu;
    // 0x1e9bf0: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1E9BECu, 0x1E9BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9BF4u;
label_1e9bf4:
    // 0x1e9bf4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e9bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9bf8: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1E9BF8u;
    SET_GPR_U32(ctx, 31, 0x1E9C00u);
    ctx->pc = 0x1E9BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9BF8u;
    // 0x1e9bfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1E9BF8u, 0x1E9C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9C00u;
label_1e9c00:
    // 0x1e9c00: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1e9c00u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1e9c04: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1E9C04u;
    SET_GPR_U32(ctx, 31, 0x1E9C0Cu);
    ctx->pc = 0x1E9C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9C04u;
    // 0x1e9c08: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1E9C04u, 0x1E9C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9C0Cu;
label_1e9c0c:
    // 0x1e9c0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1e9c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9c10: 0xc0442b8  jal         func_110AE0
    ctx->pc = 0x1E9C10u;
    SET_GPR_U32(ctx, 31, 0x1E9C18u);
    ctx->pc = 0x1E9C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9C10u;
    // 0x1e9c14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110AE0u, 0x1E9C10u, 0x1E9C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9C18u;
label_1e9c18:
    // 0x1e9c18: 0xc044498  jal         func_111260
    ctx->pc = 0x1E9C18u;
    SET_GPR_U32(ctx, 31, 0x1E9C20u);
    ctx->pc = 0x1E9C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9C18u;
    // 0x1e9c1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1E9C18u, 0x1E9C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9C20u;
label_1e9c20:
    // 0x1e9c20: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e9c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e9c24: 0x24422040  addiu       $v0, $v0, 0x2040
    ctx->pc = 0x1e9c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8256));
    // 0x1e9c28: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1e9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1e9c2c: 0xe44000f8  swc1        $f0, 0xF8($v0)
    ctx->pc = 0x1e9c2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 248), bits); }
    // 0x1e9c30: 0x16300002  bne         $s1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E9C30u;
    {
        const bool branch_taken_0x1e9c30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x1E9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C30u;
        // 0x1e9c34: 0x244200f8  addiu       $v0, $v0, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9c30) {
            ctx->pc = 0x1E9C3Cu;
            goto label_1e9c3c;
        }
    }
    ctx->pc = 0x1E9C38u;
    // 0x1e9c38: 0xe4550000  swc1        $f21, 0x0($v0)
    ctx->pc = 0x1e9c38u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1e9c3c:
    // 0x1e9c3c: 0x0  nop
    ctx->pc = 0x1e9c3cu;
    // NOP
    // 0x1e9c40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e9c40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e9c44: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x1e9c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1e9c48: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E9C48u;
    {
        const bool branch_taken_0x1e9c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C48u;
        // 0x1e9c4c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9c48) {
            ctx->pc = 0x1E9B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9b9c;
        }
    }
    ctx->pc = 0x1E9C50u;
    // 0x1e9c50: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1e9c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e9c54: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1e9c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1e9c58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e9c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e9c5c: 0x24422040  addiu       $v0, $v0, 0x2040
    ctx->pc = 0x1e9c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8256));
label_1e9c60:
    // 0x1e9c60: 0xb0082a  slt         $at, $a1, $s0
    ctx->pc = 0x1e9c60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1e9c64: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9C64u;
    {
        const bool branch_taken_0x1e9c64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C64u;
        // 0x1e9c68: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9c64) {
            ctx->pc = 0x1E9C74u;
            goto label_1e9c74;
        }
    }
    ctx->pc = 0x1E9C6Cu;
    // 0x1e9c6c: 0xc48000f8  lwc1        $f0, 0xF8($a0)
    ctx->pc = 0x1e9c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e9c70: 0xe48000fc  swc1        $f0, 0xFC($a0)
    ctx->pc = 0x1e9c70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 252), bits); }
label_1e9c74:
    // 0x1e9c74: 0x0  nop
    ctx->pc = 0x1e9c74u;
    // NOP
    // 0x1e9c78: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1e9c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1e9c7c: 0x28a10000  slti        $at, $a1, 0x0
    ctx->pc = 0x1e9c7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1e9c80: 0x1020fff7  beqz        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E9C80u;
    {
        const bool branch_taken_0x1e9c80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9C80u;
        // 0x1e9c84: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9c80) {
            ctx->pc = 0x1E9C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9c60;
        }
    }
    ctx->pc = 0x1E9C88u;
    // 0x1e9c88: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e9c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e9c8c: 0xe4352138  swc1        $f21, 0x2138($at)
    ctx->pc = 0x1e9c8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2C2138u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C2138u, _value); } while (0); }
    // 0x1e9c90: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e9c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e9c94: 0x8c222130  lw          $v0, 0x2130($at)
    ctx->pc = 0x1e9c94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C2130u));
    // 0x1e9c98: 0x0  nop
    ctx->pc = 0x1e9c98u;
    // NOP
    // 0x1e9c9c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e9c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1e9ca0:
    // 0x1e9ca0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1e9ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1e9ca4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e9ca4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9ca8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1e9ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1e9cac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e9cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e9cb0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e9cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e9cb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e9cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9cb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e9cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9CBCu;
        // 0x1e9cc0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9CC4u;
    // 0x1e9cc4: 0x0  nop
    ctx->pc = 0x1e9cc4u;
    // NOP
    // 0x1e9cc8: 0x0  nop
    ctx->pc = 0x1e9cc8u;
    // NOP
    // 0x1e9ccc: 0x0  nop
    ctx->pc = 0x1e9cccu;
    // NOP
    ctx->pc = 0x1e9cd0u;
}
