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

// Function: sub_00149280
// Address: 0x149280 - 0x149320
void sub_00149280_0x149280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149280_0x149280");
#endif

    switch (ctx->pc) {
        case 0x14929cu: goto label_14929c;
        case 0x1492b0u: goto label_1492b0;
        case 0x1492b8u: goto label_1492b8;
        case 0x1492d8u: goto label_1492d8;
        default: break;
    }

    ctx->pc = 0x149280u;

    // 0x149280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x149280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x149284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x149284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x149288: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14928c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x149290: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x149290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149294: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x149294u;
    SET_GPR_U32(ctx, 31, 0x14929Cu);
    ctx->pc = 0x149298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149294u;
    // 0x149298: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x149294u, 0x14929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14929Cu;
label_14929c:
    // 0x14929c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14929cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1492a0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1492A0u;
    {
        const bool branch_taken_0x1492a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1492A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1492A0u;
        // 0x1492a4: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1492a0) {
            ctx->pc = 0x1492B8u;
            goto label_1492b8;
        }
    }
    ctx->pc = 0x1492A8u;
    // 0x1492a8: 0xc07c8f0  jal         func_1F23C0
    ctx->pc = 0x1492A8u;
    SET_GPR_U32(ctx, 31, 0x1492B0u);
    ctx->pc = 0x1F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23C0u, 0x1492A8u, 0x1492B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1492B0u;
label_1492b0:
    // 0x1492b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1492B0u;
    {
        const bool branch_taken_0x1492b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1492B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1492B0u;
        // 0x1492b4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1492b0) {
            ctx->pc = 0x149308u;
            goto label_149308;
        }
    }
    ctx->pc = 0x1492B8u;
label_1492b8:
    // 0x1492b8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x1492b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x1492bc: 0x248491e0  addiu       $a0, $a0, -0x6E20
    ctx->pc = 0x1492bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939104));
    // 0x1492c0: 0x24a59040  addiu       $a1, $a1, -0x6FC0
    ctx->pc = 0x1492c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938688));
    // 0x1492c4: 0x240609a4  addiu       $a2, $zero, 0x9A4
    ctx->pc = 0x1492c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2468));
    // 0x1492c8: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1492c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1492cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1492ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1492d0: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1492D0u;
    SET_GPR_U32(ctx, 31, 0x1492D8u);
    ctx->pc = 0x1492D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1492D0u;
    // 0x1492d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1492D0u, 0x1492D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1492D8u;
label_1492d8:
    // 0x1492d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1492D8u;
    {
        const bool branch_taken_0x1492d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1492d8) {
            ctx->pc = 0x149304u;
            goto label_149304;
        }
    }
    ctx->pc = 0x1492E0u;
    // 0x1492e0: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1492e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1492e4: 0x3c04107e  lui         $a0, 0x107E
    ctx->pc = 0x1492e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4222 << 16));
    // 0x1492e8: 0xac51001c  sw          $s1, 0x1C($v0)
    ctx->pc = 0x1492e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 17));
    // 0x1492ec: 0x3c05107d  lui         $a1, 0x107D
    ctx->pc = 0x1492ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4221 << 16));
    // 0x1492f0: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x1492f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
    // 0x1492f4: 0x34830001  ori         $v1, $a0, 0x1
    ctx->pc = 0x1492f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x1492f8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1492f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x1492fc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1492fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x149300: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x149300u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_149304:
    // 0x149304: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x149304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_149308:
    // 0x149308: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14930c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14930cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149310: 0x3e00008  jr          $ra
    ctx->pc = 0x149310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149310u;
        // 0x149314: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149318u;
    // 0x149318: 0x0  nop
    ctx->pc = 0x149318u;
    // NOP
    // 0x14931c: 0x0  nop
    ctx->pc = 0x14931cu;
    // NOP
    ctx->pc = 0x149320u;
}
