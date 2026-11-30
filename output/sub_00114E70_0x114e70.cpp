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

// Function: sub_00114E70
// Address: 0x114e70 - 0x114f10
void sub_00114E70_0x114e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114E70_0x114e70");
#endif

    switch (ctx->pc) {
        case 0x114ea0u: goto label_114ea0;
        case 0x114ec8u: goto label_114ec8;
        case 0x114ee8u: goto label_114ee8;
        default: break;
    }

    ctx->pc = 0x114e70u;

    // 0x114e70: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x114e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x114e74: 0x823025  or          $a2, $a0, $v0
    ctx->pc = 0x114e74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x114e78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x114e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x114e7c: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x114E7Cu;
    {
        const bool branch_taken_0x114e7c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x114E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E7Cu;
        // 0x114e80: 0x3c090025  lui         $t1, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114e7c) {
            ctx->pc = 0x114EC8u;
            goto label_114ec8;
        }
    }
    ctx->pc = 0x114E84u;
    // 0x114e84: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x114e84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x114e88: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x114E88u;
    {
        const bool branch_taken_0x114e88 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x114E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114E88u;
        // 0x114e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114e88) {
            ctx->pc = 0x114EC8u;
            goto label_114ec8;
        }
    }
    ctx->pc = 0x114E90u;
    // 0x114e90: 0x24c70010  addiu       $a3, $a2, 0x10
    ctx->pc = 0x114e90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x114e94: 0x3c090025  lui         $t1, 0x25
    ctx->pc = 0x114e94u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)37 << 16));
    // 0x114e98: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x114e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x114e9c: 0x0  nop
    ctx->pc = 0x114e9cu;
    // NOP
label_114ea0:
    // 0x114ea0: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x114ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x114ea4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x114ea4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x114ea8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x114ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x114eac: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x114eacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x114eb0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x114eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x114eb4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x114eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x114eb8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x114EB8u;
    {
        const bool branch_taken_0x114eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EB8u;
        // 0x114ebc: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114eb8) {
            ctx->pc = 0x114EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ea0;
        }
    }
    ctx->pc = 0x114EC0u;
    // 0x114ec0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x114EC0u;
    {
        const bool branch_taken_0x114ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114EC0u;
        // 0x114ec4: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ec0) {
            ctx->pc = 0x114ECCu;
            goto label_114ecc;
        }
    }
    ctx->pc = 0x114EC8u;
label_114ec8:
    // 0x114ec8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x114ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_114ecc:
    // 0x114ecc: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x114ECCu;
    {
        const bool branch_taken_0x114ecc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x114ecc) {
            ctx->pc = 0x114F08u;
            goto label_114f08;
        }
    }
    ctx->pc = 0x114ED4u;
    // 0x114ed4: 0x8cc8000c  lw          $t0, 0xC($a2)
    ctx->pc = 0x114ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x114ed8: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x114ED8u;
    {
        const bool branch_taken_0x114ed8 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x114EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114ED8u;
        // 0x114edc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ed8) {
            ctx->pc = 0x114F08u;
            goto label_114f08;
        }
    }
    ctx->pc = 0x114EE0u;
    // 0x114ee0: 0x24c70050  addiu       $a3, $a2, 0x50
    ctx->pc = 0x114ee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    // 0x114ee4: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x114ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_114ee8:
    // 0x114ee8: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x114ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x114eec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x114eecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x114ef0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x114ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x114ef4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x114ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x114ef8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x114ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x114efc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x114efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x114f00: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x114F00u;
    {
        const bool branch_taken_0x114f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x114F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F00u;
        // 0x114f04: 0xe51021  addu        $v0, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f00) {
            ctx->pc = 0x114EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114ee8;
        }
    }
    ctx->pc = 0x114F08u;
label_114f08:
    // 0x114f08: 0x804530e  j           func_114C38
    ctx->pc = 0x114F08u;
    ctx->pc = 0x114F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114F08u;
    // 0x114f0c: 0x25247794  addiu       $a0, $t1, 0x7794 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 30612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114C38u;
    sub_00114C38_0x114c38(rdram, ctx, runtime); return;
    ctx->pc = 0x114F10u;
}
