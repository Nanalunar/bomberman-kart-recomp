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

// Function: sub_001D4CD0
// Address: 0x1d4cd0 - 0x1d4d80
void sub_001D4CD0_0x1d4cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4CD0_0x1d4cd0");
#endif

    switch (ctx->pc) {
        case 0x1d4cecu: goto label_1d4cec;
        default: break;
    }

    ctx->pc = 0x1d4cd0u;

    // 0x1d4cd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d4cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d4cd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d4cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d4cd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d4cdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d4ce0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d4ce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ce4: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D4CE4u;
    SET_GPR_U32(ctx, 31, 0x1D4CECu);
    ctx->pc = 0x1D4CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4CE4u;
    // 0x1d4ce8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D4CE4u, 0x1D4CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4CECu;
label_1d4cec:
    // 0x1d4cec: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D4CECu;
    {
        const bool branch_taken_0x1d4cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4cec) {
            ctx->pc = 0x1D4D68u;
            goto label_1d4d68;
        }
    }
    ctx->pc = 0x1D4CF4u;
    // 0x1d4cf4: 0x8c440718  lw          $a0, 0x718($v0)
    ctx->pc = 0x1d4cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1816)));
    // 0x1d4cf8: 0x7a230000  lq          $v1, 0x0($s1)
    ctx->pc = 0x1d4cf8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4cfc: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x1d4cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d4d00: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1d4d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1d4d04: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1d4d04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1d4d08: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x1d4d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
    // 0x1d4d0c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1d4d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4d10: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1d4d10u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1d4d14: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1d4d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1d4d18: 0x7c830490  sq          $v1, 0x490($a0)
    ctx->pc = 0x1d4d18u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 1168), GPR_VEC(ctx, 3));
    // 0x1d4d1c: 0x8c430718  lw          $v1, 0x718($v0)
    ctx->pc = 0x1d4d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1816)));
    // 0x1d4d20: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1d4d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d4d24: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1d4d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d4d28: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1d4d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1d4d2c: 0x8c840710  lw          $a0, 0x710($a0)
    ctx->pc = 0x1d4d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1808)));
    // 0x1d4d30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1d4d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d4d34: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1d4d34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d4d38: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1d4d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d4d3c: 0xac700690  sw          $s0, 0x690($v1)
    ctx->pc = 0x1d4d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1680), GPR_U32(ctx, 16));
    // 0x1d4d40: 0x8c430718  lw          $v1, 0x718($v0)
    ctx->pc = 0x1d4d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1816)));
    // 0x1d4d44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d4d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d4d48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1d4d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d4d4c: 0x24640710  addiu       $a0, $v1, 0x710
    ctx->pc = 0x1d4d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1808));
    // 0x1d4d50: 0x8c630710  lw          $v1, 0x710($v1)
    ctx->pc = 0x1d4d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1808)));
    // 0x1d4d54: 0x2861000e  slti        $at, $v1, 0xE
    ctx->pc = 0x1d4d54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d4d58: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4D58u;
    {
        const bool branch_taken_0x1d4d58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4d58) {
            ctx->pc = 0x1D4D68u;
            goto label_1d4d68;
        }
    }
    ctx->pc = 0x1D4D60u;
    // 0x1d4d60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d4d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d4d64: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1d4d64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1d4d68:
    // 0x1d4d68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d4d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4d6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d4d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4d70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4d74: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4D74u;
        // 0x1d4d78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4D7Cu;
    // 0x1d4d7c: 0x0  nop
    ctx->pc = 0x1d4d7cu;
    // NOP
    ctx->pc = 0x1d4d80u;
}
