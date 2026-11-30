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

// Function: sub_001B5A20
// Address: 0x1b5a20 - 0x1b5b20
void sub_001B5A20_0x1b5a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5A20_0x1b5a20");
#endif

    switch (ctx->pc) {
        case 0x1b5a40u: goto label_1b5a40;
        case 0x1b5a68u: goto label_1b5a68;
        case 0x1b5a78u: goto label_1b5a78;
        case 0x1b5a80u: goto label_1b5a80;
        case 0x1b5aa8u: goto label_1b5aa8;
        case 0x1b5ab8u: goto label_1b5ab8;
        case 0x1b5ac0u: goto label_1b5ac0;
        case 0x1b5ae8u: goto label_1b5ae8;
        case 0x1b5af0u: goto label_1b5af0;
        case 0x1b5b00u: goto label_1b5b00;
        default: break;
    }

    ctx->pc = 0x1b5a20u;

    // 0x1b5a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5a24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5a28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5a2c: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x1b5a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1b5a30: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5A30u;
    {
        const bool branch_taken_0x1b5a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A30u;
        // 0x1b5a34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5a30) {
            ctx->pc = 0x1B5A54u;
            goto label_1b5a54;
        }
    }
    ctx->pc = 0x1B5A38u;
    // 0x1b5a38: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5A38u;
    SET_GPR_U32(ctx, 31, 0x1B5A40u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5A38u, 0x1B5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A40u;
label_1b5a40:
    // 0x1b5a40: 0x304301ff  andi        $v1, $v0, 0x1FF
    ctx->pc = 0x1b5a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x1b5a44: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x1b5a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1b5a48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5a4c: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x1b5a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x1b5a50: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x1b5a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_1b5a54:
    // 0x1b5a54: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b5a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5a58: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5A58u;
    {
        const bool branch_taken_0x1b5a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A58u;
        // 0x1b5a5c: 0x24040049  addiu       $a0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5a58) {
            ctx->pc = 0x1B5A78u;
            goto label_1b5a78;
        }
    }
    ctx->pc = 0x1B5A60u;
    // 0x1b5a60: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5A60u;
    SET_GPR_U32(ctx, 31, 0x1B5A68u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5A60u, 0x1B5A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A68u;
label_1b5a68:
    // 0x1b5a68: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x1b5a6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5a70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5A70u;
    {
        const bool branch_taken_0x1b5a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A70u;
        // 0x1b5a74: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5a70) {
            ctx->pc = 0x1B5A84u;
            goto label_1b5a84;
        }
    }
    ctx->pc = 0x1B5A78u;
label_1b5a78:
    // 0x1b5a78: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B5A78u;
    SET_GPR_U32(ctx, 31, 0x1B5A80u);
    ctx->pc = 0x1B5A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5A78u;
    // 0x1b5a7c: 0x8e040074  lw          $a0, 0x74($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B5A78u, 0x1B5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5A80u;
label_1b5a80:
    // 0x1b5a80: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x1b5a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_1b5a84:
    // 0x1b5a84: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x1b5a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x1b5a88: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5A88u;
    {
        const bool branch_taken_0x1b5a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5a88) {
            ctx->pc = 0x1B5A94u;
            goto label_1b5a94;
        }
    }
    ctx->pc = 0x1B5A90u;
    // 0x1b5a90: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x1b5a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_1b5a94:
    // 0x1b5a94: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1b5a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b5a98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5A98u;
    {
        const bool branch_taken_0x1b5a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5A98u;
        // 0x1b5a9c: 0x2404004a  addiu       $a0, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5a98) {
            ctx->pc = 0x1B5AB8u;
            goto label_1b5ab8;
        }
    }
    ctx->pc = 0x1B5AA0u;
    // 0x1b5aa0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5AA0u;
    SET_GPR_U32(ctx, 31, 0x1B5AA8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5AA0u, 0x1B5AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AA8u;
label_1b5aa8:
    // 0x1b5aa8: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x1b5aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x1b5aac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5ab0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5AB0u;
    {
        const bool branch_taken_0x1b5ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5AB0u;
        // 0x1b5ab4: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ab0) {
            ctx->pc = 0x1B5AC4u;
            goto label_1b5ac4;
        }
    }
    ctx->pc = 0x1B5AB8u;
label_1b5ab8:
    // 0x1b5ab8: 0xc0505ac  jal         func_1416B0
    ctx->pc = 0x1B5AB8u;
    SET_GPR_U32(ctx, 31, 0x1B5AC0u);
    ctx->pc = 0x1B5ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5AB8u;
    // 0x1b5abc: 0x8e040078  lw          $a0, 0x78($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1416B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1416B0u, 0x1B5AB8u, 0x1B5AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AC0u;
label_1b5ac0:
    // 0x1b5ac0: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x1b5ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
label_1b5ac4:
    // 0x1b5ac4: 0x8e030078  lw          $v1, 0x78($s0)
    ctx->pc = 0x1b5ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x1b5ac8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5AC8u;
    {
        const bool branch_taken_0x1b5ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ac8) {
            ctx->pc = 0x1B5AD4u;
            goto label_1b5ad4;
        }
    }
    ctx->pc = 0x1B5AD0u;
    // 0x1b5ad0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x1b5ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_1b5ad4:
    // 0x1b5ad4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1b5ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1b5ad8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B5AD8u;
    {
        const bool branch_taken_0x1b5ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5AD8u;
        // 0x1b5adc: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ad8) {
            ctx->pc = 0x1B5B00u;
            goto label_1b5b00;
        }
    }
    ctx->pc = 0x1B5AE0u;
    // 0x1b5ae0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1B5AE0u;
    SET_GPR_U32(ctx, 31, 0x1B5AE8u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1B5AE0u, 0x1B5AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AE8u;
label_1b5ae8:
    // 0x1b5ae8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B5AE8u;
    SET_GPR_U32(ctx, 31, 0x1B5AF0u);
    ctx->pc = 0x1B5AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5AE8u;
    // 0x1b5aec: 0xae020080  sw          $v0, 0x80($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B5AE8u, 0x1B5AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AF0u;
label_1b5af0:
    // 0x1b5af0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b5af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b5af4: 0x2463007f  addiu       $v1, $v1, 0x7F
    ctx->pc = 0x1b5af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x1b5af8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5AF8u;
    {
        const bool branch_taken_0x1b5af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5AF8u;
        // 0x1b5afc: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5af8) {
            ctx->pc = 0x1B5B08u;
            goto label_1b5b08;
        }
    }
    ctx->pc = 0x1B5B00u;
label_1b5b00:
    // 0x1b5b00: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1b5b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1b5b04: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x1b5b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_1b5b08:
    // 0x1b5b08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5b0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5b10: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B10u;
        // 0x1b5b14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5B18u;
    // 0x1b5b18: 0x0  nop
    ctx->pc = 0x1b5b18u;
    // NOP
    // 0x1b5b1c: 0x0  nop
    ctx->pc = 0x1b5b1cu;
    // NOP
    ctx->pc = 0x1b5b20u;
}
