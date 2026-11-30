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

// Function: sub_001BED00
// Address: 0x1bed00 - 0x1beda0
void sub_001BED00_0x1bed00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BED00_0x1bed00");
#endif

    switch (ctx->pc) {
        case 0x1bed28u: goto label_1bed28;
        case 0x1bed54u: goto label_1bed54;
        case 0x1bed88u: goto label_1bed88;
        default: break;
    }

    ctx->pc = 0x1bed00u;

    // 0x1bed00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bed00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bed04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bed04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bed08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bed08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bed0c: 0x8ca20130  lw          $v0, 0x130($a1)
    ctx->pc = 0x1bed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 304)));
    // 0x1bed10: 0x28410100  slti        $at, $v0, 0x100
    ctx->pc = 0x1bed10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1bed14: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BED14u;
    {
        const bool branch_taken_0x1bed14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED14u;
        // 0x1bed18: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed14) {
            ctx->pc = 0x1BED28u;
            goto label_1bed28;
        }
    }
    ctx->pc = 0x1BED1Cu;
    // 0x1bed1c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1bed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1bed20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BED20u;
    {
        const bool branch_taken_0x1bed20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED20u;
        // 0x1bed24: 0xae020130  sw          $v0, 0x130($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed20) {
            ctx->pc = 0x1BED34u;
            goto label_1bed34;
        }
    }
    ctx->pc = 0x1BED28u;
label_1bed28:
    // 0x1bed28: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x1bed28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x1bed2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bed30: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1bed30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
label_1bed34:
    // 0x1bed34: 0x24032800  addiu       $v1, $zero, 0x2800
    ctx->pc = 0x1bed34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x1bed38: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1bed38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1bed3c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1bed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1bed40: 0xae030130  sw          $v1, 0x130($s0)
    ctx->pc = 0x1bed40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 3));
    // 0x1bed44: 0x2484dd60  addiu       $a0, $a0, -0x22A0
    ctx->pc = 0x1bed44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958432));
    // 0x1bed48: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x1bed48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
    // 0x1bed4c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BED4Cu;
    SET_GPR_U32(ctx, 31, 0x1BED54u);
    ctx->pc = 0x1BED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BED4Cu;
    // 0x1bed50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BED4Cu, 0x1BED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BED54u;
label_1bed54:
    // 0x1bed54: 0x8e080138  lw          $t0, 0x138($s0)
    ctx->pc = 0x1bed54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x1bed58: 0x2404fef8  addiu       $a0, $zero, -0x108
    ctx->pc = 0x1bed58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967032));
    // 0x1bed5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bed5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bed60: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x1bed60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x1bed64: 0x24090400  addiu       $t1, $zero, 0x400
    ctx->pc = 0x1bed64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1bed68: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1bed68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bed6c: 0x240b000f  addiu       $t3, $zero, 0xF
    ctx->pc = 0x1bed6cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bed70: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x1bed70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1bed74: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1bed74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1bed78: 0x8c420d4c  lw          $v0, 0xD4C($v0)
    ctx->pc = 0x1bed78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3404)));
    // 0x1bed7c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1bed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1bed80: 0xc069798  jal         func_1A5E60
    ctx->pc = 0x1BED80u;
    SET_GPR_U32(ctx, 31, 0x1BED88u);
    ctx->pc = 0x1BED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BED80u;
    // 0x1bed84: 0x22823  negu        $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E60u, 0x1BED80u, 0x1BED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BED88u;
label_1bed88:
    // 0x1bed88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bed8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bed8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bed90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bed90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bed94: 0x3e00008  jr          $ra
    ctx->pc = 0x1BED94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED94u;
        // 0x1bed98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BED94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BED9Cu;
    // 0x1bed9c: 0x0  nop
    ctx->pc = 0x1bed9cu;
    // NOP
    ctx->pc = 0x1beda0u;
}
