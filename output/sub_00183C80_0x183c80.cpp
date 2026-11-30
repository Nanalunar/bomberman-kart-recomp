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

// Function: sub_00183C80
// Address: 0x183c80 - 0x183d40
void sub_00183C80_0x183c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183C80_0x183c80");
#endif

    switch (ctx->pc) {
        case 0x183cc0u: goto label_183cc0;
        case 0x183ce4u: goto label_183ce4;
        case 0x183d08u: goto label_183d08;
        default: break;
    }

    ctx->pc = 0x183c80u;

    // 0x183c80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x183c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183c84: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x183C84u;
    {
        const bool branch_taken_0x183c84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x183c84) {
            ctx->pc = 0x183D08u;
            goto label_183d08;
        }
    }
    ctx->pc = 0x183C8Cu;
    // 0x183c8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x183c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x183c90: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x183C90u;
    {
        const bool branch_taken_0x183c90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x183c90) {
            ctx->pc = 0x183D08u;
            goto label_183d08;
        }
    }
    ctx->pc = 0x183C98u;
    // 0x183c98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183c9c: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x183C9Cu;
    {
        const bool branch_taken_0x183c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x183c9c) {
            ctx->pc = 0x183D08u;
            goto label_183d08;
        }
    }
    ctx->pc = 0x183CA4u;
    // 0x183ca4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x183ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x183ca8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x183CA8u;
    {
        const bool branch_taken_0x183ca8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x183CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CA8u;
        // 0x183cac: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183ca8) {
            ctx->pc = 0x183CE4u;
            goto label_183ce4;
        }
    }
    ctx->pc = 0x183CB0u;
    // 0x183cb0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x183CB0u;
    {
        const bool branch_taken_0x183cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x183CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CB0u;
        // 0x183cb4: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183cb0) {
            ctx->pc = 0x183CC0u;
            goto label_183cc0;
        }
    }
    ctx->pc = 0x183CB8u;
    // 0x183cb8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x183CB8u;
    {
        const bool branch_taken_0x183cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CB8u;
        // 0x183cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183cb8) {
            ctx->pc = 0x183D38u;
            goto label_183d38;
        }
    }
    ctx->pc = 0x183CC0u;
label_183cc0:
    // 0x183cc0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x183cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x183cc4: 0x8423f5fe  lh          $v1, -0xA02($at)
    ctx->pc = 0x183cc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294964734)));
    // 0x183cc8: 0x2442f600  addiu       $v0, $v0, -0xA00
    ctx->pc = 0x183cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964736));
    // 0x183ccc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x183cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x183cd0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x183cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x183cd4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x183cd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x183cd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x183cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x183cdc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x183CDCu;
    {
        const bool branch_taken_0x183cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CDCu;
        // 0x183ce0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183cdc) {
            ctx->pc = 0x183D38u;
            goto label_183d38;
        }
    }
    ctx->pc = 0x183CE4u;
label_183ce4:
    // 0x183ce4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x183ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x183ce8: 0x8423f5e4  lh          $v1, -0xA1C($at)
    ctx->pc = 0x183ce8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294964708)));
    // 0x183cec: 0x2442f600  addiu       $v0, $v0, -0xA00
    ctx->pc = 0x183cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964736));
    // 0x183cf0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x183cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x183cf4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x183cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x183cf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x183cf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x183cfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x183cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x183d00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x183D00u;
    {
        const bool branch_taken_0x183d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183D00u;
        // 0x183d04: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183d00) {
            ctx->pc = 0x183D38u;
            goto label_183d38;
        }
    }
    ctx->pc = 0x183D08u;
label_183d08:
    // 0x183d08: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x183d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x183d0c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x183d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x183d10: 0x2442f5e0  addiu       $v0, $v0, -0xA20
    ctx->pc = 0x183d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964704));
    // 0x183d14: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x183d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183d18: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x183d18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x183d1c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x183d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x183d20: 0x2442f600  addiu       $v0, $v0, -0xA00
    ctx->pc = 0x183d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964736));
    // 0x183d24: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x183d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x183d28: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x183d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x183d2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x183d2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x183d30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x183d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x183d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_183d38:
    // 0x183d38: 0x3e00008  jr          $ra
    ctx->pc = 0x183D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183D40u;
}
