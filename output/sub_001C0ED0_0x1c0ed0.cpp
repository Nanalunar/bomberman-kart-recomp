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

// Function: sub_001C0ED0
// Address: 0x1c0ed0 - 0x1c1070
void sub_001C0ED0_0x1c0ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0ED0_0x1c0ed0");
#endif

    switch (ctx->pc) {
        case 0x1c0f04u: goto label_1c0f04;
        case 0x1c0f10u: goto label_1c0f10;
        case 0x1c0f28u: goto label_1c0f28;
        case 0x1c0f80u: goto label_1c0f80;
        case 0x1c0fa0u: goto label_1c0fa0;
        case 0x1c0fbcu: goto label_1c0fbc;
        case 0x1c0fdcu: goto label_1c0fdc;
        default: break;
    }

    ctx->pc = 0x1c0ed0u;

    // 0x1c0ed0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c0ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c0ed4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1c0ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1c0ed8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c0ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c0edc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c0edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c0ee0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c0ee0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ee4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c0ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c0ee8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c0ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c0eec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c0eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c0ef0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c0ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c0ef4: 0x8cb202ec  lw          $s2, 0x2EC($a1)
    ctx->pc = 0x1c0ef4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c0ef8: 0x8cb30300  lw          $s3, 0x300($a1)
    ctx->pc = 0x1c0ef8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x1c0efc: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C0EFCu;
    SET_GPR_U32(ctx, 31, 0x1C0F04u);
    ctx->pc = 0x1C0F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0EFCu;
    // 0x1c0f00: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C0EFCu, 0x1C0F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F04u;
label_1c0f04:
    // 0x1c0f04: 0x26840190  addiu       $a0, $s4, 0x190
    ctx->pc = 0x1c0f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 400));
    // 0x1c0f08: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C0F08u;
    SET_GPR_U32(ctx, 31, 0x1C0F10u);
    ctx->pc = 0x1C0F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F08u;
    // 0x1c0f0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C0F08u, 0x1C0F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F10u;
label_1c0f10:
    // 0x1c0f10: 0x8e900030  lw          $s0, 0x30($s4)
    ctx->pc = 0x1c0f10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x1c0f14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c0f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c0f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c0f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f20: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1C0F20u;
    SET_GPR_U32(ctx, 31, 0x1C0F28u);
    ctx->pc = 0x1C0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F20u;
    // 0x1c0f24: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1C0F20u, 0x1C0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F28u;
label_1c0f28:
    // 0x1c0f28: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c0f28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c0f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0f30: 0x8e82011c  lw          $v0, 0x11C($s4)
    ctx->pc = 0x1c0f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
    // 0x1c0f34: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c0f34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c0f38: 0x1445001a  bne         $v0, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C0F38u;
    {
        const bool branch_taken_0x1c0f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C0F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0F38u;
        // 0x1c0f3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0f38) {
            ctx->pc = 0x1C0FA4u;
            goto label_1c0fa4;
        }
    }
    ctx->pc = 0x1C0F40u;
    // 0x1c0f40: 0xc6800220  lwc1        $f0, 0x220($s4)
    ctx->pc = 0x1c0f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0f44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c0f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f4c: 0x26870270  addiu       $a3, $s4, 0x270
    ctx->pc = 0x1c0f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 624));
    // 0x1c0f50: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x1c0f50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c0f54: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1c0f54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1c0f58: 0xc6800224  lwc1        $f0, 0x224($s4)
    ctx->pc = 0x1c0f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0f5c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1c0f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1c0f60: 0xc6800228  lwc1        $f0, 0x228($s4)
    ctx->pc = 0x1c0f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0f64: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1c0f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1c0f68: 0xc680022c  lwc1        $f0, 0x22C($s4)
    ctx->pc = 0x1c0f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0f6c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1c0f6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1c0f70: 0xae800274  sw          $zero, 0x274($s4)
    ctx->pc = 0x1c0f70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 628), GPR_U32(ctx, 0));
    // 0x1c0f74: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1c0f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0f78: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C0F78u;
    SET_GPR_U32(ctx, 31, 0x1C0F80u);
    ctx->pc = 0x1C0F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F78u;
    // 0x1c0f7c: 0xe6800270  swc1        $f0, 0x270($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C0F78u, 0x1C0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F80u;
label_1c0f80:
    // 0x1c0f80: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1c0f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0f84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c0f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0f88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c0f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0f8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c0f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f90: 0x26870270  addiu       $a3, $s4, 0x270
    ctx->pc = 0x1c0f90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 624));
    // 0x1c0f94: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x1c0f94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c0f98: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C0F98u;
    SET_GPR_U32(ctx, 31, 0x1C0FA0u);
    ctx->pc = 0x1C0F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F98u;
    // 0x1c0f9c: 0xe6800270  swc1        $f0, 0x270($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C0F98u, 0x1C0FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0FA0u;
label_1c0fa0:
    // 0x1c0fa0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c0fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1c0fa4:
    // 0x1c0fa4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1c0fa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0fa8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c0fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c0fac: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c0facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c0fb0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1c0fb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0fb4: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1C0FB4u;
    SET_GPR_U32(ctx, 31, 0x1C0FBCu);
    ctx->pc = 0x1C0FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0FB4u;
    // 0x1c0fb8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1C0FB4u, 0x1C0FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0FBCu;
label_1c0fbc:
    // 0x1c0fbc: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1c0fbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c0fc0: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C0FC0u;
    {
        const bool branch_taken_0x1c0fc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0FC0u;
        // 0x1c0fc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0fc0) {
            ctx->pc = 0x1C1040u;
            goto label_1c1040;
        }
    }
    ctx->pc = 0x1C0FC8u;
    // 0x1c0fc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c0fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0fcc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c0fccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0fd0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1c0fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1c0fd4: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x1c0fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1c0fd8: 0x2606fffe  addiu       $a2, $s0, -0x2
    ctx->pc = 0x1c0fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
label_1c0fdc:
    // 0x1c0fdc: 0x10e60003  beq         $a3, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C0FDCu;
    {
        const bool branch_taken_0x1c0fdc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1c0fdc) {
            ctx->pc = 0x1C0FECu;
            goto label_1c0fec;
        }
    }
    ctx->pc = 0x1C0FE4u;
    // 0x1c0fe4: 0x14e50011  bne         $a3, $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C0FE4u;
    {
        const bool branch_taken_0x1c0fe4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c0fe4) {
            ctx->pc = 0x1C102Cu;
            goto label_1c102c;
        }
    }
    ctx->pc = 0x1C0FECu;
label_1c0fec:
    // 0x1c0fec: 0x0  nop
    ctx->pc = 0x1c0fecu;
    // NOP
    // 0x1c0ff0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1c0ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c0ff4: 0x2695021  addu        $t2, $s3, $t1
    ctx->pc = 0x1c0ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x1c0ff8: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x1c0ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x1c0ffc: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1c0ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1c1000: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x1c1000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1004: 0xe5400000  swc1        $f0, 0x0($t2)
    ctx->pc = 0x1c1004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1c1008: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1c1008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c100c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1c100cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1c1010: 0xc4600034  lwc1        $f0, 0x34($v1)
    ctx->pc = 0x1c1010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1014: 0xe5400004  swc1        $f0, 0x4($t2)
    ctx->pc = 0x1c1014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 4), bits); }
    // 0x1c1018: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1c1018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c101c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1c101cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1c1020: 0xc4600038  lwc1        $f0, 0x38($v1)
    ctx->pc = 0x1c1020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1024: 0xe5400008  swc1        $f0, 0x8($t2)
    ctx->pc = 0x1c1024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 8), bits); }
    // 0x1c1028: 0xad44000c  sw          $a0, 0xC($t2)
    ctx->pc = 0x1c1028u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 4));
label_1c102c:
    // 0x1c102c: 0x0  nop
    ctx->pc = 0x1c102cu;
    // NOP
    // 0x1c1030: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1c1030u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1c1034: 0xf0182a  slt         $v1, $a3, $s0
    ctx->pc = 0x1c1034u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1c1038: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1C1038u;
    {
        const bool branch_taken_0x1c1038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1038u;
        // 0x1c103c: 0x25080040  addiu       $t0, $t0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1038) {
            ctx->pc = 0x1C0FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0fdc;
        }
    }
    ctx->pc = 0x1C1040u;
label_1c1040:
    // 0x1c1040: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1c1040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c1044: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c1044u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1048: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c1048u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c104c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c104cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c1050: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c1050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1054: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c1054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1058: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c1058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c105c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C105Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C105Cu;
        // 0x1c1060: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C105Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1064u;
    // 0x1c1064: 0x0  nop
    ctx->pc = 0x1c1064u;
    // NOP
    // 0x1c1068: 0x0  nop
    ctx->pc = 0x1c1068u;
    // NOP
    // 0x1c106c: 0x0  nop
    ctx->pc = 0x1c106cu;
    // NOP
    ctx->pc = 0x1c1070u;
}
