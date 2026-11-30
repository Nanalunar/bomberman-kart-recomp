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

// Function: sub_00134CA0
// Address: 0x134ca0 - 0x134d50
void sub_00134CA0_0x134ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134CA0_0x134ca0");
#endif

    switch (ctx->pc) {
        case 0x134ce0u: goto label_134ce0;
        case 0x134cf0u: goto label_134cf0;
        case 0x134d00u: goto label_134d00;
        case 0x134d20u: goto label_134d20;
        default: break;
    }

    ctx->pc = 0x134ca0u;

    // 0x134ca0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x134ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x134ca4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x134ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x134ca8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x134ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x134cac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x134cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x134cb0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x134cb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134cb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x134cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x134cb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x134cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134cbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x134cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x134cc0: 0x8c8317d4  lw          $v1, 0x17D4($a0)
    ctx->pc = 0x134cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6100)));
    // 0x134cc4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x134cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134cc8: 0x14700009  bne         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x134CC8u;
    {
        const bool branch_taken_0x134cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x134CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134CC8u;
        // 0x134ccc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134cc8) {
            ctx->pc = 0x134CF0u;
            goto label_134cf0;
        }
    }
    ctx->pc = 0x134CD0u;
    // 0x134cd0: 0x26641768  addiu       $a0, $s3, 0x1768
    ctx->pc = 0x134cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 5992));
    // 0x134cd4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x134cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x134cd8: 0xc0518c4  jal         func_146310
    ctx->pc = 0x134CD8u;
    SET_GPR_U32(ctx, 31, 0x134CE0u);
    ctx->pc = 0x134CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134CD8u;
    // 0x134cdc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x134CD8u, 0x134CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134CE0u;
label_134ce0:
    // 0x134ce0: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x134ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x134ce4: 0x8e631770  lw          $v1, 0x1770($s3)
    ctx->pc = 0x134ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 6000)));
    // 0x134ce8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x134CE8u;
    {
        const bool branch_taken_0x134ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134CE8u;
        // 0x134cec: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ce8) {
            ctx->pc = 0x134D28u;
            goto label_134d28;
        }
    }
    ctx->pc = 0x134CF0u;
label_134cf0:
    // 0x134cf0: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x134CF0u;
    {
        const bool branch_taken_0x134cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x134cf0) {
            ctx->pc = 0x134D00u;
            goto label_134d00;
        }
    }
    ctx->pc = 0x134CF8u;
    // 0x134cf8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x134CF8u;
    {
        const bool branch_taken_0x134cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134CF8u;
        // 0x134cfc: 0xae470000  sw          $a3, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134cf8) {
            ctx->pc = 0x134D28u;
            goto label_134d28;
        }
    }
    ctx->pc = 0x134D00u;
label_134d00:
    // 0x134d00: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x134d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x134d04: 0x3c010003  lui         $at, 0x3
    ctx->pc = 0x134d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3 << 16));
    // 0x134d08: 0x34212000  ori         $at, $at, 0x2000
    ctx->pc = 0x134d08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8192);
    // 0x134d0c: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x134d0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x134d10: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x134D10u;
    {
        const bool branch_taken_0x134d10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x134d10) {
            ctx->pc = 0x134D20u;
            goto label_134d20;
        }
    }
    ctx->pc = 0x134D18u;
    // 0x134d18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x134D18u;
    {
        const bool branch_taken_0x134d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D18u;
        // 0x134d1c: 0xae470000  sw          $a3, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134d18) {
            ctx->pc = 0x134D28u;
            goto label_134d28;
        }
    }
    ctx->pc = 0x134D20u;
label_134d20:
    // 0x134d20: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x134d20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x134d24: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x134d24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_134d28:
    // 0x134d28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x134d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x134d2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x134d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x134d30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x134d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x134d34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x134d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134d38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x134d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x134D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D3Cu;
        // 0x134d40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134D44u;
    // 0x134d44: 0x0  nop
    ctx->pc = 0x134d44u;
    // NOP
    // 0x134d48: 0x0  nop
    ctx->pc = 0x134d48u;
    // NOP
    // 0x134d4c: 0x0  nop
    ctx->pc = 0x134d4cu;
    // NOP
    ctx->pc = 0x134d50u;
}
