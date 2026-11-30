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

// Function: sub_00175B30
// Address: 0x175b30 - 0x175c60
void sub_00175B30_0x175b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175B30_0x175b30");
#endif

    switch (ctx->pc) {
        case 0x175b90u: goto label_175b90;
        case 0x175ba4u: goto label_175ba4;
        case 0x175bb8u: goto label_175bb8;
        case 0x175bdcu: goto label_175bdc;
        case 0x175c2cu: goto label_175c2c;
        case 0x175c48u: goto label_175c48;
        default: break;
    }

    ctx->pc = 0x175b30u;

    // 0x175b30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x175b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x175b34: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x175B34u;
    {
        const bool branch_taken_0x175b34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x175B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B34u;
        // 0x175b38: 0x2ca10002  sltiu       $at, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b34) {
            ctx->pc = 0x175B50u;
            goto label_175b50;
        }
    }
    ctx->pc = 0x175B3Cu;
    // 0x175b3c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x175B3Cu;
    {
        const bool branch_taken_0x175b3c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x175b3c) {
            ctx->pc = 0x175B4Cu;
            goto label_175b4c;
        }
    }
    ctx->pc = 0x175B44u;
    // 0x175b44: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x175B44u;
    {
        const bool branch_taken_0x175b44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x175b44) {
            ctx->pc = 0x175B50u;
            goto label_175b50;
        }
    }
    ctx->pc = 0x175B4Cu;
label_175b4c:
    // 0x175b4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x175b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_175b50:
    // 0x175b50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x175b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175b54: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x175B54u;
    {
        const bool branch_taken_0x175b54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x175b54) {
            ctx->pc = 0x175BDCu;
            goto label_175bdc;
        }
    }
    ctx->pc = 0x175B5Cu;
    // 0x175b5c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x175b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x175b60: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x175B60u;
    {
        const bool branch_taken_0x175b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x175b60) {
            ctx->pc = 0x175BDCu;
            goto label_175bdc;
        }
    }
    ctx->pc = 0x175B68u;
    // 0x175b68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175b6c: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x175B6Cu;
    {
        const bool branch_taken_0x175b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x175B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B6Cu;
        // 0x175b70: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b6c) {
            ctx->pc = 0x175BB8u;
            goto label_175bb8;
        }
    }
    ctx->pc = 0x175B74u;
    // 0x175b74: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x175b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x175b78: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x175B78u;
    {
        const bool branch_taken_0x175b78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x175B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B78u;
        // 0x175b7c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b78) {
            ctx->pc = 0x175BA4u;
            goto label_175ba4;
        }
    }
    ctx->pc = 0x175B80u;
    // 0x175b80: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x175B80u;
    {
        const bool branch_taken_0x175b80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x175B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B80u;
        // 0x175b84: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b80) {
            ctx->pc = 0x175B90u;
            goto label_175b90;
        }
    }
    ctx->pc = 0x175B88u;
    // 0x175b88: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x175B88u;
    {
        const bool branch_taken_0x175b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B88u;
        // 0x175b8c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b88) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175B90u;
label_175b90:
    // 0x175b90: 0x8c23e26c  lw          $v1, -0x1D94($at)
    ctx->pc = 0x175b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294959724)));
    // 0x175b94: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x175B94u;
    {
        const bool branch_taken_0x175b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x175B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B94u;
        // 0x175b98: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b94) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175B9Cu;
    // 0x175b9c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x175B9Cu;
    {
        const bool branch_taken_0x175b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B9Cu;
        // 0x175ba0: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b9c) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175BA4u;
label_175ba4:
    // 0x175ba4: 0x8c23e238  lw          $v1, -0x1DC8($at)
    ctx->pc = 0x175ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294959672)));
    // 0x175ba8: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x175BA8u;
    {
        const bool branch_taken_0x175ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x175BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BA8u;
        // 0x175bac: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ba8) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175BB0u;
    // 0x175bb0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x175BB0u;
    {
        const bool branch_taken_0x175bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BB0u;
        // 0x175bb4: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175bb0) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175BB8u;
label_175bb8:
    // 0x175bb8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x175bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x175bbc: 0x2442e230  addiu       $v0, $v0, -0x1DD0
    ctx->pc = 0x175bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959664));
    // 0x175bc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x175bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x175bc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x175bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x175bc8: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x175BC8u;
    {
        const bool branch_taken_0x175bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x175bc8) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175BD0u;
    // 0x175bd0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x175bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x175bd4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x175BD4u;
    {
        const bool branch_taken_0x175bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BD4u;
        // 0x175bd8: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175bd4) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175BDCu;
label_175bdc:
    // 0x175bdc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x175bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x175be0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x175be0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x175be4: 0x2442e230  addiu       $v0, $v0, -0x1DD0
    ctx->pc = 0x175be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959664));
    // 0x175be8: 0x2ca10003  sltiu       $at, $a1, 0x3
    ctx->pc = 0x175be8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x175bec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x175becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x175bf0: 0x1420000a  bnez        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x175BF0u;
    {
        const bool branch_taken_0x175bf0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x175BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BF0u;
        // 0x175bf4: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175bf0) {
            ctx->pc = 0x175C1Cu;
            goto label_175c1c;
        }
    }
    ctx->pc = 0x175BF8u;
    // 0x175bf8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x175bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x175bfc: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x175BFCu;
    {
        const bool branch_taken_0x175bfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x175C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175BFCu;
        // 0x175c00: 0x24a2fff7  addiu       $v0, $a1, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175bfc) {
            ctx->pc = 0x175C1Cu;
            goto label_175c1c;
        }
    }
    ctx->pc = 0x175C04u;
    // 0x175c04: 0x2c410003  sltiu       $at, $v0, 0x3
    ctx->pc = 0x175c04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x175c08: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x175C08u;
    {
        const bool branch_taken_0x175c08 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x175c08) {
            ctx->pc = 0x175C1Cu;
            goto label_175c1c;
        }
    }
    ctx->pc = 0x175C10u;
    // 0x175c10: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x175c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x175c14: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x175C14u;
    {
        const bool branch_taken_0x175c14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x175c14) {
            ctx->pc = 0x175C2Cu;
            goto label_175c2c;
        }
    }
    ctx->pc = 0x175C1Cu;
label_175c1c:
    // 0x175c1c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x175C1Cu;
    {
        const bool branch_taken_0x175c1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x175C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C1Cu;
        // 0x175c20: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c1c) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175C24u;
    // 0x175c24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x175C24u;
    {
        const bool branch_taken_0x175c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C24u;
        // 0x175c28: 0x621821  addu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c24) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175C2Cu;
label_175c2c:
    // 0x175c2c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x175C2Cu;
    {
        const bool branch_taken_0x175c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x175C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C2Cu;
        // 0x175c30: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c2c) {
            ctx->pc = 0x175C38u;
            goto label_175c38;
        }
    }
    ctx->pc = 0x175C34u;
    // 0x175c34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x175c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_175c38:
    // 0x175c38: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x175C38u;
    {
        const bool branch_taken_0x175c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x175C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175C38u;
        // 0x175c3c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175c38) {
            ctx->pc = 0x175C48u;
            goto label_175c48;
        }
    }
    ctx->pc = 0x175C40u;
    // 0x175c40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x175C40u;
    {
        const bool branch_taken_0x175c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175c40) {
            ctx->pc = 0x175C50u;
            goto label_175c50;
        }
    }
    ctx->pc = 0x175C48u;
label_175c48:
    // 0x175c48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x175c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x175c4c: 0x0  nop
    ctx->pc = 0x175c4cu;
    // NOP
label_175c50:
    // 0x175c50: 0x3e00008  jr          $ra
    ctx->pc = 0x175C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175C58u;
    // 0x175c58: 0x0  nop
    ctx->pc = 0x175c58u;
    // NOP
    // 0x175c5c: 0x0  nop
    ctx->pc = 0x175c5cu;
    // NOP
    ctx->pc = 0x175c60u;
}
