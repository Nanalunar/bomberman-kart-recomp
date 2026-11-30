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

// Function: sub_00110BA0
// Address: 0x110ba0 - 0x110e28
void sub_00110BA0_0x110ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110BA0_0x110ba0");
#endif

    switch (ctx->pc) {
        case 0x110bd8u: goto label_110bd8;
        case 0x110be8u: goto label_110be8;
        case 0x110c28u: goto label_110c28;
        case 0x110cc0u: goto label_110cc0;
        case 0x110cd0u: goto label_110cd0;
        case 0x110ce0u: goto label_110ce0;
        case 0x110cf4u: goto label_110cf4;
        case 0x110d68u: goto label_110d68;
        case 0x110dc0u: goto label_110dc0;
        case 0x110dfcu: goto label_110dfc;
        default: break;
    }

    ctx->pc = 0x110ba0u;

    // 0x110ba0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x110ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x110ba4: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x110ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x110ba8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x110ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x110bac: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x110bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x110bb0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x110bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x110bb4: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x110bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x110bb8: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x110bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x110bbc: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x110bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x110bc0: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x110bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x110bc4: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x110bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x110bc8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x110bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x110bcc: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x110bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x110bd0: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x110BD0u;
    SET_GPR_U32(ctx, 31, 0x110BD8u);
    ctx->pc = 0x110BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110BD0u;
    // 0x110bd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x110BD0u, 0x110BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110BD8u;
label_110bd8:
    // 0x110bd8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x110bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x110bdc: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x110bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x110be0: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x110BE0u;
    SET_GPR_U32(ctx, 31, 0x110BE8u);
    ctx->pc = 0x110BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110BE0u;
    // 0x110be4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x110BE0u, 0x110BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110BE8u;
label_110be8:
    // 0x110be8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x110be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110bec: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x110becu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x110bf0: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x110BF0u;
    {
        const bool branch_taken_0x110bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BF0u;
        // 0x110bf4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110bf0) {
            ctx->pc = 0x110C54u;
            goto label_110c54;
        }
    }
    ctx->pc = 0x110BF8u;
    // 0x110bf8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x110bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110bfc: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x110bfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x110c00: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x110C00u;
    {
        const bool branch_taken_0x110c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110c00) {
            ctx->pc = 0x110C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110C00u;
            // 0x110c04: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110C7Cu;
            goto label_110c7c;
        }
    }
    ctx->pc = 0x110C08u;
    // 0x110c08: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x110c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x110c0c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110C0Cu;
    {
        const bool branch_taken_0x110c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C0Cu;
        // 0x110c10: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c0c) {
            ctx->pc = 0x110C28u;
            goto label_110c28;
        }
    }
    ctx->pc = 0x110C14u;
    // 0x110c14: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x110c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x110c18: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x110C18u;
    {
        const bool branch_taken_0x110c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110c18) {
            ctx->pc = 0x110C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110C18u;
            // 0x110c1c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110C54u;
            goto label_110c54;
        }
    }
    ctx->pc = 0x110C20u;
    // 0x110c20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x110C20u;
    {
        const bool branch_taken_0x110c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C20u;
        // 0x110c24: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c20) {
            ctx->pc = 0x110C3Cu;
            goto label_110c3c;
        }
    }
    ctx->pc = 0x110C28u;
label_110c28:
    // 0x110c28: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x110C28u;
    {
        const bool branch_taken_0x110c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C28u;
        // 0x110c2c: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c28) {
            ctx->pc = 0x110C48u;
            goto label_110c48;
        }
    }
    ctx->pc = 0x110C30u;
    // 0x110c30: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x110C30u;
    {
        const bool branch_taken_0x110c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110c30) {
            ctx->pc = 0x110C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110C30u;
            // 0x110c34: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110C7Cu;
            goto label_110c7c;
        }
    }
    ctx->pc = 0x110C38u;
    // 0x110c38: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x110c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
label_110c3c:
    // 0x110c3c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x110C3Cu;
    {
        const bool branch_taken_0x110c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C3Cu;
        // 0x110c40: 0x24441d08  addiu       $a0, $v0, 0x1D08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c3c) {
            ctx->pc = 0x110DF4u;
            goto label_110df4;
        }
    }
    ctx->pc = 0x110C44u;
    // 0x110c44: 0x0  nop
    ctx->pc = 0x110c44u;
    // NOP
label_110c48:
    // 0x110c48: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x110C48u;
    {
        const bool branch_taken_0x110c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C48u;
        // 0x110c4c: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c48) {
            ctx->pc = 0x110C70u;
            goto label_110c70;
        }
    }
    ctx->pc = 0x110C50u;
    // 0x110c50: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x110c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_110c54:
    // 0x110c54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x110c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c58: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x110c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x110c5c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x110c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x110c60: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x110c60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x110c64: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x110C64u;
    {
        const bool branch_taken_0x110c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C64u;
        // 0x110c68: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c64) {
            ctx->pc = 0x110DF4u;
            goto label_110df4;
        }
    }
    ctx->pc = 0x110C6Cu;
    // 0x110c6c: 0x0  nop
    ctx->pc = 0x110c6cu;
    // NOP
label_110c70:
    // 0x110c70: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x110C70u;
    {
        const bool branch_taken_0x110c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C70u;
        // 0x110c74: 0xdfb30010  ld          $s3, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c70) {
            ctx->pc = 0x110C98u;
            goto label_110c98;
        }
    }
    ctx->pc = 0x110C78u;
    // 0x110c78: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x110c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_110c7c:
    // 0x110c7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c80: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x110c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x110c84: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x110c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x110c88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x110c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x110c8c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x110C8Cu;
    {
        const bool branch_taken_0x110c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C8Cu;
        // 0x110c90: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c8c) {
            ctx->pc = 0x110DF4u;
            goto label_110df4;
        }
    }
    ctx->pc = 0x110C94u;
    // 0x110c94: 0x0  nop
    ctx->pc = 0x110c94u;
    // NOP
label_110c98:
    // 0x110c98: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x110c98u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x110c9c: 0x15a83e  dsrl32      $s5, $s5, 0
    ctx->pc = 0x110c9cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) >> (32 + 0));
    // 0x110ca0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x110ca0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x110ca4: 0x2758024  and         $s0, $s3, $s5
    ctx->pc = 0x110ca4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & GPR_U64(ctx, 21));
    // 0x110ca8: 0x13983e  dsrl32      $s3, $s3, 0
    ctx->pc = 0x110ca8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
    // 0x110cac: 0x255b024  and         $s6, $s2, $s5
    ctx->pc = 0x110cacu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) & GPR_U64(ctx, 21));
    // 0x110cb0: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x110cb0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x110cb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x110cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cb8: 0xc043ac6  jal         func_10EB18
    ctx->pc = 0x110CB8u;
    SET_GPR_U32(ctx, 31, 0x110CC0u);
    ctx->pc = 0x110CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110CB8u;
    // 0x110cbc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB18u, 0x110CB8u, 0x110CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110CC0u;
label_110cc0:
    // 0x110cc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x110cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x110cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cc8: 0xc043ac6  jal         func_10EB18
    ctx->pc = 0x110CC8u;
    SET_GPR_U32(ctx, 31, 0x110CD0u);
    ctx->pc = 0x110CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110CC8u;
    // 0x110ccc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB18u, 0x110CC8u, 0x110CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110CD0u;
label_110cd0:
    // 0x110cd0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x110cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x110cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cd8: 0xc043ac6  jal         func_10EB18
    ctx->pc = 0x110CD8u;
    SET_GPR_U32(ctx, 31, 0x110CE0u);
    ctx->pc = 0x110CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110CD8u;
    // 0x110cdc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB18u, 0x110CD8u, 0x110CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110CE0u;
label_110ce0:
    // 0x110ce0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x110ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ce4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110ce8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x110ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cec: 0xc043ac6  jal         func_10EB18
    ctx->pc = 0x110CECu;
    SET_GPR_U32(ctx, 31, 0x110CF4u);
    ctx->pc = 0x110CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110CECu;
    // 0x110cf0: 0x230802d  daddu       $s0, $s1, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB18u, 0x110CECu, 0x110CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110CF4u;
label_110cf4:
    // 0x110cf4: 0x211882b  sltu        $s1, $s0, $s1
    ctx->pc = 0x110cf4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x110cf8: 0x10303c  dsll32      $a2, $s0, 0
    ctx->pc = 0x110cf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 0));
    // 0x110cfc: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x110cfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x110d00: 0x286302d  daddu       $a2, $s4, $a2
    ctx->pc = 0x110d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 6));
    // 0x110d04: 0x2158024  and         $s0, $s0, $s5
    ctx->pc = 0x110d04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 21));
    // 0x110d08: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x110d08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x110d0c: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x110d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x110d10: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x110d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x110d14: 0xd4a02b  sltu        $s4, $a2, $s4
    ctx->pc = 0x110d14u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x110d18: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x110d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110d1c: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x110d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x110d20: 0x234882d  daddu       $s1, $s1, $s4
    ctx->pc = 0x110d20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 20));
    // 0x110d24: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x110d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x110d28: 0x230882d  daddu       $s1, $s1, $s0
    ctx->pc = 0x110d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 16));
    // 0x110d2c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x110d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x110d30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x110d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110d34: 0x318fa  dsrl        $v1, $v1, 3
    ctx->pc = 0x110d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 3);
    // 0x110d38: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x110d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x110d3c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x110d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x110d40: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x110d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x110d44: 0x71182b  sltu        $v1, $v1, $s1
    ctx->pc = 0x110d44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x110d48: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x110d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x110d4c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x110D4Cu;
    {
        const bool branch_taken_0x110d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x110D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D4Cu;
        // 0x110d50: 0xafa40048  sw          $a0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d4c) {
            ctx->pc = 0x110D94u;
            goto label_110d94;
        }
    }
    ctx->pc = 0x110D54u;
    // 0x110d54: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x110d54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x110d58: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x110d58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x110d5c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x110d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110d60: 0x528fa  dsrl        $a1, $a1, 3
    ctx->pc = 0x110d60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 3);
    // 0x110d64: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x110d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_110d68:
    // 0x110d68: 0x11887a  dsrl        $s1, $s1, 1
    ctx->pc = 0x110d68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> 1);
    // 0x110d6c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x110d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x110d70: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x110d70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x110d74: 0xb1182b  sltu        $v1, $a1, $s1
    ctx->pc = 0x110d74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x110d78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x110D78u;
    {
        const bool branch_taken_0x110d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D78u;
        // 0x110d7c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d78) {
            ctx->pc = 0x110D88u;
            goto label_110d88;
        }
    }
    ctx->pc = 0x110D80u;
    // 0x110d80: 0x6307a  dsrl        $a2, $a2, 1
    ctx->pc = 0x110d80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 1);
    // 0x110d84: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x110d84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
label_110d88:
    // 0x110d88: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x110D88u;
    {
        const bool branch_taken_0x110d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x110D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D88u;
        // 0x110d8c: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110d88) {
            ctx->pc = 0x110D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110d68;
        }
    }
    ctx->pc = 0x110D90u;
    // 0x110d90: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x110d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
label_110d94:
    // 0x110d94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x110d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110d98: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x110d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x110d9c: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x110d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x110da0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x110DA0u;
    {
        const bool branch_taken_0x110da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x110DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110DA0u;
        // 0x110da4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110da0) {
            ctx->pc = 0x110DE8u;
            goto label_110de8;
        }
    }
    ctx->pc = 0x110DA8u;
    // 0x110da8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x110da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x110dac: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x110dacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x110db0: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x110db0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x110db4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x110db4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110db8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x110db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x110dbc: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x110dbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
label_110dc0:
    // 0x110dc0: 0x118878  dsll        $s1, $s1, 1
    ctx->pc = 0x110dc0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 1);
    // 0x110dc4: 0xc81824  and         $v1, $a2, $t0
    ctx->pc = 0x110dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
    // 0x110dc8: 0x2271025  or          $v0, $s1, $a3
    ctx->pc = 0x110dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 7));
    // 0x110dcc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x110dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x110dd0: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x110dd0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x110dd4: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x110dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x110dd8: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x110DD8u;
    {
        const bool branch_taken_0x110dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110DD8u;
        // 0x110ddc: 0x63078  dsll        $a2, $a2, 1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110dd8) {
            ctx->pc = 0x110DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110dc0;
        }
    }
    ctx->pc = 0x110DE0u;
    // 0x110de0: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x110de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x110de4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x110de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_110de8:
    // 0x110de8: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x110de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x110dec: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x110decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x110df0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x110df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_110df4:
    // 0x110df4: 0xc0441ba  jal         func_1106E8
    ctx->pc = 0x110DF4u;
    SET_GPR_U32(ctx, 31, 0x110DFCu);
    ctx->pc = 0x1106E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106E8u, 0x110DF4u, 0x110DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110DFCu;
label_110dfc:
    // 0x110dfc: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x110dfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x110e00: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x110e00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x110e04: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x110e04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x110e08: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x110e08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x110e0c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x110e0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x110e10: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x110e10u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x110e14: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x110e14u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x110e18: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x110e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x110e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x110E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110E1Cu;
        // 0x110e20: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110E24u;
    // 0x110e24: 0x0  nop
    ctx->pc = 0x110e24u;
    // NOP
    ctx->pc = 0x110e28u;
}
