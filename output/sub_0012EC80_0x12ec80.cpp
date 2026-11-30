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

// Function: sub_0012EC80
// Address: 0x12ec80 - 0x12ed20
void sub_0012EC80_0x12ec80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EC80_0x12ec80");
#endif

    switch (ctx->pc) {
        case 0x12eca0u: goto label_12eca0;
        case 0x12ecf0u: goto label_12ecf0;
        default: break;
    }

    ctx->pc = 0x12ec80u;

    // 0x12ec80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12ec80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ec84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12ec84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ec88: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12ec88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ec8c: 0x93858f50  lbu         $a1, -0x70B0($gp)
    ctx->pc = 0x12ec8cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938448)));
    // 0x12ec90: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x12ec90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x12ec94: 0x24843110  addiu       $a0, $a0, 0x3110
    ctx->pc = 0x12ec94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12560));
    // 0x12ec98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12ec98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ec9c: 0x27878f30  addiu       $a3, $gp, -0x70D0
    ctx->pc = 0x12ec9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938416));
label_12eca0:
    // 0x12eca0: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x12eca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x12eca4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x12eca4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12eca8: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x12eca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12ecac: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x12ECACu;
    {
        const bool branch_taken_0x12ecac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ecac) {
            ctx->pc = 0x12ECBCu;
            goto label_12ecbc;
        }
    }
    ctx->pc = 0x12ECB4u;
    // 0x12ecb4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x12ECB4u;
    {
        const bool branch_taken_0x12ecb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECB4u;
        // 0x12ecb8: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ecb4) {
            ctx->pc = 0x12ED04u;
            goto label_12ed04;
        }
    }
    ctx->pc = 0x12ECBCu;
label_12ecbc:
    // 0x12ecbc: 0x0  nop
    ctx->pc = 0x12ecbcu;
    // NOP
    // 0x12ecc0: 0x14660015  bne         $v1, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x12ECC0u;
    {
        const bool branch_taken_0x12ecc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x12ecc0) {
            ctx->pc = 0x12ED18u;
            goto label_12ed18;
        }
    }
    ctx->pc = 0x12ECC8u;
    // 0x12ecc8: 0x14a60009  bne         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x12ECC8u;
    {
        const bool branch_taken_0x12ecc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x12ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECC8u;
        // 0x12eccc: 0x895021  addu        $t2, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ecc8) {
            ctx->pc = 0x12ECF0u;
            goto label_12ecf0;
        }
    }
    ctx->pc = 0x12ECD0u;
    // 0x12ecd0: 0x95430000  lhu         $v1, 0x0($t2)
    ctx->pc = 0x12ecd0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x12ecd4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x12ECD4u;
    {
        const bool branch_taken_0x12ecd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12ecd4) {
            ctx->pc = 0x12ED18u;
            goto label_12ed18;
        }
    }
    ctx->pc = 0x12ECDCu;
    // 0x12ecdc: 0x95430002  lhu         $v1, 0x2($t2)
    ctx->pc = 0x12ecdcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x12ece0: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x12ECE0u;
    {
        const bool branch_taken_0x12ece0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12ece0) {
            ctx->pc = 0x12ED18u;
            goto label_12ed18;
        }
    }
    ctx->pc = 0x12ECE8u;
    // 0x12ece8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12ECE8u;
    {
        const bool branch_taken_0x12ece8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECE8u;
        // 0x12ecec: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ece8) {
            ctx->pc = 0x12ED04u;
            goto label_12ed04;
        }
    }
    ctx->pc = 0x12ECF0u;
label_12ecf0:
    // 0x12ecf0: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x12ecf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x12ecf4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x12ecf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12ecf8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x12ECF8u;
    {
        const bool branch_taken_0x12ecf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12ecf8) {
            ctx->pc = 0x12ED18u;
            goto label_12ed18;
        }
    }
    ctx->pc = 0x12ED00u;
    // 0x12ed00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12ed00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_12ed04:
    // 0x12ed04: 0x0  nop
    ctx->pc = 0x12ed04u;
    // NOP
    // 0x12ed08: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x12ed08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x12ed0c: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x12ed0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12ed10: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x12ED10u;
    {
        const bool branch_taken_0x12ed10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED10u;
        // 0x12ed14: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ed10) {
            ctx->pc = 0x12ECA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12eca0;
        }
    }
    ctx->pc = 0x12ED18u;
label_12ed18:
    // 0x12ed18: 0x3e00008  jr          $ra
    ctx->pc = 0x12ED18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ED18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ED20u;
}
