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

// Function: sub_00137080
// Address: 0x137080 - 0x137100
void sub_00137080_0x137080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137080_0x137080");
#endif

    switch (ctx->pc) {
        case 0x137090u: goto label_137090;
        case 0x1370d8u: goto label_1370d8;
        default: break;
    }

    ctx->pc = 0x137080u;

    // 0x137080: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x137080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x137084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137088: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x137088u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x13708c: 0x24845130  addiu       $a0, $a0, 0x5130
    ctx->pc = 0x13708cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20784));
label_137090:
    // 0x137090: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x137090u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x137094: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x137094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x137098: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x137098u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x13709c: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x13709cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1370a0: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1370a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1370a4: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1370a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1370a8: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x1370a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x1370ac: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1370acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1370b0: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1370b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1370b4: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1370b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1370b8: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1370b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1370bc: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1370BCu;
    {
        const bool branch_taken_0x1370bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1370C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370BCu;
        // 0x1370c0: 0xace0001c  sw          $zero, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1370bc) {
            ctx->pc = 0x137090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137090;
        }
    }
    ctx->pc = 0x1370C4u;
    // 0x1370c4: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1370c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1370c8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1370C8u;
    {
        const bool branch_taken_0x1370c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1370CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370C8u;
        // 0x1370cc: 0x53080  sll         $a2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1370c8) {
            ctx->pc = 0x1370F4u;
            goto label_1370f4;
        }
    }
    ctx->pc = 0x1370D0u;
    // 0x1370d0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1370d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1370d4: 0x24845130  addiu       $a0, $a0, 0x5130
    ctx->pc = 0x1370d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20784));
label_1370d8:
    // 0x1370d8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1370d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1370dc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1370dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1370e0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1370e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1370e4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1370e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1370e8: 0x28a3000c  slti        $v1, $a1, 0xC
    ctx->pc = 0x1370e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1370ec: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1370ECu;
    {
        const bool branch_taken_0x1370ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1370ec) {
            ctx->pc = 0x1370D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1370d8;
        }
    }
    ctx->pc = 0x1370F4u;
label_1370f4:
    // 0x1370f4: 0x0  nop
    ctx->pc = 0x1370f4u;
    // NOP
    // 0x1370f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1370F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1370FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1370F8u;
        // 0x1370fc: 0xaf8090b4  sw          $zero, -0x6F4C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938804), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1370F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137100u;
}
