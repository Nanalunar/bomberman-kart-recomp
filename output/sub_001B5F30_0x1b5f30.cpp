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

// Function: sub_001B5F30
// Address: 0x1b5f30 - 0x1b6000
void sub_001B5F30_0x1b5f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5F30_0x1b5f30");
#endif

    switch (ctx->pc) {
        case 0x1b5f70u: goto label_1b5f70;
        case 0x1b5f78u: goto label_1b5f78;
        case 0x1b5f94u: goto label_1b5f94;
        case 0x1b5fb0u: goto label_1b5fb0;
        case 0x1b5fc8u: goto label_1b5fc8;
        case 0x1b5fd4u: goto label_1b5fd4;
        default: break;
    }

    ctx->pc = 0x1b5f30u;

    // 0x1b5f30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b5f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b5f34: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b5f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b5f38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b5f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b5f3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b5f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b5f40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5f44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5f48: 0xaca0010c  sw          $zero, 0x10C($a1)
    ctx->pc = 0x1b5f48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 268), GPR_U32(ctx, 0));
    // 0x1b5f4c: 0xaca00110  sw          $zero, 0x110($a1)
    ctx->pc = 0x1b5f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 272), GPR_U32(ctx, 0));
    // 0x1b5f50: 0xaca00114  sw          $zero, 0x114($a1)
    ctx->pc = 0x1b5f50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 276), GPR_U32(ctx, 0));
    // 0x1b5f54: 0x8ca30104  lw          $v1, 0x104($a1)
    ctx->pc = 0x1b5f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
    // 0x1b5f58: 0x8ca20100  lw          $v0, 0x100($a1)
    ctx->pc = 0x1b5f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 256)));
    // 0x1b5f5c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b5f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b5f60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5f64: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b5f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5f68: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B5F68u;
    SET_GPR_U32(ctx, 31, 0x1B5F70u);
    ctx->pc = 0x1B5F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F68u;
    // 0x1b5f6c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B5F68u, 0x1B5F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F70u;
label_1b5f70:
    // 0x1b5f70: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B5F70u;
    SET_GPR_U32(ctx, 31, 0x1B5F78u);
    ctx->pc = 0x1B5F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F70u;
    // 0x1b5f74: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B5F70u, 0x1B5F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F78u;
label_1b5f78:
    // 0x1b5f78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b5f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5f7c: 0x8e630100  lw          $v1, 0x100($s3)
    ctx->pc = 0x1b5f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 256)));
    // 0x1b5f80: 0x8e620104  lw          $v0, 0x104($s3)
    ctx->pc = 0x1b5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
    // 0x1b5f84: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b5f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b5f88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5f8c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B5F8Cu;
    SET_GPR_U32(ctx, 31, 0x1B5F94u);
    ctx->pc = 0x1B5F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5F8Cu;
    // 0x1b5f90: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B5F8Cu, 0x1B5F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F94u;
label_1b5f94:
    // 0x1b5f94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5f98: 0x8e630100  lw          $v1, 0x100($s3)
    ctx->pc = 0x1b5f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 256)));
    // 0x1b5f9c: 0x8e620104  lw          $v0, 0x104($s3)
    ctx->pc = 0x1b5f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
    // 0x1b5fa0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b5fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b5fa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5fa8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B5FA8u;
    SET_GPR_U32(ctx, 31, 0x1B5FB0u);
    ctx->pc = 0x1B5FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5FA8u;
    // 0x1b5fac: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B5FA8u, 0x1B5FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5FB0u;
label_1b5fb0:
    // 0x1b5fb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b5fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b5fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b5fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fbc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b5fbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fc0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B5FC0u;
    SET_GPR_U32(ctx, 31, 0x1B5FC8u);
    ctx->pc = 0x1B5FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5FC0u;
    // 0x1b5fc4: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B5FC0u, 0x1B5FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5FC8u;
label_1b5fc8:
    // 0x1b5fc8: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b5fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b5fcc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B5FCCu;
    SET_GPR_U32(ctx, 31, 0x1B5FD4u);
    ctx->pc = 0x1B5FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5FCCu;
    // 0x1b5fd0: 0x24846000  addiu       $a0, $a0, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B5FCCu, 0x1B5FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5FD4u;
label_1b5fd4:
    // 0x1b5fd4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b5fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b5fd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b5fd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fdc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b5fdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5fe0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b5fe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5fe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5fe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5fec: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FECu;
        // 0x1b5ff0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5FF4u;
    // 0x1b5ff4: 0x0  nop
    ctx->pc = 0x1b5ff4u;
    // NOP
    // 0x1b5ff8: 0x0  nop
    ctx->pc = 0x1b5ff8u;
    // NOP
    // 0x1b5ffc: 0x0  nop
    ctx->pc = 0x1b5ffcu;
    // NOP
    ctx->pc = 0x1b6000u;
}
