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

// Function: sub_00146A70
// Address: 0x146a70 - 0x146b10
void sub_00146A70_0x146a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146A70_0x146a70");
#endif

    switch (ctx->pc) {
        case 0x146aa0u: goto label_146aa0;
        case 0x146aa8u: goto label_146aa8;
        case 0x146ab0u: goto label_146ab0;
        case 0x146ab8u: goto label_146ab8;
        case 0x146ac0u: goto label_146ac0;
        case 0x146ac8u: goto label_146ac8;
        case 0x146ad0u: goto label_146ad0;
        case 0x146ad8u: goto label_146ad8;
        case 0x146ae0u: goto label_146ae0;
        case 0x146ae8u: goto label_146ae8;
        case 0x146af0u: goto label_146af0;
        case 0x146af8u: goto label_146af8;
        default: break;
    }

    ctx->pc = 0x146a70u;

    // 0x146a70: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x146a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x146a74: 0x8023860e  lb          $v1, -0x79F2($at)
    ctx->pc = 0x146a74u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x2B860Eu));
    // 0x146a78: 0x2c610011  sltiu       $at, $v1, 0x11
    ctx->pc = 0x146a78u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x146a7c: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x146A7Cu;
    {
        const bool branch_taken_0x146a7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x146a7c) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146A84u;
    // 0x146a84: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x146a84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x146a88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x146a88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x146a8c: 0x24843690  addiu       $a0, $a0, 0x3690
    ctx->pc = 0x146a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13968));
    // 0x146a90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x146a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x146a94: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x146a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x146a98: 0x600008  jr          $v1
    ctx->pc = 0x146A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x146AA0u: goto label_146aa0;
            case 0x146AA8u: goto label_146aa8;
            case 0x146AB0u: goto label_146ab0;
            case 0x146AB8u: goto label_146ab8;
            case 0x146AC0u: goto label_146ac0;
            case 0x146AC8u: goto label_146ac8;
            case 0x146AD0u: goto label_146ad0;
            case 0x146AD8u: goto label_146ad8;
            case 0x146AE0u: goto label_146ae0;
            case 0x146AE8u: goto label_146ae8;
            case 0x146AF0u: goto label_146af0;
            case 0x146AF8u: goto label_146af8;
            case 0x146AFCu: goto label_146afc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146A98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x146AA0u;
label_146aa0:
    // 0x146aa0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x146AA0u;
    {
        const bool branch_taken_0x146aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AA0u;
        // 0x146aa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146aa0) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AA8u;
label_146aa8:
    // 0x146aa8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x146AA8u;
    {
        const bool branch_taken_0x146aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AA8u;
        // 0x146aac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146aa8) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AB0u;
label_146ab0:
    // 0x146ab0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x146AB0u;
    {
        const bool branch_taken_0x146ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AB0u;
        // 0x146ab4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ab0) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AB8u;
label_146ab8:
    // 0x146ab8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x146AB8u;
    {
        const bool branch_taken_0x146ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AB8u;
        // 0x146abc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ab8) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AC0u;
label_146ac0:
    // 0x146ac0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x146AC0u;
    {
        const bool branch_taken_0x146ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AC0u;
        // 0x146ac4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ac0) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AC8u;
label_146ac8:
    // 0x146ac8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x146AC8u;
    {
        const bool branch_taken_0x146ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AC8u;
        // 0x146acc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ac8) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AD0u;
label_146ad0:
    // 0x146ad0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x146AD0u;
    {
        const bool branch_taken_0x146ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AD0u;
        // 0x146ad4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ad0) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AD8u;
label_146ad8:
    // 0x146ad8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x146AD8u;
    {
        const bool branch_taken_0x146ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AD8u;
        // 0x146adc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ad8) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AE0u;
label_146ae0:
    // 0x146ae0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x146AE0u;
    {
        const bool branch_taken_0x146ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AE0u;
        // 0x146ae4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ae0) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AE8u;
label_146ae8:
    // 0x146ae8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x146AE8u;
    {
        const bool branch_taken_0x146ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AE8u;
        // 0x146aec: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146ae8) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AF0u;
label_146af0:
    // 0x146af0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x146AF0u;
    {
        const bool branch_taken_0x146af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146AF0u;
        // 0x146af4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146af0) {
            ctx->pc = 0x146AFCu;
            goto label_146afc;
        }
    }
    ctx->pc = 0x146AF8u;
label_146af8:
    // 0x146af8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x146af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_146afc:
    // 0x146afc: 0x3e00008  jr          $ra
    ctx->pc = 0x146AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146B04u;
    // 0x146b04: 0x0  nop
    ctx->pc = 0x146b04u;
    // NOP
    // 0x146b08: 0x0  nop
    ctx->pc = 0x146b08u;
    // NOP
    // 0x146b0c: 0x0  nop
    ctx->pc = 0x146b0cu;
    // NOP
    ctx->pc = 0x146b10u;
}
