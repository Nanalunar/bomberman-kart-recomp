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

// Function: sub_001E7EB0
// Address: 0x1e7eb0 - 0x1e8080
void sub_001E7EB0_0x1e7eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7EB0_0x1e7eb0");
#endif

    switch (ctx->pc) {
        case 0x1e7eccu: goto label_1e7ecc;
        case 0x1e7ed4u: goto label_1e7ed4;
        case 0x1e7edcu: goto label_1e7edc;
        case 0x1e7ef0u: goto label_1e7ef0;
        case 0x1e7ef8u: goto label_1e7ef8;
        case 0x1e7f10u: goto label_1e7f10;
        case 0x1e7f1cu: goto label_1e7f1c;
        case 0x1e7f38u: goto label_1e7f38;
        case 0x1e7fd4u: goto label_1e7fd4;
        case 0x1e8068u: goto label_1e8068;
        default: break;
    }

    ctx->pc = 0x1e7eb0u;

    // 0x1e7eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e7eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e7eb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e7eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e7eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e7eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e7ebc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7ec0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e7ec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7ec4: 0xc046658  jal         func_119960
    ctx->pc = 0x1E7EC4u;
    SET_GPR_U32(ctx, 31, 0x1E7ECCu);
    ctx->pc = 0x1E7EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7EC4u;
    // 0x1e7ec8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1E7EC4u, 0x1E7ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7ECCu;
label_1e7ecc:
    // 0x1e7ecc: 0xc04665c  jal         func_119970
    ctx->pc = 0x1E7ECCu;
    SET_GPR_U32(ctx, 31, 0x1E7ED4u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1E7ECCu, 0x1E7ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7ED4u;
label_1e7ed4:
    // 0x1e7ed4: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1E7ED4u;
    SET_GPR_U32(ctx, 31, 0x1E7EDCu);
    ctx->pc = 0x1E7ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7ED4u;
    // 0x1e7ed8: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1E7ED4u, 0x1E7EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7EDCu;
label_1e7edc:
    // 0x1e7edc: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1e7edcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1e7ee0: 0x12000061  beqz        $s0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1E7EE0u;
    {
        const bool branch_taken_0x1e7ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7EE0u;
        // 0x1e7ee4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ee0) {
            ctx->pc = 0x1E8068u;
            goto label_1e8068;
        }
    }
    ctx->pc = 0x1E7EE8u;
    // 0x1e7ee8: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1E7EE8u;
    SET_GPR_U32(ctx, 31, 0x1E7EF0u);
    ctx->pc = 0x1E7EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7EE8u;
    // 0x1e7eec: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1E7EE8u, 0x1E7EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7EF0u;
label_1e7ef0:
    // 0x1e7ef0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1E7EF0u;
    SET_GPR_U32(ctx, 31, 0x1E7EF8u);
    ctx->pc = 0x1E7EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7EF0u;
    // 0x1e7ef4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1E7EF0u, 0x1E7EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7EF8u;
label_1e7ef8:
    // 0x1e7ef8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1e7ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1e7efc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1e7efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1e7f00: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1E7F00u;
    {
        const bool branch_taken_0x1e7f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f00) {
            ctx->pc = 0x1E8058u;
            goto label_1e8058;
        }
    }
    ctx->pc = 0x1E7F08u;
    // 0x1e7f08: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x1E7F08u;
    SET_GPR_U32(ctx, 31, 0x1E7F10u);
    ctx->pc = 0x1E7F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7F08u;
    // 0x1e7f0c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x1E7F08u, 0x1E7F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7F10u;
label_1e7f10:
    // 0x1e7f10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e7f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7f14: 0xc044710  jal         func_111C40
    ctx->pc = 0x1E7F14u;
    SET_GPR_U32(ctx, 31, 0x1E7F1Cu);
    ctx->pc = 0x1E7F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7F14u;
    // 0x1e7f18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x1E7F14u, 0x1E7F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7F1Cu;
label_1e7f1c:
    // 0x1e7f1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e7f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7f20: 0xa6200014  sh          $zero, 0x14($s1)
    ctx->pc = 0x1e7f20u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e7f24: 0x8e220700  lw          $v0, 0x700($s1)
    ctx->pc = 0x1e7f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1792)));
    // 0x1e7f28: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E7F28u;
    {
        const bool branch_taken_0x1e7f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f28) {
            ctx->pc = 0x1E7FD4u;
            goto label_1e7fd4;
        }
    }
    ctx->pc = 0x1E7F30u;
    // 0x1e7f30: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E7F30u;
    SET_GPR_U32(ctx, 31, 0x1E7F38u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E7F30u, 0x1E7F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7F38u;
label_1e7f38:
    // 0x1e7f38: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1e7f38u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e7f3c: 0x14200025  bnez        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x1E7F3Cu;
    {
        const bool branch_taken_0x1e7f3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f3c) {
            ctx->pc = 0x1E7FD4u;
            goto label_1e7fd4;
        }
    }
    ctx->pc = 0x1E7F44u;
    // 0x1e7f44: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x1e7f44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e7f48: 0x24020c00  addiu       $v0, $zero, 0xC00
    ctx->pc = 0x1e7f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x1e7f4c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e7f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7f50: 0xa623001e  sh          $v1, 0x1E($s1)
    ctx->pc = 0x1e7f50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e7f54: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x1e7f54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1e7f58: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e7f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7f5c: 0xa6230020  sh          $v1, 0x20($s1)
    ctx->pc = 0x1e7f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e7f60: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x1e7f60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1e7f64: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x1e7f64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e7f68: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1e7f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e7f6c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e7f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7f70: 0xa6230022  sh          $v1, 0x22($s1)
    ctx->pc = 0x1e7f70u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e7f74: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x1e7f74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1e7f78: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x1e7f78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1e7f7c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1e7f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e7f80: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e7f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7f84: 0xa6230024  sh          $v1, 0x24($s1)
    ctx->pc = 0x1e7f84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e7f88: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x1e7f88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1e7f8c: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x1e7f8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e7f90: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x1e7f90u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e7f94: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e7f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e7f98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e7f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7f9c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1e7f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e7fa0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1e7fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1e7fa4: 0xa6230016  sh          $v1, 0x16($s1)
    ctx->pc = 0x1e7fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e7fa8: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x1e7fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1e7fac: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x1e7facu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1e7fb0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x1e7fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e7fb4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e7fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e7fb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e7fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e7fbc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1e7fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e7fc0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1e7fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1e7fc4: 0xa6230018  sh          $v1, 0x18($s1)
    ctx->pc = 0x1e7fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e7fc8: 0xa622002a  sh          $v0, 0x2A($s1)
    ctx->pc = 0x1e7fc8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e7fcc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1E7FCCu;
    {
        const bool branch_taken_0x1e7fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7FCCu;
        // 0x1e7fd0: 0xa2200029  sb          $zero, 0x29($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7fcc) {
            ctx->pc = 0x1E8050u;
            goto label_1e8050;
        }
    }
    ctx->pc = 0x1E7FD4u;
label_1e7fd4:
    // 0x1e7fd4: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x1e7fd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e7fd8: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1e7fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1e7fdc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e7fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7fe0: 0xa623001e  sh          $v1, 0x1E($s1)
    ctx->pc = 0x1e7fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e7fe4: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x1e7fe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1e7fe8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e7fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e7fec: 0xa6230020  sh          $v1, 0x20($s1)
    ctx->pc = 0x1e7fecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e7ff0: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x1e7ff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1e7ff4: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x1e7ff4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e7ff8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1e7ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e7ffc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e7ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e8000: 0xa6230022  sh          $v1, 0x22($s1)
    ctx->pc = 0x1e8000u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e8004: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x1e8004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1e8008: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x1e8008u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1e800c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1e800cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e8010: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1e8010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e8014: 0xa6230024  sh          $v1, 0x24($s1)
    ctx->pc = 0x1e8014u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e8018: 0x86040010  lh          $a0, 0x10($s0)
    ctx->pc = 0x1e8018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1e801c: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x1e801cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1e8020: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1e8020u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e8024: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e8024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e8028: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1e8028u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1e802c: 0xa6230016  sh          $v1, 0x16($s1)
    ctx->pc = 0x1e802cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e8030: 0x86040012  lh          $a0, 0x12($s0)
    ctx->pc = 0x1e8030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1e8034: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x1e8034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1e8038: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x1e8038u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e803c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1e803cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e8040: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1e8040u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1e8044: 0xa6230018  sh          $v1, 0x18($s1)
    ctx->pc = 0x1e8044u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e8048: 0xa622002a  sh          $v0, 0x2A($s1)
    ctx->pc = 0x1e8048u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e804c: 0xa2200029  sb          $zero, 0x29($s1)
    ctx->pc = 0x1e804cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 0));
label_1e8050:
    // 0x1e8050: 0xa6200026  sh          $zero, 0x26($s1)
    ctx->pc = 0x1e8050u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 38), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e8054: 0xa2200028  sb          $zero, 0x28($s1)
    ctx->pc = 0x1e8054u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 0));
label_1e8058:
    // 0x1e8058: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1e8058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1e805c: 0xae2006f0  sw          $zero, 0x6F0($s1)
    ctx->pc = 0x1e805cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1776), GPR_U32(ctx, 0));
    // 0x1e8060: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1E8060u;
    SET_GPR_U32(ctx, 31, 0x1E8068u);
    ctx->pc = 0x1E8064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8060u;
    // 0x1e8064: 0x24847d80  addiu       $a0, $a0, 0x7D80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1E8060u, 0x1E8068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8068u;
label_1e8068:
    // 0x1e8068: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e8068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e806c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e806cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8070: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8074: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8074u;
        // 0x1e8078: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E807Cu;
    // 0x1e807c: 0x0  nop
    ctx->pc = 0x1e807cu;
    // NOP
    ctx->pc = 0x1e8080u;
}
