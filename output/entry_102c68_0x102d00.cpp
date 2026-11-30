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

// Function: entry_102c68
// Address: 0x102c68 - 0x102d00
void entry_102c68_0x102d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_102c68_0x102d00");
#endif

    switch (ctx->pc) {
        case 0x102c7cu: goto label_102c7c;
        case 0x102c90u: goto label_102c90;
        case 0x102c98u: goto label_102c98;
        case 0x102cb4u: goto label_102cb4;
        case 0x102cecu: goto label_102cec;
        default: break;
    }

    ctx->pc = 0x102c68u;

    // 0x102c68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x102c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x102c6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x102c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x102c70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102c74: 0x2403ffd1  addiu       $v1, $zero, -0x2F
    ctx->pc = 0x102c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967249));
    // 0x102c78: 0xc  syscall     0
    ctx->pc = 0x102c78u;
    ctx->pc = 0x102C7Cu;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_102c7c:
    // 0x102c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x102c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102c80: 0x12040005  beq         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x102C80u;
    {
        const bool branch_taken_0x102c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x102C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C80u;
        // 0x102c84: 0x2e020100  sltiu       $v0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c80) {
            ctx->pc = 0x102C98u;
            goto label_102c98;
        }
    }
    ctx->pc = 0x102C88u;
    // 0x102c88: 0xc040708  jal         func_101C20
    ctx->pc = 0x102C88u;
    SET_GPR_U32(ctx, 31, 0x102C90u);
    ctx->pc = 0x101C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101C20u, 0x102C88u, 0x102C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102C90u;
label_102c90:
    // 0x102c90: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x102C90u;
    {
        const bool branch_taken_0x102c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C90u;
        // 0x102c94: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c90) {
            ctx->pc = 0x102CF4u;
            goto label_102cf4;
        }
    }
    ctx->pc = 0x102C98u;
label_102c98:
    // 0x102c98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102C98u;
    {
        const bool branch_taken_0x102c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102C98u;
        // 0x102c9c: 0x3c020025  lui         $v0, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102c98) {
            ctx->pc = 0x102CACu;
            goto label_102cac;
        }
    }
    ctx->pc = 0x102CA0u;
    // 0x102ca0: 0x8c435f18  lw          $v1, 0x5F18($v0)
    ctx->pc = 0x102ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24344)));
    // 0x102ca4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x102CA4u;
    {
        const bool branch_taken_0x102ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x102CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CA4u;
        // 0x102ca8: 0x3c030029  lui         $v1, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102ca4) {
            ctx->pc = 0x102CB4u;
            goto label_102cb4;
        }
    }
    ctx->pc = 0x102CACu;
label_102cac:
    // 0x102cac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x102CACu;
    {
        const bool branch_taken_0x102cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CACu;
        // 0x102cb0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102cac) {
            ctx->pc = 0x102CF0u;
            goto label_102cf0;
        }
    }
    ctx->pc = 0x102CB4u;
label_102cb4:
    // 0x102cb4: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x102cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x102cb8: 0x24636868  addiu       $v1, $v1, 0x6868
    ctx->pc = 0x102cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26728));
    // 0x102cbc: 0x8ca46860  lw          $a0, 0x6860($a1)
    ctx->pc = 0x102cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x296860u));
    // 0x102cc0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x102cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x102cc4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x102cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x102cc8: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x102cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x102ccc: 0x23040  sll         $a2, $v0, 1
    ctx->pc = 0x102cccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x102cd0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x102cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x102cd4: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x102cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x102cd8: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x102cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x102cdc: 0xa0a70008  sb          $a3, 0x8($a1)
    ctx->pc = 0x102cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x102ce0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x102ce0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102ce4: 0xc040734  jal         func_101CD0
    ctx->pc = 0x102CE4u;
    SET_GPR_U32(ctx, 31, 0x102CECu);
    ctx->pc = 0x102CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102CE4u;
    // 0x102ce8: 0xa0700009  sb          $s0, 0x9($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CD0u, 0x102CE4u, 0x102CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102CECu;
label_102cec:
    // 0x102cec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x102cecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_102cf0:
    // 0x102cf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x102cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_102cf4:
    // 0x102cf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102cf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x102CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102CF8u;
        // 0x102cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102D00u;
}
