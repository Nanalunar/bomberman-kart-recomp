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

// Function: sub_0017AAD0
// Address: 0x17aad0 - 0x17ab90
void sub_0017AAD0_0x17aad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AAD0_0x17aad0");
#endif

    switch (ctx->pc) {
        case 0x17ab10u: goto label_17ab10;
        case 0x17ab34u: goto label_17ab34;
        case 0x17ab58u: goto label_17ab58;
        default: break;
    }

    ctx->pc = 0x17aad0u;

    // 0x17aad0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17aad4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17AAD4u;
    {
        const bool branch_taken_0x17aad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17aad4) {
            ctx->pc = 0x17AB58u;
            goto label_17ab58;
        }
    }
    ctx->pc = 0x17AADCu;
    // 0x17aadc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17aae0: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x17AAE0u;
    {
        const bool branch_taken_0x17aae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17aae0) {
            ctx->pc = 0x17AB58u;
            goto label_17ab58;
        }
    }
    ctx->pc = 0x17AAE8u;
    // 0x17aae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17aae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17aaec: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x17AAECu;
    {
        const bool branch_taken_0x17aaec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17aaec) {
            ctx->pc = 0x17AB58u;
            goto label_17ab58;
        }
    }
    ctx->pc = 0x17AAF4u;
    // 0x17aaf4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17aaf8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17AAF8u;
    {
        const bool branch_taken_0x17aaf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AAF8u;
        // 0x17aafc: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17aaf8) {
            ctx->pc = 0x17AB34u;
            goto label_17ab34;
        }
    }
    ctx->pc = 0x17AB00u;
    // 0x17ab00: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17AB00u;
    {
        const bool branch_taken_0x17ab00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB00u;
        // 0x17ab04: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ab00) {
            ctx->pc = 0x17AB10u;
            goto label_17ab10;
        }
    }
    ctx->pc = 0x17AB08u;
    // 0x17ab08: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x17AB08u;
    {
        const bool branch_taken_0x17ab08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB08u;
        // 0x17ab0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ab08) {
            ctx->pc = 0x17AB88u;
            goto label_17ab88;
        }
    }
    ctx->pc = 0x17AB10u;
label_17ab10:
    // 0x17ab10: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17ab14: 0x8423e88e  lh          $v1, -0x1772($at)
    ctx->pc = 0x17ab14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961294)));
    // 0x17ab18: 0x2442e890  addiu       $v0, $v0, -0x1770
    ctx->pc = 0x17ab18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961296));
    // 0x17ab1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ab20: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17ab20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17ab24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17ab24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17ab28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ab28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ab2c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17AB2Cu;
    {
        const bool branch_taken_0x17ab2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB2Cu;
        // 0x17ab30: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ab2c) {
            ctx->pc = 0x17AB88u;
            goto label_17ab88;
        }
    }
    ctx->pc = 0x17AB34u;
label_17ab34:
    // 0x17ab34: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17ab34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17ab38: 0x8423e874  lh          $v1, -0x178C($at)
    ctx->pc = 0x17ab38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961268)));
    // 0x17ab3c: 0x2442e890  addiu       $v0, $v0, -0x1770
    ctx->pc = 0x17ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961296));
    // 0x17ab40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ab40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ab44: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17ab44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17ab48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17ab48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17ab4c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ab50: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x17AB50u;
    {
        const bool branch_taken_0x17ab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AB50u;
        // 0x17ab54: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ab50) {
            ctx->pc = 0x17AB88u;
            goto label_17ab88;
        }
    }
    ctx->pc = 0x17AB58u;
label_17ab58:
    // 0x17ab58: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17ab5c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17ab5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17ab60: 0x2442e870  addiu       $v0, $v0, -0x1790
    ctx->pc = 0x17ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961264));
    // 0x17ab64: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17ab64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ab68: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x17ab68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17ab6c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17ab70: 0x2442e890  addiu       $v0, $v0, -0x1770
    ctx->pc = 0x17ab70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961296));
    // 0x17ab74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ab78: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x17ab78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17ab7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x17ab7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x17ab80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17ab80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ab84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_17ab88:
    // 0x17ab88: 0x3e00008  jr          $ra
    ctx->pc = 0x17AB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AB90u;
}
