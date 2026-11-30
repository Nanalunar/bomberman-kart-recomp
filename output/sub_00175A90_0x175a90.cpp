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

// Function: sub_00175A90
// Address: 0x175a90 - 0x175b30
void sub_00175A90_0x175a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175A90_0x175a90");
#endif

    switch (ctx->pc) {
        case 0x175ac8u: goto label_175ac8;
        case 0x175ad0u: goto label_175ad0;
        case 0x175b18u: goto label_175b18;
        default: break;
    }

    ctx->pc = 0x175a90u;

    // 0x175a90: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x175A90u;
    {
        const bool branch_taken_0x175a90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x175A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A90u;
        // 0x175a94: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175a90) {
            ctx->pc = 0x175AD4u;
            goto label_175ad4;
        }
    }
    ctx->pc = 0x175A98u;
    // 0x175a98: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x175a98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x175a9c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x175a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x175aa0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x175aa0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x175aa4: 0x10a3000a  beq         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x175AA4u;
    {
        const bool branch_taken_0x175aa4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x175AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175AA4u;
        // 0x175aa8: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175aa4) {
            ctx->pc = 0x175AD0u;
            goto label_175ad0;
        }
    }
    ctx->pc = 0x175AACu;
    // 0x175aac: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x175AACu;
    {
        const bool branch_taken_0x175aac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x175aac) {
            ctx->pc = 0x175AD0u;
            goto label_175ad0;
        }
    }
    ctx->pc = 0x175AB4u;
    // 0x175ab4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x175ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x175ab8: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x175AB8u;
    {
        const bool branch_taken_0x175ab8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x175ab8) {
            ctx->pc = 0x175AC8u;
            goto label_175ac8;
        }
    }
    ctx->pc = 0x175AC0u;
    // 0x175ac0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x175AC0u;
    {
        const bool branch_taken_0x175ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175AC0u;
        // 0x175ac4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ac0) {
            ctx->pc = 0x175AD8u;
            goto label_175ad8;
        }
    }
    ctx->pc = 0x175AC8u;
label_175ac8:
    // 0x175ac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x175AC8u;
    {
        const bool branch_taken_0x175ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175AC8u;
        // 0x175acc: 0x3c020055  lui         $v0, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ac8) {
            ctx->pc = 0x175AD4u;
            goto label_175ad4;
        }
    }
    ctx->pc = 0x175AD0u;
label_175ad0:
    // 0x175ad0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x175ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
label_175ad4:
    // 0x175ad4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x175ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_175ad8:
    // 0x175ad8: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x175AD8u;
    {
        const bool branch_taken_0x175ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x175ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175AD8u;
        // 0x175adc: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ad8) {
            ctx->pc = 0x175B1Cu;
            goto label_175b1c;
        }
    }
    ctx->pc = 0x175AE0u;
    // 0x175ae0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x175ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175ae4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x175ae4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x175ae8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x175AE8u;
    {
        const bool branch_taken_0x175ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x175AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175AE8u;
        // 0x175aec: 0x3c020054  lui         $v0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ae8) {
            ctx->pc = 0x175B1Cu;
            goto label_175b1c;
        }
    }
    ctx->pc = 0x175AF0u;
    // 0x175af0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x175af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x175af4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x175AF4u;
    {
        const bool branch_taken_0x175af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x175AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175AF4u;
        // 0x175af8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175af4) {
            ctx->pc = 0x175B18u;
            goto label_175b18;
        }
    }
    ctx->pc = 0x175AFCu;
    // 0x175afc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x175AFCu;
    {
        const bool branch_taken_0x175afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175afc) {
            ctx->pc = 0x175B18u;
            goto label_175b18;
        }
    }
    ctx->pc = 0x175B04u;
    // 0x175b04: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x175b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x175b08: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x175B08u;
    {
        const bool branch_taken_0x175b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175b08) {
            ctx->pc = 0x175B18u;
            goto label_175b18;
        }
    }
    ctx->pc = 0x175B10u;
    // 0x175b10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x175B10u;
    {
        const bool branch_taken_0x175b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175B10u;
        // 0x175b14: 0x3c020053  lui         $v0, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175b10) {
            ctx->pc = 0x175B1Cu;
            goto label_175b1c;
        }
    }
    ctx->pc = 0x175B18u;
label_175b18:
    // 0x175b18: 0x3c020054  lui         $v0, 0x54
    ctx->pc = 0x175b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)84 << 16));
label_175b1c:
    // 0x175b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x175B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175B24u;
    // 0x175b24: 0x0  nop
    ctx->pc = 0x175b24u;
    // NOP
    // 0x175b28: 0x0  nop
    ctx->pc = 0x175b28u;
    // NOP
    // 0x175b2c: 0x0  nop
    ctx->pc = 0x175b2cu;
    // NOP
    ctx->pc = 0x175b30u;
}
