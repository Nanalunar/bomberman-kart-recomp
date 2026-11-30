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

// Function: sub_001B9AD0
// Address: 0x1b9ad0 - 0x1b9c10
void sub_001B9AD0_0x1b9ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9AD0_0x1b9ad0");
#endif

    switch (ctx->pc) {
        case 0x1b9b0cu: goto label_1b9b0c;
        case 0x1b9b18u: goto label_1b9b18;
        case 0x1b9b28u: goto label_1b9b28;
        case 0x1b9b68u: goto label_1b9b68;
        case 0x1b9b94u: goto label_1b9b94;
        case 0x1b9bb0u: goto label_1b9bb0;
        case 0x1b9bd8u: goto label_1b9bd8;
        case 0x1b9be4u: goto label_1b9be4;
        default: break;
    }

    ctx->pc = 0x1b9ad0u;

    // 0x1b9ad0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b9ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b9ad4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1b9ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1b9ad8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b9ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b9adc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1b9adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1b9ae0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b9ae0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ae4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b9ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b9ae8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b9ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b9aec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b9aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b9af0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b9af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b9af4: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1b9af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1b9af8: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1b9af8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9afc: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1b9afcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1b9b00: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B9B00u;
    {
        const bool branch_taken_0x1b9b00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B00u;
        // 0x1b9b04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b00) {
            ctx->pc = 0x1B9BCCu;
            goto label_1b9bcc;
        }
    }
    ctx->pc = 0x1B9B08u;
    // 0x1b9b08: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b9b08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9b0c:
    // 0x1b9b0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b9b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b10: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B9B10u;
    {
        const bool branch_taken_0x1b9b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B10u;
        // 0x1b9b14: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b10) {
            ctx->pc = 0x1B9B44u;
            goto label_1b9b44;
        }
    }
    ctx->pc = 0x1B9B18u;
label_1b9b18:
    // 0x1b9b18: 0x8c620100  lw          $v0, 0x100($v1)
    ctx->pc = 0x1b9b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x1b9b1c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b9b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b9b20: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B9B20u;
    SET_GPR_U32(ctx, 31, 0x1B9B28u);
    ctx->pc = 0x1B9B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B20u;
    // 0x1b9b24: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B9B20u, 0x1B9B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B28u;
label_1b9b28:
    // 0x1b9b28: 0x8ea30104  lw          $v1, 0x104($s5)
    ctx->pc = 0x1b9b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1b9b2c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b9b2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b9b30: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1b9b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1b9b34: 0x8c630100  lw          $v1, 0x100($v1)
    ctx->pc = 0x1b9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 256)));
    // 0x1b9b38: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x1b9b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x1b9b3c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b9b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1b9b40: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1b9b40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_1b9b44:
    // 0x1b9b44: 0x0  nop
    ctx->pc = 0x1b9b44u;
    // NOP
    // 0x1b9b48: 0x8ea20104  lw          $v0, 0x104($s5)
    ctx->pc = 0x1b9b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1b9b4c: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x1b9b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1b9b50: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1b9b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1b9b54: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1b9b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b9b58: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B9B58u;
    {
        const bool branch_taken_0x1b9b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9b58) {
            ctx->pc = 0x1B9B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9b18;
        }
    }
    ctx->pc = 0x1B9B60u;
    // 0x1b9b60: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B9B60u;
    SET_GPR_U32(ctx, 31, 0x1B9B68u);
    ctx->pc = 0x1B9B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B60u;
    // 0x1b9b64: 0x8c640100  lw          $a0, 0x100($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B9B60u, 0x1B9B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B68u;
label_1b9b68:
    // 0x1b9b68: 0x8ea30104  lw          $v1, 0x104($s5)
    ctx->pc = 0x1b9b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1b9b6c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1b9b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1b9b70: 0xac620100  sw          $v0, 0x100($v1)
    ctx->pc = 0x1b9b70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
    // 0x1b9b74: 0x8ea20104  lw          $v0, 0x104($s5)
    ctx->pc = 0x1b9b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1b9b78: 0x541821  addu        $v1, $v0, $s4
    ctx->pc = 0x1b9b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b9b7c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x1b9b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1b9b80: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1b9b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1b9b84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9B84u;
    {
        const bool branch_taken_0x1b9b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9b84) {
            ctx->pc = 0x1B9BA0u;
            goto label_1b9ba0;
        }
    }
    ctx->pc = 0x1B9B8Cu;
    // 0x1b9b8c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B9B8Cu;
    SET_GPR_U32(ctx, 31, 0x1B9B94u);
    ctx->pc = 0x1B9B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9B8Cu;
    // 0x1b9b90: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B9B8Cu, 0x1B9B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9B94u;
label_1b9b94:
    // 0x1b9b94: 0x8ea30104  lw          $v1, 0x104($s5)
    ctx->pc = 0x1b9b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1b9b98: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1b9b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1b9b9c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1b9b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_1b9ba0:
    // 0x1b9ba0: 0x8ea20104  lw          $v0, 0x104($s5)
    ctx->pc = 0x1b9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1b9ba4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b9ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b9ba8: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B9BA8u;
    SET_GPR_U32(ctx, 31, 0x1B9BB0u);
    ctx->pc = 0x1B9BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9BA8u;
    // 0x1b9bac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B9BA8u, 0x1B9BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BB0u;
label_1b9bb0:
    // 0x1b9bb0: 0x8ea40104  lw          $a0, 0x104($s5)
    ctx->pc = 0x1b9bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    // 0x1b9bb4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b9bb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b9bb8: 0x212182a  slt         $v1, $s0, $s2
    ctx->pc = 0x1b9bb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1b9bbc: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x1b9bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x1b9bc0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1b9bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1b9bc4: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1B9BC4u;
    {
        const bool branch_taken_0x1b9bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9BC4u;
        // 0x1b9bc8: 0x26940104  addiu       $s4, $s4, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9bc4) {
            ctx->pc = 0x1B9B0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9b0c;
        }
    }
    ctx->pc = 0x1B9BCCu;
label_1b9bcc:
    // 0x1b9bcc: 0x0  nop
    ctx->pc = 0x1b9bccu;
    // NOP
    // 0x1b9bd0: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B9BD0u;
    SET_GPR_U32(ctx, 31, 0x1B9BD8u);
    ctx->pc = 0x1B9BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9BD0u;
    // 0x1b9bd4: 0x8ea40210  lw          $a0, 0x210($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 528)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B9BD0u, 0x1B9BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BD8u;
label_1b9bd8:
    // 0x1b9bd8: 0xaea20210  sw          $v0, 0x210($s5)
    ctx->pc = 0x1b9bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 528), GPR_U32(ctx, 2));
    // 0x1b9bdc: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B9BDCu;
    SET_GPR_U32(ctx, 31, 0x1B9BE4u);
    ctx->pc = 0x1B9BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9BDCu;
    // 0x1b9be0: 0x8ea40104  lw          $a0, 0x104($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B9BDCu, 0x1B9BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9BE4u;
label_1b9be4:
    // 0x1b9be4: 0xaea20104  sw          $v0, 0x104($s5)
    ctx->pc = 0x1b9be4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 260), GPR_U32(ctx, 2));
    // 0x1b9be8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1b9be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9bf0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b9bf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9bf4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1b9bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9bf8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b9bf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9bfc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b9bfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9c00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b9c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9c04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b9c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9c08: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C08u;
        // 0x1b9c0c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9C10u;
}
