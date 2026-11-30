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

// Function: sub_001B0260
// Address: 0x1b0260 - 0x1b0300
void sub_001B0260_0x1b0260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0260_0x1b0260");
#endif

    switch (ctx->pc) {
        case 0x1b02acu: goto label_1b02ac;
        default: break;
    }

    ctx->pc = 0x1b0260u;

    // 0x1b0260: 0x8c86133c  lw          $a2, 0x133C($a0)
    ctx->pc = 0x1b0260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4924)));
    // 0x1b0264: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1b0264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b0268: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1b0268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1b026c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b026cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b0270: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b0270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b0274: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1b0274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b0278: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x1b0278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x1b027c: 0x1067000b  beq         $v1, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x1B027Cu;
    {
        const bool branch_taken_0x1b027c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x1B0280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B027Cu;
        // 0x1b0280: 0x24c80020  addiu       $t0, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b027c) {
            ctx->pc = 0x1B02ACu;
            goto label_1b02ac;
        }
    }
    ctx->pc = 0x1B0284u;
    // 0x1b0284: 0x78c30010  lq          $v1, 0x10($a2)
    ctx->pc = 0x1b0284u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b0288: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x1b0288u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x1b028c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b028cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b0290: 0xac830060  sw          $v1, 0x60($a0)
    ctx->pc = 0x1b0290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
    // 0x1b0294: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1b0294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1b0298: 0xac831328  sw          $v1, 0x1328($a0)
    ctx->pc = 0x1b0298u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4904), GPR_U32(ctx, 3));
    // 0x1b029c: 0x8c83133c  lw          $v1, 0x133C($a0)
    ctx->pc = 0x1b029cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4924)));
    // 0x1b02a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b02a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b02a4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B02A4u;
    {
        const bool branch_taken_0x1b02a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B02A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02A4u;
        // 0x1b02a8: 0xac83133c  sw          $v1, 0x133C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4924), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02a4) {
            ctx->pc = 0x1B02F4u;
            goto label_1b02f4;
        }
    }
    ctx->pc = 0x1B02ACu;
label_1b02ac:
    // 0x1b02ac: 0xac80133c  sw          $zero, 0x133C($a0)
    ctx->pc = 0x1b02acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4924), GPR_U32(ctx, 0));
    // 0x1b02b0: 0x8c86133c  lw          $a2, 0x133C($a0)
    ctx->pc = 0x1b02b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4924)));
    // 0x1b02b4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1b02b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1b02b8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b02b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b02bc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b02bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b02c0: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1b02c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b02c4: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x1b02c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1b02c8: 0x1067000a  beq         $v1, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x1B02C8u;
    {
        const bool branch_taken_0x1b02c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x1B02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B02C8u;
        // 0x1b02cc: 0x24a60020  addiu       $a2, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b02c8) {
            ctx->pc = 0x1B02F4u;
            goto label_1b02f4;
        }
    }
    ctx->pc = 0x1B02D0u;
    // 0x1b02d0: 0x78a30010  lq          $v1, 0x10($a1)
    ctx->pc = 0x1b02d0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1b02d4: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x1b02d4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x1b02d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b02d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b02dc: 0xac830060  sw          $v1, 0x60($a0)
    ctx->pc = 0x1b02dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
    // 0x1b02e0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b02e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b02e4: 0xac831328  sw          $v1, 0x1328($a0)
    ctx->pc = 0x1b02e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4904), GPR_U32(ctx, 3));
    // 0x1b02e8: 0x8c83133c  lw          $v1, 0x133C($a0)
    ctx->pc = 0x1b02e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4924)));
    // 0x1b02ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b02ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b02f0: 0xac83133c  sw          $v1, 0x133C($a0)
    ctx->pc = 0x1b02f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4924), GPR_U32(ctx, 3));
label_1b02f4:
    // 0x1b02f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B02F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B02F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B02FCu;
    // 0x1b02fc: 0x0  nop
    ctx->pc = 0x1b02fcu;
    // NOP
    ctx->pc = 0x1b0300u;
}
