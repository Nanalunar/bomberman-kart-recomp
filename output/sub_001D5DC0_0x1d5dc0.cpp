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

// Function: sub_001D5DC0
// Address: 0x1d5dc0 - 0x1d5f00
void sub_001D5DC0_0x1d5dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5DC0_0x1d5dc0");
#endif

    switch (ctx->pc) {
        case 0x1d5e00u: goto label_1d5e00;
        case 0x1d5e08u: goto label_1d5e08;
        case 0x1d5e1cu: goto label_1d5e1c;
        case 0x1d5e2cu: goto label_1d5e2c;
        case 0x1d5e40u: goto label_1d5e40;
        case 0x1d5e90u: goto label_1d5e90;
        case 0x1d5ed0u: goto label_1d5ed0;
        default: break;
    }

    ctx->pc = 0x1d5dc0u;

    // 0x1d5dc0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d5dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d5dc4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d5dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d5dc8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d5dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d5dcc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d5dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d5dd0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d5dd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5dd4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d5dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d5dd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d5dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d5ddc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d5ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d5de0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d5de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d5de4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d5de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5de8: 0x8cb00134  lw          $s0, 0x134($a1)
    ctx->pc = 0x1d5de8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 308)));
    // 0x1d5dec: 0xacb10104  sw          $s1, 0x104($a1)
    ctx->pc = 0x1d5decu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 260), GPR_U32(ctx, 17));
    // 0x1d5df0: 0x8ca40104  lw          $a0, 0x104($a1)
    ctx->pc = 0x1d5df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
    // 0x1d5df4: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x1d5df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
    // 0x1d5df8: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1D5DF8u;
    SET_GPR_U32(ctx, 31, 0x1D5E00u);
    ctx->pc = 0x1D5DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5DF8u;
    // 0x1d5dfc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1D5DF8u, 0x1D5E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E00u;
label_1d5e00:
    // 0x1d5e00: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1D5E00u;
    SET_GPR_U32(ctx, 31, 0x1D5E08u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1D5E00u, 0x1D5E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E08u;
label_1d5e08:
    // 0x1d5e08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d5e08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e0c: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5E0Cu;
    {
        const bool branch_taken_0x1d5e0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E0Cu;
        // 0x1d5e10: 0x10082a  slt         $at, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e0c) {
            ctx->pc = 0x1D5E1Cu;
            goto label_1d5e1c;
        }
    }
    ctx->pc = 0x1D5E14u;
    // 0x1d5e14: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1D5E14u;
    {
        const bool branch_taken_0x1d5e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E14u;
        // 0x1d5e18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e14) {
            ctx->pc = 0x1D5ED0u;
            goto label_1d5ed0;
        }
    }
    ctx->pc = 0x1D5E1Cu;
label_1d5e1c:
    // 0x1d5e1c: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D5E1Cu;
    {
        const bool branch_taken_0x1d5e1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E1Cu;
        // 0x1d5e20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e1c) {
            ctx->pc = 0x1D5EA4u;
            goto label_1d5ea4;
        }
    }
    ctx->pc = 0x1D5E24u;
    // 0x1d5e24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5e24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5e28: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d5e28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d5e2c:
    // 0x1d5e2c: 0x86a50000  lh          $a1, 0x0($s5)
    ctx->pc = 0x1d5e2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d5e30: 0x86a60004  lh          $a2, 0x4($s5)
    ctx->pc = 0x1d5e30u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1d5e34: 0x86a70008  lh          $a3, 0x8($s5)
    ctx->pc = 0x1d5e34u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1d5e38: 0xc045e42  jal         func_117908
    ctx->pc = 0x1D5E38u;
    SET_GPR_U32(ctx, 31, 0x1D5E40u);
    ctx->pc = 0x1D5E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E38u;
    // 0x1d5e3c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1D5E38u, 0x1D5E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E40u;
label_1d5e40:
    // 0x1d5e40: 0x2b31821  addu        $v1, $s5, $s3
    ctx->pc = 0x1d5e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1d5e44: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d5e48: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x1d5e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5e4c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1d5e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5e50: 0xc4610040  lwc1        $f1, 0x40($v1)
    ctx->pc = 0x1d5e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5e54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d5e54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d5e58: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1d5e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1d5e5c: 0xc6a10014  lwc1        $f1, 0x14($s5)
    ctx->pc = 0x1d5e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5e60: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x1d5e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5e64: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d5e64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d5e68: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x1d5e68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1d5e6c: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x1d5e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5e70: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x1d5e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5e74: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d5e74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d5e78: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1d5e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1d5e7c: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d5e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1d5e80: 0x8ea20104  lw          $v0, 0x104($s5)
    ctx->pc = 0x1d5e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1d5e84: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x1d5e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1d5e88: 0xc046094  jal         func_118250
    ctx->pc = 0x1D5E88u;
    SET_GPR_U32(ctx, 31, 0x1D5E90u);
    ctx->pc = 0x1D5E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E88u;
    // 0x1d5e8c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1D5E88u, 0x1D5E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E90u;
label_1d5e90:
    // 0x1d5e90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d5e90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d5e94: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1d5e94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1d5e98: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x1d5e98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1d5e9c: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1D5E9Cu;
    {
        const bool branch_taken_0x1d5e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E9Cu;
        // 0x1d5ea0: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e9c) {
            ctx->pc = 0x1D5E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5e2c;
        }
    }
    ctx->pc = 0x1D5EA4u;
label_1d5ea4:
    // 0x1d5ea4: 0x0  nop
    ctx->pc = 0x1d5ea4u;
    // NOP
    // 0x1d5ea8: 0x8ea20104  lw          $v0, 0x104($s5)
    ctx->pc = 0x1d5ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1d5eac: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1d5eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1d5eb0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1d5eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5eb4: 0x26a80104  addiu       $t0, $s5, 0x104
    ctx->pc = 0x1d5eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 260));
    // 0x1d5eb8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1d5eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d5ebc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1d5ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d5ec0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d5ec0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ec4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1d5ec4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d5ec8: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1D5EC8u;
    SET_GPR_U32(ctx, 31, 0x1D5ED0u);
    ctx->pc = 0x1D5ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EC8u;
    // 0x1d5ecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1D5EC8u, 0x1D5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5ED0u;
label_1d5ed0:
    // 0x1d5ed0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d5ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d5ed4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d5ed4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d5ed8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d5ed8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d5edc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d5edcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d5ee0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d5ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5ee4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d5ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5ee8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5eec: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5EECu;
        // 0x1d5ef0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5EF4u;
    // 0x1d5ef4: 0x0  nop
    ctx->pc = 0x1d5ef4u;
    // NOP
    // 0x1d5ef8: 0x0  nop
    ctx->pc = 0x1d5ef8u;
    // NOP
    // 0x1d5efc: 0x0  nop
    ctx->pc = 0x1d5efcu;
    // NOP
    ctx->pc = 0x1d5f00u;
}
