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

// Function: sub_00131DA0
// Address: 0x131da0 - 0x131f30
void sub_00131DA0_0x131da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131DA0_0x131da0");
#endif

    switch (ctx->pc) {
        case 0x131dc8u: goto label_131dc8;
        case 0x131dd8u: goto label_131dd8;
        case 0x131de8u: goto label_131de8;
        case 0x131e1cu: goto label_131e1c;
        case 0x131e28u: goto label_131e28;
        case 0x131e38u: goto label_131e38;
        case 0x131e44u: goto label_131e44;
        case 0x131e50u: goto label_131e50;
        case 0x131e5cu: goto label_131e5c;
        case 0x131e68u: goto label_131e68;
        case 0x131e70u: goto label_131e70;
        case 0x131e7cu: goto label_131e7c;
        case 0x131e94u: goto label_131e94;
        case 0x131e9cu: goto label_131e9c;
        case 0x131ec0u: goto label_131ec0;
        case 0x131eccu: goto label_131ecc;
        case 0x131ee4u: goto label_131ee4;
        case 0x131eecu: goto label_131eec;
        case 0x131efcu: goto label_131efc;
        case 0x131f0cu: goto label_131f0c;
        case 0x131f18u: goto label_131f18;
        default: break;
    }

    ctx->pc = 0x131da0u;

    // 0x131da0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131da4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x131da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x131da8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x131da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x131dac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x131dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x131db0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x131db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x131db4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x131db4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x131db8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x131db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131dbc: 0xac800abc  sw          $zero, 0xABC($a0)
    ctx->pc = 0x131dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2748), GPR_U32(ctx, 0));
    // 0x131dc0: 0xc049944  jal         func_126510
    ctx->pc = 0x131DC0u;
    SET_GPR_U32(ctx, 31, 0x131DC8u);
    ctx->pc = 0x131DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131DC0u;
    // 0x131dc4: 0xac820ac0  sw          $v0, 0xAC0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 2752), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x131DC0u, 0x131DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131DC8u;
label_131dc8:
    // 0x131dc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131dcc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x131dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x131dd0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x131DD0u;
    SET_GPR_U32(ctx, 31, 0x131DD8u);
    ctx->pc = 0x131DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131DD0u;
    // 0x131dd4: 0x26060ae0  addiu       $a2, $s0, 0xAE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x131DD0u, 0x131DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131DD8u;
label_131dd8:
    // 0x131dd8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x131dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x131ddc: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x131ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x131de0: 0xc046102  jal         func_118408
    ctx->pc = 0x131DE0u;
    SET_GPR_U32(ctx, 31, 0x131DE8u);
    ctx->pc = 0x131DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131DE0u;
    // 0x131de4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x131DE0u, 0x131DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131DE8u;
label_131de8:
    // 0x131de8: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x131de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x131dec: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x131decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x131df0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x131df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131df4: 0x0  nop
    ctx->pc = 0x131df4u;
    // NOP
    // 0x131df8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x131df8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131dfc: 0x0  nop
    ctx->pc = 0x131dfcu;
    // NOP
    // 0x131e00: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x131E00u;
    {
        const bool branch_taken_0x131e00 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x131E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131E00u;
        // 0x131e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131e00) {
            ctx->pc = 0x131E14u;
            goto label_131e14;
        }
    }
    ctx->pc = 0x131E08u;
    // 0x131e08: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x131e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x131e0c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x131e0cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x131e10: 0x7e020080  sq          $v0, 0x80($s0)
    ctx->pc = 0x131e10u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 2));
label_131e14:
    // 0x131e14: 0xc04994c  jal         func_126530
    ctx->pc = 0x131E14u;
    SET_GPR_U32(ctx, 31, 0x131E1Cu);
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x131E14u, 0x131E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E1Cu;
label_131e1c:
    // 0x131e1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e20: 0xc049948  jal         func_126520
    ctx->pc = 0x131E20u;
    SET_GPR_U32(ctx, 31, 0x131E28u);
    ctx->pc = 0x131E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E20u;
    // 0x131e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131E20u, 0x131E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E28u;
label_131e28:
    // 0x131e28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e30: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x131E30u;
    SET_GPR_U32(ctx, 31, 0x131E38u);
    ctx->pc = 0x131E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E30u;
    // 0x131e34: 0x26060940  addiu       $a2, $s0, 0x940 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x131E30u, 0x131E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E38u;
label_131e38:
    // 0x131e38: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x131e38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x131e3c: 0xc04994c  jal         func_126530
    ctx->pc = 0x131E3Cu;
    SET_GPR_U32(ctx, 31, 0x131E44u);
    ctx->pc = 0x131E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E3Cu;
    // 0x131e40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x131E3Cu, 0x131E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E44u;
label_131e44:
    // 0x131e44: 0xe454000c  swc1        $f20, 0xC($v0)
    ctx->pc = 0x131e44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x131e48: 0xc04994c  jal         func_126530
    ctx->pc = 0x131E48u;
    SET_GPR_U32(ctx, 31, 0x131E50u);
    ctx->pc = 0x131E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E48u;
    // 0x131e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x131E48u, 0x131E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E50u;
label_131e50:
    // 0x131e50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e54: 0xc04994c  jal         func_126530
    ctx->pc = 0x131E54u;
    SET_GPR_U32(ctx, 31, 0x131E5Cu);
    ctx->pc = 0x131E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E54u;
    // 0x131e58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x131E54u, 0x131E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E5Cu;
label_131e5c:
    // 0x131e5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e60: 0xc046102  jal         func_118408
    ctx->pc = 0x131E60u;
    SET_GPR_U32(ctx, 31, 0x131E68u);
    ctx->pc = 0x131E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E60u;
    // 0x131e64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x131E60u, 0x131E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E68u;
label_131e68:
    // 0x131e68: 0xc049948  jal         func_126520
    ctx->pc = 0x131E68u;
    SET_GPR_U32(ctx, 31, 0x131E70u);
    ctx->pc = 0x131E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E68u;
    // 0x131e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131E68u, 0x131E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E70u;
label_131e70:
    // 0x131e70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131e70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e74: 0xc049948  jal         func_126520
    ctx->pc = 0x131E74u;
    SET_GPR_U32(ctx, 31, 0x131E7Cu);
    ctx->pc = 0x131E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E74u;
    // 0x131e78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131E74u, 0x131E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E7Cu;
label_131e7c:
    // 0x131e7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131e80: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x131e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x131e84: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x131e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x131e88: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131e88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131e8c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x131E8Cu;
    SET_GPR_U32(ctx, 31, 0x131E94u);
    ctx->pc = 0x131E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E8Cu;
    // 0x131e90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x131E8Cu, 0x131E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E94u;
label_131e94:
    // 0x131e94: 0xc049948  jal         func_126520
    ctx->pc = 0x131E94u;
    SET_GPR_U32(ctx, 31, 0x131E9Cu);
    ctx->pc = 0x131E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131E94u;
    // 0x131e98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x131E94u, 0x131E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131E9Cu;
label_131e9c:
    // 0x131e9c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x131e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x131ea0: 0x3c033f59  lui         $v1, 0x3F59
    ctx->pc = 0x131ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16217 << 16));
    // 0x131ea4: 0x34636de9  ori         $v1, $v1, 0x6DE9
    ctx->pc = 0x131ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28137);
    // 0x131ea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x131ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131eac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x131eacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x131eb0: 0x0  nop
    ctx->pc = 0x131eb0u;
    // NOP
    // 0x131eb4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x131eb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x131eb8: 0xc04994c  jal         func_126530
    ctx->pc = 0x131EB8u;
    SET_GPR_U32(ctx, 31, 0x131EC0u);
    ctx->pc = 0x131EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131EB8u;
    // 0x131ebc: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x131EB8u, 0x131EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131EC0u;
label_131ec0:
    // 0x131ec0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x131ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131ec4: 0xc04994c  jal         func_126530
    ctx->pc = 0x131EC4u;
    SET_GPR_U32(ctx, 31, 0x131ECCu);
    ctx->pc = 0x131EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131EC4u;
    // 0x131ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x131EC4u, 0x131ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131ECCu;
label_131ecc:
    // 0x131ecc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131ed0: 0x3c023db8  lui         $v0, 0x3DB8
    ctx->pc = 0x131ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15800 << 16));
    // 0x131ed4: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x131ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x131ed8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x131ed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x131edc: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x131EDCu;
    SET_GPR_U32(ctx, 31, 0x131EE4u);
    ctx->pc = 0x131EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131EDCu;
    // 0x131ee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x131EDCu, 0x131EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131EE4u;
label_131ee4:
    // 0x131ee4: 0xc049944  jal         func_126510
    ctx->pc = 0x131EE4u;
    SET_GPR_U32(ctx, 31, 0x131EECu);
    ctx->pc = 0x131EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131EE4u;
    // 0x131ee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x131EE4u, 0x131EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131EECu;
label_131eec:
    // 0x131eec: 0x8e060a6c  lw          $a2, 0xA6C($s0)
    ctx->pc = 0x131eecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x131ef0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x131ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131ef4: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x131EF4u;
    SET_GPR_U32(ctx, 31, 0x131EFCu);
    ctx->pc = 0x131EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131EF4u;
    // 0x131ef8: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x131EF4u, 0x131EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131EFCu;
label_131efc:
    // 0x131efc: 0xa2000b54  sb          $zero, 0xB54($s0)
    ctx->pc = 0x131efcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2900), (uint8_t)GPR_U32(ctx, 0));
    // 0x131f00: 0xa2000b52  sb          $zero, 0xB52($s0)
    ctx->pc = 0x131f00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2898), (uint8_t)GPR_U32(ctx, 0));
    // 0x131f04: 0xc04e080  jal         func_138200
    ctx->pc = 0x131F04u;
    SET_GPR_U32(ctx, 31, 0x131F0Cu);
    ctx->pc = 0x131F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F04u;
    // 0x131f08: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138200u, 0x131F04u, 0x131F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F0Cu;
label_131f0c:
    // 0x131f0c: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x131f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x131f10: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x131F10u;
    SET_GPR_U32(ctx, 31, 0x131F18u);
    ctx->pc = 0x131F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131F10u;
    // 0x131f14: 0x24842e30  addiu       $a0, $a0, 0x2E30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x131F10u, 0x131F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131F18u;
label_131f18:
    // 0x131f18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x131f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x131f1c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x131f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x131f20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x131f20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131f24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x131f24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131f28: 0x3e00008  jr          $ra
    ctx->pc = 0x131F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131F28u;
        // 0x131f2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131F30u;
}
