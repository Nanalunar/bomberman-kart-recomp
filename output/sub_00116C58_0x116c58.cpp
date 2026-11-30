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

// Function: sub_00116C58
// Address: 0x116c58 - 0x116de8
void sub_00116C58_0x116c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116C58_0x116c58");
#endif

    switch (ctx->pc) {
        case 0x116c6cu: goto label_116c6c;
        case 0x116c74u: goto label_116c74;
        case 0x116c84u: goto label_116c84;
        case 0x116c8cu: goto label_116c8c;
        case 0x116c94u: goto label_116c94;
        case 0x116cd8u: goto label_116cd8;
        case 0x116d30u: goto label_116d30;
        case 0x116d78u: goto label_116d78;
        case 0x116d84u: goto label_116d84;
        case 0x116ddcu: goto label_116ddc;
        default: break;
    }

    ctx->pc = 0x116c58u;

    // 0x116c58: 0x30860fff  andi        $a2, $a0, 0xFFF
    ctx->pc = 0x116c58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x116c5c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x116C5Cu;
    {
        const bool branch_taken_0x116c5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x116C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C5Cu;
        // 0x116c60: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c5c) {
            ctx->pc = 0x116C7Cu;
            goto label_116c7c;
        }
    }
    ctx->pc = 0x116C64u;
    // 0x116c64: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116C64u;
    {
        const bool branch_taken_0x116c64 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x116C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C64u;
        // 0x116c68: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c64) {
            ctx->pc = 0x116C74u;
            goto label_116c74;
        }
    }
    ctx->pc = 0x116C6Cu;
label_116c6c:
    // 0x116c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x116C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C6Cu;
        // 0x116c70: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116C74u;
label_116c74:
    // 0x116c74: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116C74u;
    {
        const bool branch_taken_0x116c74 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x116C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C74u;
        // 0x116c78: 0x24020c00  addiu       $v0, $zero, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c74) {
            ctx->pc = 0x116C84u;
            goto label_116c84;
        }
    }
    ctx->pc = 0x116C7Cu;
label_116c7c:
    // 0x116c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x116C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C7Cu;
        // 0x116c80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116C84u;
label_116c84:
    // 0x116c84: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116C84u;
    {
        const bool branch_taken_0x116c84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x116C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C84u;
        // 0x116c88: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116c84) {
            ctx->pc = 0x116C94u;
            goto label_116c94;
        }
    }
    ctx->pc = 0x116C8Cu;
label_116c8c:
    // 0x116c8c: 0x3e00008  jr          $ra
    ctx->pc = 0x116C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116C8Cu;
        // 0x116c90: 0x2402f000  addiu       $v0, $zero, -0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116C94u;
label_116c94:
    // 0x116c94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x116c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116c98: 0x2c4203ff  sltiu       $v0, $v0, 0x3FF
    ctx->pc = 0x116c98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x116c9c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x116C9Cu;
    {
        const bool branch_taken_0x116c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x116c9c) {
            ctx->pc = 0x116CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116C9Cu;
            // 0x116ca0: 0x24c2fbff  addiu       $v0, $a2, -0x401 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966271));
            ctx->in_delay_slot = false;
            ctx->pc = 0x116CD8u;
            goto label_116cd8;
        }
    }
    ctx->pc = 0x116CA4u;
    // 0x116ca4: 0x24030c80  addiu       $v1, $zero, 0xC80
    ctx->pc = 0x116ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x116ca8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x116ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116cac: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x116cacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116cb0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x116cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x116cb4: 0x24a597f0  addiu       $a1, $a1, -0x6810
    ctx->pc = 0x116cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940656));
    // 0x116cb8: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x116cb8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116cbc: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x116cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x116cc0: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116cc0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x116cc4: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x116cc4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
    // 0x116cc8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x116cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x116ccc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x116cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x116cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x116CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CD0u;
        // 0x116cd4: 0x84620000  lh          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116CD8u;
label_116cd8:
    // 0x116cd8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x116cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116cdc: 0x2c4203ff  sltiu       $v0, $v0, 0x3FF
    ctx->pc = 0x116cdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x116ce0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x116CE0u;
    {
        const bool branch_taken_0x116ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116CE0u;
        // 0x116ce4: 0x24c2fc00  addiu       $v0, $a2, -0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116ce0) {
            ctx->pc = 0x116D30u;
            goto label_116d30;
        }
    }
    ctx->pc = 0x116CE8u;
    // 0x116ce8: 0x24030c80  addiu       $v1, $zero, 0xC80
    ctx->pc = 0x116ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x116cec: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x116cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x116cf0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x116cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116cf4: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x116cf4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x116cf8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x116cf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116cfc: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x116cfcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116d00: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x116d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x116d04: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116d04u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x116d08: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x116d08u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
    // 0x116d0c: 0x1080ffd7  beqz        $a0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x116D0Cu;
    {
        const bool branch_taken_0x116d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D0Cu;
        // 0x116d10: 0x24030320  addiu       $v1, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d0c) {
            ctx->pc = 0x116C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116c6c;
        }
    }
    ctx->pc = 0x116D14u;
    // 0x116d14: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x116d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x116d18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x116d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x116d1c: 0x244297f0  addiu       $v0, $v0, -0x6810
    ctx->pc = 0x116d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940656));
    // 0x116d20: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116d24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x116d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x116d28: 0x3e00008  jr          $ra
    ctx->pc = 0x116D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D28u;
        // 0x116d2c: 0x84620000  lh          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116D30u;
label_116d30:
    // 0x116d30: 0x24c2f7ff  addiu       $v0, $a2, -0x801
    ctx->pc = 0x116d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965247));
    // 0x116d34: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x116d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116d38: 0x2c4203ff  sltiu       $v0, $v0, 0x3FF
    ctx->pc = 0x116d38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x116d3c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x116D3Cu;
    {
        const bool branch_taken_0x116d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D3Cu;
        // 0x116d40: 0x24c2f800  addiu       $v0, $a2, -0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d3c) {
            ctx->pc = 0x116D84u;
            goto label_116d84;
        }
    }
    ctx->pc = 0x116D44u;
    // 0x116d44: 0x24030c80  addiu       $v1, $zero, 0xC80
    ctx->pc = 0x116d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x116d48: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x116d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x116d4c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x116d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116d50: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x116d50u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x116d54: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x116d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x116d58: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x116d58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116d5c: 0x24a597f0  addiu       $a1, $a1, -0x6810
    ctx->pc = 0x116d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940656));
    // 0x116d60: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x116d60u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116d64: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x116d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x116d68: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116d68u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x116d6c: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x116d6cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
    // 0x116d70: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x116d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x116d74: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x116d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_116d78:
    // 0x116d78: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x116d78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x116d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x116D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D7Cu;
        // 0x116d80: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116D84u;
label_116d84:
    // 0x116d84: 0x24c2f3ff  addiu       $v0, $a2, -0xC01
    ctx->pc = 0x116d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964223));
    // 0x116d88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x116d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x116d8c: 0x2c4203ff  sltiu       $v0, $v0, 0x3FF
    ctx->pc = 0x116d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x116d90: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x116D90u;
    {
        const bool branch_taken_0x116d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x116D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D90u;
        // 0x116d94: 0x24c2f400  addiu       $v0, $a2, -0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d90) {
            ctx->pc = 0x116DDCu;
            goto label_116ddc;
        }
    }
    ctx->pc = 0x116D98u;
    // 0x116d98: 0x24030c80  addiu       $v1, $zero, 0xC80
    ctx->pc = 0x116d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3200));
    // 0x116d9c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x116d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x116da0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x116da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x116da4: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x116da4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x116da8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x116da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x116dac: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x116dacu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x116db0: 0x24620fff  addiu       $v0, $v1, 0xFFF
    ctx->pc = 0x116db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4095));
    // 0x116db4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x116db4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x116db8: 0x22303  sra         $a0, $v0, 12
    ctx->pc = 0x116db8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 12));
    // 0x116dbc: 0x1080ffb3  beqz        $a0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x116DBCu;
    {
        const bool branch_taken_0x116dbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x116DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DBCu;
        // 0x116dc0: 0x24030320  addiu       $v1, $zero, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116dbc) {
            ctx->pc = 0x116C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116c8c;
        }
    }
    ctx->pc = 0x116DC4u;
    // 0x116dc4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x116dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x116dc8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x116dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x116dcc: 0x244297f0  addiu       $v0, $v0, -0x6810
    ctx->pc = 0x116dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940656));
    // 0x116dd0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x116dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x116dd4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x116DD4u;
    {
        const bool branch_taken_0x116dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DD4u;
        // 0x116dd8: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116dd4) {
            ctx->pc = 0x116D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116d78;
        }
    }
    ctx->pc = 0x116DDCu;
label_116ddc:
    // 0x116ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x116DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DDCu;
        // 0x116de0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116DE4u;
    // 0x116de4: 0x0  nop
    ctx->pc = 0x116de4u;
    // NOP
    ctx->pc = 0x116de8u;
}
