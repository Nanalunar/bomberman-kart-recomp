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

// Function: sub_001C39C0
// Address: 0x1c39c0 - 0x1c3c30
void sub_001C39C0_0x1c39c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C39C0_0x1c39c0");
#endif

    switch (ctx->pc) {
        case 0x1c3a24u: goto label_1c3a24;
        case 0x1c3a54u: goto label_1c3a54;
        case 0x1c3a74u: goto label_1c3a74;
        case 0x1c3a88u: goto label_1c3a88;
        case 0x1c3a90u: goto label_1c3a90;
        case 0x1c3ad4u: goto label_1c3ad4;
        case 0x1c3b00u: goto label_1c3b00;
        case 0x1c3b20u: goto label_1c3b20;
        case 0x1c3b44u: goto label_1c3b44;
        case 0x1c3b64u: goto label_1c3b64;
        case 0x1c3b7cu: goto label_1c3b7c;
        case 0x1c3b94u: goto label_1c3b94;
        case 0x1c3bbcu: goto label_1c3bbc;
        case 0x1c3bc4u: goto label_1c3bc4;
        case 0x1c3be8u: goto label_1c3be8;
        default: break;
    }

    ctx->pc = 0x1c39c0u;

    // 0x1c39c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1c39c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1c39c4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1c39c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1c39c8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c39c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c39cc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1c39ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1c39d0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c39d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c39d4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1c39d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c39d8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c39d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c39dc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c39dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c39e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c39e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c39e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c39e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c39e8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c39e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c39ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c39ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c39f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c39f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c39f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c39f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c39f8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1c39f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1c39fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c39fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3a00: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c3a00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c3a04: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c3a04u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c3a08: 0x8cb602f0  lw          $s6, 0x2F0($a1)
    ctx->pc = 0x1c3a08u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1c3a0c: 0x8ca202f4  lw          $v0, 0x2F4($a1)
    ctx->pc = 0x1c3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c3a10: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1c3a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1c3a14: 0x8ca202f8  lw          $v0, 0x2F8($a1)
    ctx->pc = 0x1c3a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1c3a18: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1c3a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1c3a1c: 0x8cbe02fc  lw          $fp, 0x2FC($a1)
    ctx->pc = 0x1c3a1cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 764)));
    // 0x1c3a20: 0x0  nop
    ctx->pc = 0x1c3a20u;
    // NOP
label_1c3a24:
    // 0x1c3a24: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1c3a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c3a28: 0x3d2a821  addu        $s5, $fp, $s2
    ctx->pc = 0x1c3a28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x1c3a2c: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1c3a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c3a30: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c3a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3a34: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1c3a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1c3a38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c3a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c3a3c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c3a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c3a40: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1c3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c3a44: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c3a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c3a48: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c3a48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c3a4c: 0xc045b16  jal         func_116C58
    ctx->pc = 0x1C3A4Cu;
    SET_GPR_U32(ctx, 31, 0x1C3A54u);
    ctx->pc = 0x1C3A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3A4Cu;
    // 0x1c3a50: 0x84840000  lh          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C58u, 0x1C3A4Cu, 0x1C3A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3A54u;
label_1c3a54:
    // 0x1c3a54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3a54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3a58: 0x2d3a021  addu        $s4, $s6, $s3
    ctx->pc = 0x1c3a58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x1c3a5c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c3a5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c3a60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c3a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3a64: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c3a68: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c3a68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c3a6c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C3A6Cu;
    SET_GPR_U32(ctx, 31, 0x1C3A74u);
    ctx->pc = 0x1C3A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3A6Cu;
    // 0x1c3a70: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C3A6Cu, 0x1C3A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3A74u;
label_1c3a74:
    // 0x1c3a74: 0x3c023800  lui         $v0, 0x3800
    ctx->pc = 0x1c3a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14336 << 16));
    // 0x1c3a78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c3a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3a7c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c3a7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c3a80: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C3A80u;
    SET_GPR_U32(ctx, 31, 0x1C3A88u);
    ctx->pc = 0x1C3A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3A80u;
    // 0x1c3a84: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C3A80u, 0x1C3A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3A88u;
label_1c3a88:
    // 0x1c3a88: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1C3A88u;
    SET_GPR_U32(ctx, 31, 0x1C3A90u);
    ctx->pc = 0x1C3A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3A88u;
    // 0x1c3a8c: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1C3A88u, 0x1C3A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3A90u;
label_1c3a90:
    // 0x1c3a90: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c3a90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c3a94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c3a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3a98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c3a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3a9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1c3a9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c3aa0: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1c3aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1c3aa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3aa8: 0x0  nop
    ctx->pc = 0x1c3aa8u;
    // NOP
    // 0x1c3aac: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1c3aacu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1c3ab0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c3ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c3ab4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3ab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3ab8: 0x0  nop
    ctx->pc = 0x1c3ab8u;
    // NOP
    // 0x1c3abc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1c3abcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1c3ac0: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1c3ac0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1c3ac4: 0x0  nop
    ctx->pc = 0x1c3ac4u;
    // NOP
    // 0x1c3ac8: 0x0  nop
    ctx->pc = 0x1c3ac8u;
    // NOP
    // 0x1c3acc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C3ACCu;
    SET_GPR_U32(ctx, 31, 0x1C3AD4u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C3ACCu, 0x1C3AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3AD4u;
label_1c3ad4:
    // 0x1c3ad4: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1c3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1c3ad8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c3ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c3adc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1c3adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1c3ae0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1c3ae0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1c3ae4: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x1c3ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x1c3ae8: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x1c3ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c3aec: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1C3AECu;
    {
        const bool branch_taken_0x1c3aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3AECu;
        // 0x1c3af0: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3aec) {
            ctx->pc = 0x1C3A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3a24;
        }
    }
    ctx->pc = 0x1C3AF4u;
    // 0x1c3af4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c3af4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3af8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c3af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3afc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c3afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c3b00:
    // 0x1c3b00: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1c3b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c3b04: 0x2322021  addu        $a0, $s1, $s2
    ctx->pc = 0x1c3b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1c3b08: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c3b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3b0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c3b10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c3b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3b14: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c3b18: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C3B18u;
    SET_GPR_U32(ctx, 31, 0x1C3B20u);
    ctx->pc = 0x1C3B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3B18u;
    // 0x1c3b1c: 0x2c23021  addu        $a2, $s6, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C3B18u, 0x1C3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3B20u;
label_1c3b20:
    // 0x1c3b20: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c3b20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c3b24: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1c3b24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1c3b28: 0x2a620400  slti        $v0, $s3, 0x400
    ctx->pc = 0x1c3b28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1c3b2c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C3B2Cu;
    {
        const bool branch_taken_0x1c3b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3B2Cu;
        // 0x1c3b30: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3b2c) {
            ctx->pc = 0x1C3B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3b00;
        }
    }
    ctx->pc = 0x1C3B34u;
    // 0x1c3b34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c3b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3b38: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c3b38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3b3c: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1c3b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1c3b40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3b40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1c3b44:
    // 0x1c3b44: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x1c3b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1c3b48: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1c3b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c3b4c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c3b4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c3b50: 0x0  nop
    ctx->pc = 0x1c3b50u;
    // NOP
    // 0x1c3b54: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x1C3B54u;
    {
        const bool branch_taken_0x1c3b54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c3b54) {
            ctx->pc = 0x1C3BC4u;
            goto label_1c3bc4;
        }
    }
    ctx->pc = 0x1C3B5Cu;
    // 0x1c3b5c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3B5Cu;
    SET_GPR_U32(ctx, 31, 0x1C3B64u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3B5Cu, 0x1C3B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3B64u;
label_1c3b64:
    // 0x1c3b64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3b68: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1c3b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1c3b6c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c3b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3b70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3b70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3b74: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3B74u;
    SET_GPR_U32(ctx, 31, 0x1C3B7Cu);
    ctx->pc = 0x1C3B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3B74u;
    // 0x1c3b78: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3B74u, 0x1C3B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3B7Cu;
label_1c3b7c:
    // 0x1c3b7c: 0x3043001f  andi        $v1, $v0, 0x1F
    ctx->pc = 0x1c3b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1c3b80: 0x2402ffd1  addiu       $v0, $zero, -0x2F
    ctx->pc = 0x1c3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967249));
    // 0x1c3b84: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3b88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3b88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3b8c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C3B8Cu;
    SET_GPR_U32(ctx, 31, 0x1C3B94u);
    ctx->pc = 0x1C3B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3B8Cu;
    // 0x1c3b90: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C3B8Cu, 0x1C3B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3B94u;
label_1c3b94:
    // 0x1c3b94: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3b94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3b98: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x1c3b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1c3b9c: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1c3b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1c3ba0: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c3ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c3ba4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c3ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3ba8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c3ba8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3bac: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1c3bacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1c3bb0: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1c3bb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1c3bb4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C3BB4u;
    SET_GPR_U32(ctx, 31, 0x1C3BBCu);
    ctx->pc = 0x1C3BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3BB4u;
    // 0x1c3bb8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C3BB4u, 0x1C3BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3BBCu;
label_1c3bbc:
    // 0x1c3bbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3BBCu;
    {
        const bool branch_taken_0x1c3bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3bbc) {
            ctx->pc = 0x1C3BD4u;
            goto label_1c3bd4;
        }
    }
    ctx->pc = 0x1C3BC4u;
label_1c3bc4:
    // 0x1c3bc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c3bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c3bc8: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x1c3bc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1c3bcc: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1C3BCCu;
    {
        const bool branch_taken_0x1c3bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BCCu;
        // 0x1c3bd0: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bcc) {
            ctx->pc = 0x1C3B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3b44;
        }
    }
    ctx->pc = 0x1C3BD4u;
label_1c3bd4:
    // 0x1c3bd4: 0x0  nop
    ctx->pc = 0x1c3bd4u;
    // NOP
    // 0x1c3bd8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c3bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c3bdc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c3bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3be0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C3BE0u;
    SET_GPR_U32(ctx, 31, 0x1C3BE8u);
    ctx->pc = 0x1C3BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3BE0u;
    // 0x1c3be4: 0x248433d0  addiu       $a0, $a0, 0x33D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C3BE0u, 0x1C3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3BE8u;
label_1c3be8:
    // 0x1c3be8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1c3be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c3bec: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1c3becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1c3bf0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c3bf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c3bf4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c3bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c3bf8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1c3bf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c3bfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c3bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3c00: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c3c00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c3c04: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c3c04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c3c08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c3c08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c3c0c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c3c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3c10: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c3c10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c3c14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c3c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3c18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c3c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3C1Cu;
        // 0x1c3c20: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3C24u;
    // 0x1c3c24: 0x0  nop
    ctx->pc = 0x1c3c24u;
    // NOP
    // 0x1c3c28: 0x0  nop
    ctx->pc = 0x1c3c28u;
    // NOP
    // 0x1c3c2c: 0x0  nop
    ctx->pc = 0x1c3c2cu;
    // NOP
    ctx->pc = 0x1c3c30u;
}
