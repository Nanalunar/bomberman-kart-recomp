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

// Function: sub_001C2CB0
// Address: 0x1c2cb0 - 0x1c2fd0
void sub_001C2CB0_0x1c2cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2CB0_0x1c2cb0");
#endif

    switch (ctx->pc) {
        case 0x1c2cf4u: goto label_1c2cf4;
        case 0x1c2d0cu: goto label_1c2d0c;
        case 0x1c2d24u: goto label_1c2d24;
        case 0x1c2d3cu: goto label_1c2d3c;
        case 0x1c2d54u: goto label_1c2d54;
        case 0x1c2d6cu: goto label_1c2d6c;
        case 0x1c2d84u: goto label_1c2d84;
        case 0x1c2da0u: goto label_1c2da0;
        case 0x1c2da8u: goto label_1c2da8;
        case 0x1c2db4u: goto label_1c2db4;
        case 0x1c2dc0u: goto label_1c2dc0;
        case 0x1c2dccu: goto label_1c2dcc;
        case 0x1c2dd8u: goto label_1c2dd8;
        case 0x1c2de4u: goto label_1c2de4;
        case 0x1c2df4u: goto label_1c2df4;
        case 0x1c2e28u: goto label_1c2e28;
        case 0x1c2e4cu: goto label_1c2e4c;
        case 0x1c2e70u: goto label_1c2e70;
        case 0x1c2e8cu: goto label_1c2e8c;
        case 0x1c2e9cu: goto label_1c2e9c;
        case 0x1c2f28u: goto label_1c2f28;
        case 0x1c2f58u: goto label_1c2f58;
        case 0x1c2f60u: goto label_1c2f60;
        case 0x1c2f7cu: goto label_1c2f7c;
        case 0x1c2f94u: goto label_1c2f94;
        case 0x1c2fa0u: goto label_1c2fa0;
        default: break;
    }

    ctx->pc = 0x1c2cb0u;

    // 0x1c2cb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1c2cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1c2cb4: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x1c2cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x1c2cb8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1c2cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1c2cbc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2cbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2cc0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c2cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c2cc4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c2cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c2cc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c2cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c2ccc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c2cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c2cd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c2cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c2cd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c2cd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2cd8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c2cd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c2cdc: 0x26240190  addiu       $a0, $s1, 0x190
    ctx->pc = 0x1c2cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 400));
    // 0x1c2ce0: 0x46000507  neg.s       $f20, $f0
    ctx->pc = 0x1c2ce0u;
    ctx->f[20] = FPU_NEG_S(ctx->f[0]);
    // 0x1c2ce4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1c2ce4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1c2ce8: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1c2ce8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1c2cec: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2CECu;
    SET_GPR_U32(ctx, 31, 0x1C2CF4u);
    ctx->pc = 0x1C2CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2CECu;
    // 0x1c2cf0: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2CECu, 0x1C2CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2CF4u;
label_1c2cf4:
    // 0x1c2cf4: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x1c2cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x1c2cf8: 0x262401a0  addiu       $a0, $s1, 0x1A0
    ctx->pc = 0x1c2cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 416));
    // 0x1c2cfc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2cfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2d00: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1c2d00u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1c2d04: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2D04u;
    SET_GPR_U32(ctx, 31, 0x1C2D0Cu);
    ctx->pc = 0x1C2D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D04u;
    // 0x1c2d08: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2D04u, 0x1C2D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D0Cu;
label_1c2d0c:
    // 0x1c2d0c: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x1c2d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x1c2d10: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x1c2d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x1c2d14: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1c2d14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c2d18: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1c2d18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1c2d1c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2D1Cu;
    SET_GPR_U32(ctx, 31, 0x1C2D24u);
    ctx->pc = 0x1C2D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D1Cu;
    // 0x1c2d20: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2D1Cu, 0x1C2D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D24u;
label_1c2d24:
    // 0x1c2d24: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x1c2d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x1c2d28: 0x262401c0  addiu       $a0, $s1, 0x1C0
    ctx->pc = 0x1c2d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
    // 0x1c2d2c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2d2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2d30: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1c2d30u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1c2d34: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2D34u;
    SET_GPR_U32(ctx, 31, 0x1C2D3Cu);
    ctx->pc = 0x1C2D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D34u;
    // 0x1c2d38: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2D34u, 0x1C2D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D3Cu;
label_1c2d3c:
    // 0x1c2d3c: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x1c2d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x1c2d40: 0x262401d0  addiu       $a0, $s1, 0x1D0
    ctx->pc = 0x1c2d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 464));
    // 0x1c2d44: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c2d44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c2d48: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1c2d48u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1c2d4c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2D4Cu;
    SET_GPR_U32(ctx, 31, 0x1C2D54u);
    ctx->pc = 0x1C2D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D4Cu;
    // 0x1c2d50: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2D4Cu, 0x1C2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D54u;
label_1c2d54:
    // 0x1c2d54: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x1c2d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x1c2d58: 0x262401e0  addiu       $a0, $s1, 0x1E0
    ctx->pc = 0x1c2d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 480));
    // 0x1c2d5c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2d60: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1c2d60u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1c2d64: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2D64u;
    SET_GPR_U32(ctx, 31, 0x1C2D6Cu);
    ctx->pc = 0x1C2D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D64u;
    // 0x1c2d68: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2D64u, 0x1C2D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D6Cu;
label_1c2d6c:
    // 0x1c2d6c: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x1c2d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x1c2d70: 0x262401f0  addiu       $a0, $s1, 0x1F0
    ctx->pc = 0x1c2d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 496));
    // 0x1c2d74: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c2d74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c2d78: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1c2d78u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1c2d7c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2D7Cu;
    SET_GPR_U32(ctx, 31, 0x1C2D84u);
    ctx->pc = 0x1C2D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D7Cu;
    // 0x1c2d80: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2D7Cu, 0x1C2D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D84u;
label_1c2d84:
    // 0x1c2d84: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x1c2d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x1c2d88: 0x26240200  addiu       $a0, $s1, 0x200
    ctx->pc = 0x1c2d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 512));
    // 0x1c2d8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2d8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c2d90: 0x0  nop
    ctx->pc = 0x1c2d90u;
    // NOP
    // 0x1c2d94: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1c2d94u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1c2d98: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2D98u;
    SET_GPR_U32(ctx, 31, 0x1C2DA0u);
    ctx->pc = 0x1C2D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D98u;
    // 0x1c2d9c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2D98u, 0x1C2DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DA0u;
label_1c2da0:
    // 0x1c2da0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C2DA0u;
    SET_GPR_U32(ctx, 31, 0x1C2DA8u);
    ctx->pc = 0x1C2DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DA0u;
    // 0x1c2da4: 0x24040420  addiu       $a0, $zero, 0x420 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C2DA0u, 0x1C2DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DA8u;
label_1c2da8:
    // 0x1c2da8: 0xae2202ec  sw          $v0, 0x2EC($s1)
    ctx->pc = 0x1c2da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 748), GPR_U32(ctx, 2));
    // 0x1c2dac: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C2DACu;
    SET_GPR_U32(ctx, 31, 0x1C2DB4u);
    ctx->pc = 0x1C2DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DACu;
    // 0x1c2db0: 0x24040108  addiu       $a0, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C2DACu, 0x1C2DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DB4u;
label_1c2db4:
    // 0x1c2db4: 0xae2202f0  sw          $v0, 0x2F0($s1)
    ctx->pc = 0x1c2db4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 752), GPR_U32(ctx, 2));
    // 0x1c2db8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C2DB8u;
    SET_GPR_U32(ctx, 31, 0x1C2DC0u);
    ctx->pc = 0x1C2DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DB8u;
    // 0x1c2dbc: 0x24040108  addiu       $a0, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C2DB8u, 0x1C2DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DC0u;
label_1c2dc0:
    // 0x1c2dc0: 0xae2202f4  sw          $v0, 0x2F4($s1)
    ctx->pc = 0x1c2dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 756), GPR_U32(ctx, 2));
    // 0x1c2dc4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C2DC4u;
    SET_GPR_U32(ctx, 31, 0x1C2DCCu);
    ctx->pc = 0x1C2DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DC4u;
    // 0x1c2dc8: 0x24040210  addiu       $a0, $zero, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C2DC4u, 0x1C2DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DCCu;
label_1c2dcc:
    // 0x1c2dcc: 0xae2202f8  sw          $v0, 0x2F8($s1)
    ctx->pc = 0x1c2dccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 760), GPR_U32(ctx, 2));
    // 0x1c2dd0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C2DD0u;
    SET_GPR_U32(ctx, 31, 0x1C2DD8u);
    ctx->pc = 0x1C2DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DD0u;
    // 0x1c2dd4: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C2DD0u, 0x1C2DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DD8u;
label_1c2dd8:
    // 0x1c2dd8: 0xae2202fc  sw          $v0, 0x2FC($s1)
    ctx->pc = 0x1c2dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 764), GPR_U32(ctx, 2));
    // 0x1c2ddc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C2DDCu;
    SET_GPR_U32(ctx, 31, 0x1C2DE4u);
    ctx->pc = 0x1C2DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DDCu;
    // 0x1c2de0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C2DDCu, 0x1C2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DE4u;
label_1c2de4:
    // 0x1c2de4: 0xae220300  sw          $v0, 0x300($s1)
    ctx->pc = 0x1c2de4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 768), GPR_U32(ctx, 2));
    // 0x1c2de8: 0x8e23011c  lw          $v1, 0x11C($s1)
    ctx->pc = 0x1c2de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
    // 0x1c2dec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C2DECu;
    {
        const bool branch_taken_0x1c2dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DECu;
        // 0x1c2df0: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2dec) {
            ctx->pc = 0x1C2DF8u;
            goto label_1c2df8;
        }
    }
    ctx->pc = 0x1C2DF4u;
label_1c2df4:
    // 0x1c2df4: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1c2df4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_1c2df8:
    // 0x1c2df8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1c2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c2dfc: 0x0  nop
    ctx->pc = 0x1c2dfcu;
    // NOP
    // 0x1c2e00: 0x0  nop
    ctx->pc = 0x1c2e00u;
    // NOP
    // 0x1c2e04: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1C2E04u;
    {
        const bool branch_taken_0x1c2e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e04) {
            ctx->pc = 0x1C2DF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2df4;
        }
    }
    ctx->pc = 0x1C2E0Cu;
    // 0x1c2e0c: 0x94650018  lhu         $a1, 0x18($v1)
    ctx->pc = 0x1c2e0cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c2e10: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1c2e10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c2e14: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C2E14u;
    {
        const bool branch_taken_0x1c2e14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E14u;
        // 0x1c2e18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e14) {
            ctx->pc = 0x1C2E68u;
            goto label_1c2e68;
        }
    }
    ctx->pc = 0x1C2E1Cu;
    // 0x1c2e1c: 0x28a10009  slti        $at, $a1, 0x9
    ctx->pc = 0x1c2e1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1c2e20: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1C2E20u;
    {
        const bool branch_taken_0x1c2e20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E20u;
        // 0x1c2e24: 0x24a4fff8  addiu       $a0, $a1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e20) {
            ctx->pc = 0x1C2E54u;
            goto label_1c2e54;
        }
    }
    ctx->pc = 0x1C2E28u;
label_1c2e28:
    // 0x1c2e28: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c2e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c2e2c: 0x26100100  addiu       $s0, $s0, 0x100
    ctx->pc = 0x1c2e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x1c2e30: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x1c2e30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1c2e34: 0x0  nop
    ctx->pc = 0x1c2e34u;
    // NOP
    // 0x1c2e38: 0x0  nop
    ctx->pc = 0x1c2e38u;
    // NOP
    // 0x1c2e3c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C2E3Cu;
    {
        const bool branch_taken_0x1c2e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e3c) {
            ctx->pc = 0x1C2E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2e28;
        }
    }
    ctx->pc = 0x1C2E44u;
    // 0x1c2e44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2E44u;
    {
        const bool branch_taken_0x1c2e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e44) {
            ctx->pc = 0x1C2E54u;
            goto label_1c2e54;
        }
    }
    ctx->pc = 0x1C2E4Cu;
label_1c2e4c:
    // 0x1c2e4c: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x1c2e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1c2e50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c2e54:
    // 0x1c2e54: 0x0  nop
    ctx->pc = 0x1c2e54u;
    // NOP
    // 0x1c2e58: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x1c2e58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c2e5c: 0x0  nop
    ctx->pc = 0x1c2e5cu;
    // NOP
    // 0x1c2e60: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C2E60u;
    {
        const bool branch_taken_0x1c2e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e60) {
            ctx->pc = 0x1C2E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2e4c;
        }
    }
    ctx->pc = 0x1C2E68u;
label_1c2e68:
    // 0x1c2e68: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1C2E68u;
    SET_GPR_U32(ctx, 31, 0x1C2E70u);
    ctx->pc = 0x1C2E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2E68u;
    // 0x1c2e6c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1C2E68u, 0x1C2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E70u;
label_1c2e70:
    // 0x1c2e70: 0xae220214  sw          $v0, 0x214($s1)
    ctx->pc = 0x1c2e70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 532), GPR_U32(ctx, 2));
    // 0x1c2e74: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x1c2e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1c2e78: 0x8e3302f8  lw          $s3, 0x2F8($s1)
    ctx->pc = 0x1c2e78u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 760)));
    // 0x1c2e7c: 0x8e340300  lw          $s4, 0x300($s1)
    ctx->pc = 0x1c2e7cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 768)));
    // 0x1c2e80: 0x8e3002fc  lw          $s0, 0x2FC($s1)
    ctx->pc = 0x1c2e80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
    // 0x1c2e84: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1C2E84u;
    SET_GPR_U32(ctx, 31, 0x1C2E8Cu);
    ctx->pc = 0x1C2E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2E84u;
    // 0x1c2e88: 0x8e3202f4  lw          $s2, 0x2F4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 756)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1C2E84u, 0x1C2E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E8Cu;
label_1c2e8c:
    // 0x1c2e8c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1c2e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1c2e90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c2e90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2e94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c2e94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c2e9c:
    // 0x1c2e9c: 0x2433021  addu        $a2, $s2, $v1
    ctx->pc = 0x1c2e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1c2ea0: 0x2642821  addu        $a1, $s3, $a0
    ctx->pc = 0x1c2ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1c2ea4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1c2ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1c2ea8: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1c2ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1c2eac: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c2eacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c2eb0: 0x28e2003a  slti        $v0, $a3, 0x3A
    ctx->pc = 0x1c2eb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x1c2eb4: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x1c2eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x1c2eb8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1c2eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1c2ebc: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x1c2ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x1c2ec0: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1c2ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1c2ec4: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x1c2ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x1c2ec8: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x1c2ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x1c2ecc: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x1c2eccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x1c2ed0: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c2ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c2ed4: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x1c2ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x1c2ed8: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x1c2ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x1c2edc: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x1c2edcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x1c2ee0: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x1c2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x1c2ee4: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1c2ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1c2ee8: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c2ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c2eec: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x1c2eecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
    // 0x1c2ef0: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x1c2ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x1c2ef4: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x1c2ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
    // 0x1c2ef8: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x1c2ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x1c2efc: 0xacc00018  sw          $zero, 0x18($a2)
    ctx->pc = 0x1c2efcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 0));
    // 0x1c2f00: 0xaca00030  sw          $zero, 0x30($a1)
    ctx->pc = 0x1c2f00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
    // 0x1c2f04: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x1c2f04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
    // 0x1c2f08: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x1c2f08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
    // 0x1c2f0c: 0xaca00038  sw          $zero, 0x38($a1)
    ctx->pc = 0x1c2f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 0));
    // 0x1c2f10: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1C2F10u;
    {
        const bool branch_taken_0x1c2f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F10u;
        // 0x1c2f14: 0xaca0003c  sw          $zero, 0x3C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f10) {
            ctx->pc = 0x1C2E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2e9c;
        }
    }
    ctx->pc = 0x1C2F18u;
    // 0x1c2f18: 0x28e10042  slti        $at, $a3, 0x42
    ctx->pc = 0x1c2f18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1c2f1c: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1C2F1Cu;
    {
        const bool branch_taken_0x1c2f1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F1Cu;
        // 0x1c2f20: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f1c) {
            ctx->pc = 0x1C2F50u;
            goto label_1c2f50;
        }
    }
    ctx->pc = 0x1C2F24u;
    // 0x1c2f24: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x1c2f24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
label_1c2f28:
    // 0x1c2f28: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1c2f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1c2f2c: 0x2642821  addu        $a1, $s3, $a0
    ctx->pc = 0x1c2f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1c2f30: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c2f30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c2f34: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1c2f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1c2f38: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c2f38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c2f3c: 0x28e20042  slti        $v0, $a3, 0x42
    ctx->pc = 0x1c2f3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1c2f40: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1c2f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1c2f44: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1c2f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1c2f48: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C2F48u;
    {
        const bool branch_taken_0x1c2f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F48u;
        // 0x1c2f4c: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f48) {
            ctx->pc = 0x1C2F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2f28;
        }
    }
    ctx->pc = 0x1C2F50u;
label_1c2f50:
    // 0x1c2f50: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c2f50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c2f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c2f58:
    // 0x1c2f58: 0xc046112  jal         func_118448
    ctx->pc = 0x1C2F58u;
    SET_GPR_U32(ctx, 31, 0x1C2F60u);
    ctx->pc = 0x1C2F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2F58u;
    // 0x1c2f5c: 0x2122021  addu        $a0, $s0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1C2F58u, 0x1C2F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F60u;
label_1c2f60:
    // 0x1c2f60: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c2f60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c2f64: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1c2f64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1c2f68: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x1c2f68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c2f6c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C2F6Cu;
    {
        const bool branch_taken_0x1c2f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2f6c) {
            ctx->pc = 0x1C2F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2f58;
        }
    }
    ctx->pc = 0x1C2F74u;
    // 0x1c2f74: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1C2F74u;
    SET_GPR_U32(ctx, 31, 0x1C2F7Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1C2F74u, 0x1C2F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F7Cu;
label_1c2f7c:
    // 0x1c2f7c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1c2f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1c2f80: 0xae22028c  sw          $v0, 0x28C($s1)
    ctx->pc = 0x1c2f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 652), GPR_U32(ctx, 2));
    // 0x1c2f84: 0x8e2502e0  lw          $a1, 0x2E0($s1)
    ctx->pc = 0x1c2f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 736)));
    // 0x1c2f88: 0x8e26028c  lw          $a2, 0x28C($s1)
    ctx->pc = 0x1c2f88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 652)));
    // 0x1c2f8c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C2F8Cu;
    SET_GPR_U32(ctx, 31, 0x1C2F94u);
    ctx->pc = 0x1C2F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2F8Cu;
    // 0x1c2f90: 0x26240290  addiu       $a0, $s1, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C2F8Cu, 0x1C2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F94u;
label_1c2f94:
    // 0x1c2f94: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c2f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c2f98: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C2F98u;
    SET_GPR_U32(ctx, 31, 0x1C2FA0u);
    ctx->pc = 0x1C2F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2F98u;
    // 0x1c2f9c: 0x24842fd0  addiu       $a0, $a0, 0x2FD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C2F98u, 0x1C2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2FA0u;
label_1c2fa0:
    // 0x1c2fa0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1c2fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c2fa4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c2fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c2fa8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c2fa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c2fac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c2facu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2fb0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c2fb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c2fb4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c2fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c2fb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c2fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2fbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c2fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2FC0u;
        // 0x1c2fc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2FC8u;
    // 0x1c2fc8: 0x0  nop
    ctx->pc = 0x1c2fc8u;
    // NOP
    // 0x1c2fcc: 0x0  nop
    ctx->pc = 0x1c2fccu;
    // NOP
    ctx->pc = 0x1c2fd0u;
}
