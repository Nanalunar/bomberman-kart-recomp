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

// Function: sub_0017FF60
// Address: 0x17ff60 - 0x180070
void sub_0017FF60_0x17ff60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FF60_0x17ff60");
#endif

    switch (ctx->pc) {
        case 0x17ffa0u: goto label_17ffa0;
        case 0x17ffd4u: goto label_17ffd4;
        case 0x17ffdcu: goto label_17ffdc;
        case 0x180010u: goto label_180010;
        case 0x180018u: goto label_180018;
        case 0x18005cu: goto label_18005c;
        default: break;
    }

    ctx->pc = 0x17ff60u;

    // 0x17ff60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17ff64: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x17FF64u;
    {
        const bool branch_taken_0x17ff64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17ff64) {
            ctx->pc = 0x180018u;
            goto label_180018;
        }
    }
    ctx->pc = 0x17FF6Cu;
    // 0x17ff6c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x17ff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17ff70: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x17FF70u;
    {
        const bool branch_taken_0x17ff70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17ff70) {
            ctx->pc = 0x180018u;
            goto label_180018;
        }
    }
    ctx->pc = 0x17FF78u;
    // 0x17ff78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ff7c: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x17FF7Cu;
    {
        const bool branch_taken_0x17ff7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17ff7c) {
            ctx->pc = 0x180018u;
            goto label_180018;
        }
    }
    ctx->pc = 0x17FF84u;
    // 0x17ff84: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x17ff84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x17ff88: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x17FF88u;
    {
        const bool branch_taken_0x17ff88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x17FF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FF88u;
        // 0x17ff8c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ff88) {
            ctx->pc = 0x17FFDCu;
            goto label_17ffdc;
        }
    }
    ctx->pc = 0x17FF90u;
    // 0x17ff90: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17FF90u;
    {
        const bool branch_taken_0x17ff90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FF90u;
        // 0x17ff94: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ff90) {
            ctx->pc = 0x17FFA0u;
            goto label_17ffa0;
        }
    }
    ctx->pc = 0x17FF98u;
    // 0x17ff98: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x17FF98u;
    {
        const bool branch_taken_0x17ff98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FF98u;
        // 0x17ff9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ff98) {
            ctx->pc = 0x180060u;
            goto label_180060;
        }
    }
    ctx->pc = 0x17FFA0u;
label_17ffa0:
    // 0x17ffa0: 0x8423ef6e  lh          $v1, -0x1092($at)
    ctx->pc = 0x17ffa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294963054)));
    // 0x17ffa4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x17ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x17ffa8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ffac: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x17ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17ffb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ffb4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x17ffb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17ffb8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17ffb8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17ffbc: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17FFBCu;
    {
        const bool branch_taken_0x17ffbc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x17FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FFBCu;
        // 0x17ffc0: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ffbc) {
            ctx->pc = 0x17FFD4u;
            goto label_17ffd4;
        }
    }
    ctx->pc = 0x17FFC4u;
    // 0x17ffc4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17ffc8: 0x2442ef70  addiu       $v0, $v0, -0x1090
    ctx->pc = 0x17ffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x17ffcc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x17FFCCu;
    {
        const bool branch_taken_0x17ffcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FFCCu;
        // 0x17ffd0: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ffcc) {
            ctx->pc = 0x180060u;
            goto label_180060;
        }
    }
    ctx->pc = 0x17FFD4u;
label_17ffd4:
    // 0x17ffd4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x17FFD4u;
    {
        const bool branch_taken_0x17ffd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FFD4u;
        // 0x17ffd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ffd4) {
            ctx->pc = 0x180060u;
            goto label_180060;
        }
    }
    ctx->pc = 0x17FFDCu;
label_17ffdc:
    // 0x17ffdc: 0x8423ef54  lh          $v1, -0x10AC($at)
    ctx->pc = 0x17ffdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294963028)));
    // 0x17ffe0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x17ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x17ffe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ffe8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x17ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17ffec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ffecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17fff0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x17fff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17fff4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17fff4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17fff8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17FFF8u;
    {
        const bool branch_taken_0x17fff8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x17FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FFF8u;
        // 0x17fffc: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fff8) {
            ctx->pc = 0x180010u;
            goto label_180010;
        }
    }
    ctx->pc = 0x180000u;
    // 0x180000: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x180000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x180004: 0x2442ef70  addiu       $v0, $v0, -0x1090
    ctx->pc = 0x180004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x180008: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x180008u;
    {
        const bool branch_taken_0x180008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180008u;
        // 0x18000c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180008) {
            ctx->pc = 0x180060u;
            goto label_180060;
        }
    }
    ctx->pc = 0x180010u;
label_180010:
    // 0x180010: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x180010u;
    {
        const bool branch_taken_0x180010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180010u;
        // 0x180014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180010) {
            ctx->pc = 0x180060u;
            goto label_180060;
        }
    }
    ctx->pc = 0x180018u;
label_180018:
    // 0x180018: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x180018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18001c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x18001cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x180020: 0x2442ef50  addiu       $v0, $v0, -0x10B0
    ctx->pc = 0x180020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963024));
    // 0x180024: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180028: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x180028u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18002c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x18002cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x180030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180034: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x180034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x180038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x180038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18003c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x18003cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180040: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x180040u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x180044: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x180044u;
    {
        const bool branch_taken_0x180044 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x180048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180044u;
        // 0x180048: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180044) {
            ctx->pc = 0x18005Cu;
            goto label_18005c;
        }
    }
    ctx->pc = 0x18004Cu;
    // 0x18004c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18004cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x180050: 0x2442ef70  addiu       $v0, $v0, -0x1090
    ctx->pc = 0x180050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x180054: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x180054u;
    {
        const bool branch_taken_0x180054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180054u;
        // 0x180058: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180054) {
            ctx->pc = 0x180060u;
            goto label_180060;
        }
    }
    ctx->pc = 0x18005Cu;
label_18005c:
    // 0x18005c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18005cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_180060:
    // 0x180060: 0x3e00008  jr          $ra
    ctx->pc = 0x180060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180068u;
    // 0x180068: 0x0  nop
    ctx->pc = 0x180068u;
    // NOP
    // 0x18006c: 0x0  nop
    ctx->pc = 0x18006cu;
    // NOP
    ctx->pc = 0x180070u;
}
