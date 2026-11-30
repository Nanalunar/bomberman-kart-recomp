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

// Function: sub_001599E0
// Address: 0x1599e0 - 0x159a80
void sub_001599E0_0x1599e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001599E0_0x1599e0");
#endif

    switch (ctx->pc) {
        case 0x159a40u: goto label_159a40;
        case 0x159a70u: goto label_159a70;
        default: break;
    }

    ctx->pc = 0x1599e0u;

    // 0x1599e0: 0x8c831970  lw          $v1, 0x1970($a0)
    ctx->pc = 0x1599e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6512)));
    // 0x1599e4: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1599E4u;
    {
        const bool branch_taken_0x1599e4 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1599E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1599E4u;
        // 0x1599e8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1599e4) {
            ctx->pc = 0x1599FCu;
            goto label_1599fc;
        }
    }
    ctx->pc = 0x1599ECu;
    // 0x1599ec: 0xac831970  sw          $v1, 0x1970($a0)
    ctx->pc = 0x1599ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6512), GPR_U32(ctx, 3));
    // 0x1599f0: 0x8c831970  lw          $v1, 0x1970($a0)
    ctx->pc = 0x1599f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6512)));
    // 0x1599f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1599f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1599f8: 0xac831974  sw          $v1, 0x1974($a0)
    ctx->pc = 0x1599f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6516), GPR_U32(ctx, 3));
label_1599fc:
    // 0x1599fc: 0x8c831974  lw          $v1, 0x1974($a0)
    ctx->pc = 0x1599fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6516)));
    // 0x159a00: 0x2861001f  slti        $at, $v1, 0x1F
    ctx->pc = 0x159a00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x159a04: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x159A04u;
    {
        const bool branch_taken_0x159a04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x159A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A04u;
        // 0x159a08: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159a04) {
            ctx->pc = 0x159A1Cu;
            goto label_159a1c;
        }
    }
    ctx->pc = 0x159A0Cu;
    // 0x159a0c: 0xac831974  sw          $v1, 0x1974($a0)
    ctx->pc = 0x159a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6516), GPR_U32(ctx, 3));
    // 0x159a10: 0x8c831974  lw          $v1, 0x1974($a0)
    ctx->pc = 0x159a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6516)));
    // 0x159a14: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x159a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x159a18: 0xac831970  sw          $v1, 0x1970($a0)
    ctx->pc = 0x159a18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6512), GPR_U32(ctx, 3));
label_159a1c:
    // 0x159a1c: 0x8c83196c  lw          $v1, 0x196C($a0)
    ctx->pc = 0x159a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6508)));
    // 0x159a20: 0x8c851970  lw          $a1, 0x1970($a0)
    ctx->pc = 0x159a20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6512)));
    // 0x159a24: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x159a24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x159a28: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x159A28u;
    {
        const bool branch_taken_0x159a28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x159A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A28u;
        // 0x159a2c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159a28) {
            ctx->pc = 0x159A48u;
            goto label_159a48;
        }
    }
    ctx->pc = 0x159A30u;
    // 0x159a30: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x159A30u;
    {
        const bool branch_taken_0x159a30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x159a30) {
            ctx->pc = 0x159A40u;
            goto label_159a40;
        }
    }
    ctx->pc = 0x159A38u;
    // 0x159a38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x159A38u;
    {
        const bool branch_taken_0x159a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A38u;
        // 0x159a3c: 0xac80196c  sw          $zero, 0x196C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6508), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159a38) {
            ctx->pc = 0x159A44u;
            goto label_159a44;
        }
    }
    ctx->pc = 0x159A40u;
label_159a40:
    // 0x159a40: 0xac85196c  sw          $a1, 0x196C($a0)
    ctx->pc = 0x159a40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6508), GPR_U32(ctx, 5));
label_159a44:
    // 0x159a44: 0xac80197c  sw          $zero, 0x197C($a0)
    ctx->pc = 0x159a44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6524), GPR_U32(ctx, 0));
label_159a48:
    // 0x159a48: 0x8c83196c  lw          $v1, 0x196C($a0)
    ctx->pc = 0x159a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6508)));
    // 0x159a4c: 0x8c851974  lw          $a1, 0x1974($a0)
    ctx->pc = 0x159a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6516)));
    // 0x159a50: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x159a50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x159a54: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x159A54u;
    {
        const bool branch_taken_0x159a54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x159A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A54u;
        // 0x159a58: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159a54) {
            ctx->pc = 0x159A78u;
            goto label_159a78;
        }
    }
    ctx->pc = 0x159A5Cu;
    // 0x159a5c: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x159A5Cu;
    {
        const bool branch_taken_0x159a5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x159a5c) {
            ctx->pc = 0x159A70u;
            goto label_159a70;
        }
    }
    ctx->pc = 0x159A64u;
    // 0x159a64: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x159a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x159a68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x159A68u;
    {
        const bool branch_taken_0x159a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159A68u;
        // 0x159a6c: 0xac83196c  sw          $v1, 0x196C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 6508), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159a68) {
            ctx->pc = 0x159A74u;
            goto label_159a74;
        }
    }
    ctx->pc = 0x159A70u;
label_159a70:
    // 0x159a70: 0xac85196c  sw          $a1, 0x196C($a0)
    ctx->pc = 0x159a70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6508), GPR_U32(ctx, 5));
label_159a74:
    // 0x159a74: 0xac80197c  sw          $zero, 0x197C($a0)
    ctx->pc = 0x159a74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6524), GPR_U32(ctx, 0));
label_159a78:
    // 0x159a78: 0x3e00008  jr          $ra
    ctx->pc = 0x159A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159A80u;
}
