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

// Function: sub_001D5F00
// Address: 0x1d5f00 - 0x1d6070
void sub_001D5F00_0x1d5f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5F00_0x1d5f00");
#endif

    switch (ctx->pc) {
        case 0x1d5f40u: goto label_1d5f40;
        case 0x1d5f48u: goto label_1d5f48;
        case 0x1d5f5cu: goto label_1d5f5c;
        case 0x1d5f6cu: goto label_1d5f6c;
        case 0x1d5fa4u: goto label_1d5fa4;
        case 0x1d5fb4u: goto label_1d5fb4;
        case 0x1d6004u: goto label_1d6004;
        case 0x1d6040u: goto label_1d6040;
        default: break;
    }

    ctx->pc = 0x1d5f00u;

    // 0x1d5f00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1d5f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1d5f04: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d5f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d5f08: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d5f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d5f0c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d5f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d5f10: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1d5f10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d5f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d5f18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d5f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d5f1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d5f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d5f20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d5f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d5f24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d5f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f28: 0x8cb00134  lw          $s0, 0x134($a1)
    ctx->pc = 0x1d5f28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 308)));
    // 0x1d5f2c: 0xacb10104  sw          $s1, 0x104($a1)
    ctx->pc = 0x1d5f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 260), GPR_U32(ctx, 17));
    // 0x1d5f30: 0x8ca40104  lw          $a0, 0x104($a1)
    ctx->pc = 0x1d5f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
    // 0x1d5f34: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x1d5f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
    // 0x1d5f38: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1D5F38u;
    SET_GPR_U32(ctx, 31, 0x1D5F40u);
    ctx->pc = 0x1D5F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F38u;
    // 0x1d5f3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1D5F38u, 0x1D5F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F40u;
label_1d5f40:
    // 0x1d5f40: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1D5F40u;
    SET_GPR_U32(ctx, 31, 0x1D5F48u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1D5F40u, 0x1D5F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F48u;
label_1d5f48:
    // 0x1d5f48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d5f48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f4c: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5F4Cu;
    {
        const bool branch_taken_0x1d5f4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F4Cu;
        // 0x1d5f50: 0x2a010002  slti        $at, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f4c) {
            ctx->pc = 0x1D5F5Cu;
            goto label_1d5f5c;
        }
    }
    ctx->pc = 0x1D5F54u;
    // 0x1d5f54: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1D5F54u;
    {
        const bool branch_taken_0x1d5f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F54u;
        // 0x1d5f58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f54) {
            ctx->pc = 0x1D6040u;
            goto label_1d6040;
        }
    }
    ctx->pc = 0x1D5F5Cu;
label_1d5f5c:
    // 0x1d5f5c: 0x1420002e  bnez        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x1D5F5Cu;
    {
        const bool branch_taken_0x1d5f5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F5Cu;
        // 0x1d5f60: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f5c) {
            ctx->pc = 0x1D6018u;
            goto label_1d6018;
        }
    }
    ctx->pc = 0x1D5F64u;
    // 0x1d5f64: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x1d5f64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d5f68: 0x24140040  addiu       $s4, $zero, 0x40
    ctx->pc = 0x1d5f68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1d5f6c:
    // 0x1d5f6c: 0x7aa60220  lq          $a2, 0x220($s5)
    ctx->pc = 0x1d5f6cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 544)));
    // 0x1d5f70: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1d5f70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5f74: 0x7aa50230  lq          $a1, 0x230($s5)
    ctx->pc = 0x1d5f74u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 560)));
    // 0x1d5f78: 0x7aa30240  lq          $v1, 0x240($s5)
    ctx->pc = 0x1d5f78u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 576)));
    // 0x1d5f7c: 0x7aa20250  lq          $v0, 0x250($s5)
    ctx->pc = 0x1d5f7cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 592)));
    // 0x1d5f80: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1d5f80u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1d5f84: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1d5f84u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1d5f88: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1d5f88u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1d5f8c: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x1d5f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x1d5f90: 0x86a50000  lh          $a1, 0x0($s5)
    ctx->pc = 0x1d5f90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d5f94: 0x86a60004  lh          $a2, 0x4($s5)
    ctx->pc = 0x1d5f94u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1d5f98: 0x86a70008  lh          $a3, 0x8($s5)
    ctx->pc = 0x1d5f98u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1d5f9c: 0xc045e42  jal         func_117908
    ctx->pc = 0x1D5F9Cu;
    SET_GPR_U32(ctx, 31, 0x1D5FA4u);
    ctx->pc = 0x1D5FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F9Cu;
    // 0x1d5fa0: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1D5F9Cu, 0x1D5FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5FA4u;
label_1d5fa4:
    // 0x1d5fa4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d5fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5fa8: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1d5fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d5fac: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1D5FACu;
    SET_GPR_U32(ctx, 31, 0x1D5FB4u);
    ctx->pc = 0x1D5FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5FACu;
    // 0x1d5fb0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1D5FACu, 0x1D5FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5FB4u;
label_1d5fb4:
    // 0x1d5fb4: 0x2b31821  addu        $v1, $s5, $s3
    ctx->pc = 0x1d5fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x1d5fb8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d5fbc: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x1d5fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5fc0: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1d5fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d5fc4: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x1d5fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5fc8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d5fc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d5fcc: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1d5fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1d5fd0: 0xc6a10014  lwc1        $f1, 0x14($s5)
    ctx->pc = 0x1d5fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5fd4: 0xc4600034  lwc1        $f0, 0x34($v1)
    ctx->pc = 0x1d5fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5fd8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d5fd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d5fdc: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x1d5fdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1d5fe0: 0xc4600038  lwc1        $f0, 0x38($v1)
    ctx->pc = 0x1d5fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5fe4: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x1d5fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5fe8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d5fe8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d5fec: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1d5fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1d5ff0: 0xe7a000a8  swc1        $f0, 0xA8($sp)
    ctx->pc = 0x1d5ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x1d5ff4: 0x8ea20104  lw          $v0, 0x104($s5)
    ctx->pc = 0x1d5ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1d5ff8: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x1d5ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1d5ffc: 0xc046094  jal         func_118250
    ctx->pc = 0x1D5FFCu;
    SET_GPR_U32(ctx, 31, 0x1D6004u);
    ctx->pc = 0x1D6000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5FFCu;
    // 0x1d6000: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1D5FFCu, 0x1D6004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6004u;
label_1d6004:
    // 0x1d6004: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d6004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d6008: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1d6008u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1d600c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x1d600cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1d6010: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1D6010u;
    {
        const bool branch_taken_0x1d6010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6010u;
        // 0x1d6014: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6010) {
            ctx->pc = 0x1D5F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5f6c;
        }
    }
    ctx->pc = 0x1D6018u;
label_1d6018:
    // 0x1d6018: 0x8ea20104  lw          $v0, 0x104($s5)
    ctx->pc = 0x1d6018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1d601c: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1d601cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1d6020: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1d6020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6024: 0x26a80104  addiu       $t0, $s5, 0x104
    ctx->pc = 0x1d6024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 260));
    // 0x1d6028: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1d6028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d602c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1d602cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d6030: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d6030u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6034: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1d6034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d6038: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1D6038u;
    SET_GPR_U32(ctx, 31, 0x1D6040u);
    ctx->pc = 0x1D603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6038u;
    // 0x1d603c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1D6038u, 0x1D6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6040u;
label_1d6040:
    // 0x1d6040: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d6040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d6044: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d6044u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d6048: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d6048u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d604c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d604cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d6050: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d6050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6054: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d6058: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d6058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d605c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D605Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D605Cu;
        // 0x1d6060: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D605Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6064u;
    // 0x1d6064: 0x0  nop
    ctx->pc = 0x1d6064u;
    // NOP
    // 0x1d6068: 0x0  nop
    ctx->pc = 0x1d6068u;
    // NOP
    // 0x1d606c: 0x0  nop
    ctx->pc = 0x1d606cu;
    // NOP
    ctx->pc = 0x1d6070u;
}
