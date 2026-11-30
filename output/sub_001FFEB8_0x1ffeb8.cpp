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

// Function: sub_001FFEB8
// Address: 0x1ffeb8 - 0x1fff98
void sub_001FFEB8_0x1ffeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FFEB8_0x1ffeb8");
#endif

    switch (ctx->pc) {
        case 0x1fff00u: goto label_1fff00;
        case 0x1fff48u: goto label_1fff48;
        default: break;
    }

    ctx->pc = 0x1ffeb8u;

    // 0x1ffeb8: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x1ffeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1ffebc: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x1ffebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ffec0: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FFEC0u;
    {
        const bool branch_taken_0x1ffec0 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1FFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFEC0u;
        // 0x1ffec4: 0x27bdfec0  addiu       $sp, $sp, -0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffec0) {
            ctx->pc = 0x1FFED8u;
            goto label_1ffed8;
        }
    }
    ctx->pc = 0x1FFEC8u;
    // 0x1ffec8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1ffec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1ffecc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FFECCu;
    {
        const bool branch_taken_0x1ffecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFECCu;
        // 0x1ffed0: 0x52823  negu        $a1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffecc) {
            ctx->pc = 0x1FFEDCu;
            goto label_1ffedc;
        }
    }
    ctx->pc = 0x1FFED4u;
    // 0x1ffed4: 0x0  nop
    ctx->pc = 0x1ffed4u;
    // NOP
label_1ffed8:
    // 0x1ffed8: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x1ffed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1ffedc:
    // 0x1ffedc: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1ffedcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ffee0: 0x24860002  addiu       $a2, $a0, 0x2
    ctx->pc = 0x1ffee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1ffee4: 0x27a70134  addiu       $a3, $sp, 0x134
    ctx->pc = 0x1ffee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1ffee8: 0x28a2000a  slti        $v0, $a1, 0xA
    ctx->pc = 0x1ffee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1ffeec: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1FFEECu;
    {
        const bool branch_taken_0x1ffeec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFEECu;
        // 0x1ffef0: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffeec) {
            ctx->pc = 0x1FFF70u;
            goto label_1fff70;
        }
    }
    ctx->pc = 0x1FFEF4u;
    // 0x1ffef4: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x1ffef4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ffef8: 0xa8001a  div         $zero, $a1, $t0
    ctx->pc = 0x1ffef8u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ffefc: 0x0  nop
    ctx->pc = 0x1ffefcu;
    // NOP
label_1fff00:
    // 0x1fff00: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1fff00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1fff04: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FFF04u;
    {
        const bool branch_taken_0x1fff04 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fff04) {
            ctx->pc = 0x1FFF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFF04u;
            // 0x1fff08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFF0Cu;
            goto label_1fff0c;
        }
    }
    ctx->pc = 0x1FFF0Cu;
label_1fff0c:
    // 0x1fff0c: 0x1812  mflo        $v1
    ctx->pc = 0x1fff0cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1fff10: 0x1010  mfhi        $v0
    ctx->pc = 0x1fff10u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1fff14: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1fff14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff18: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1fff18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1fff1c: 0x28a3000a  slti        $v1, $a1, 0xA
    ctx->pc = 0x1fff1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1fff20: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x1fff20u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fff24: 0x5060fff6  beql        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1FFF24u;
    {
        const bool branch_taken_0x1fff24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fff24) {
            ctx->pc = 0x1FFF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFF24u;
            // 0x1fff28: 0xa8001a  div         $zero, $a1, $t0 (Delay Slot)
            { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fff00;
        }
    }
    ctx->pc = 0x1FFF2Cu;
    // 0x1fff2c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1fff2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1fff30: 0x24a20030  addiu       $v0, $a1, 0x30
    ctx->pc = 0x1fff30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1fff34: 0xe9182b  sltu        $v1, $a3, $t1
    ctx->pc = 0x1fff34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1fff38: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1FFF38u;
    {
        const bool branch_taken_0x1fff38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF38u;
        // 0x1fff3c: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff38) {
            ctx->pc = 0x1FFF88u;
            goto label_1fff88;
        }
    }
    ctx->pc = 0x1FFF40u;
    // 0x1fff40: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x1fff40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fff44: 0x0  nop
    ctx->pc = 0x1fff44u;
    // NOP
label_1fff48:
    // 0x1fff48: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x1fff48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fff4c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1fff4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1fff50: 0xe5182b  sltu        $v1, $a3, $a1
    ctx->pc = 0x1fff50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fff54: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1fff54u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fff58: 0x0  nop
    ctx->pc = 0x1fff58u;
    // NOP
    // 0x1fff5c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FFF5Cu;
    {
        const bool branch_taken_0x1fff5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF5Cu;
        // 0x1fff60: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff5c) {
            ctx->pc = 0x1FFF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fff48;
        }
    }
    ctx->pc = 0x1FFF64u;
    // 0x1fff64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FFF64u;
    {
        const bool branch_taken_0x1fff64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF64u;
        // 0x1fff68: 0xc41023  subu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fff64) {
            ctx->pc = 0x1FFF8Cu;
            goto label_1fff8c;
        }
    }
    ctx->pc = 0x1FFF6Cu;
    // 0x1fff6c: 0x0  nop
    ctx->pc = 0x1fff6cu;
    // NOP
label_1fff70:
    // 0x1fff70: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1fff70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1fff74: 0x24a30030  addiu       $v1, $a1, 0x30
    ctx->pc = 0x1fff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1fff78: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1fff78u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1fff7c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1fff7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1fff80: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x1fff80u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1fff84: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1fff84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1fff88:
    // 0x1fff88: 0xc41023  subu        $v0, $a2, $a0
    ctx->pc = 0x1fff88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_1fff8c:
    // 0x1fff8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFF8Cu;
        // 0x1fff90: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFF94u;
    // 0x1fff94: 0x0  nop
    ctx->pc = 0x1fff94u;
    // NOP
    ctx->pc = 0x1fff98u;
}
