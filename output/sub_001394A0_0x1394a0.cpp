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

// Function: sub_001394A0
// Address: 0x1394a0 - 0x139520
void sub_001394A0_0x1394a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001394A0_0x1394a0");
#endif

    switch (ctx->pc) {
        case 0x1394b0u: goto label_1394b0;
        case 0x1394f8u: goto label_1394f8;
        default: break;
    }

    ctx->pc = 0x1394a0u;

    // 0x1394a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1394a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1394a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1394a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1394a8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1394a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1394ac: 0x24845190  addiu       $a0, $a0, 0x5190
    ctx->pc = 0x1394acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20880));
label_1394b0:
    // 0x1394b0: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x1394b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1394b4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1394b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1394b8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x1394b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x1394bc: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x1394bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1394c0: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x1394c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
    // 0x1394c4: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1394c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1394c8: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x1394c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x1394cc: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1394ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1394d0: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x1394d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
    // 0x1394d4: 0xace00014  sw          $zero, 0x14($a3)
    ctx->pc = 0x1394d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 0));
    // 0x1394d8: 0xace00018  sw          $zero, 0x18($a3)
    ctx->pc = 0x1394d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 0));
    // 0x1394dc: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1394DCu;
    {
        const bool branch_taken_0x1394dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1394E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394DCu;
        // 0x1394e0: 0xace0001c  sw          $zero, 0x1C($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1394dc) {
            ctx->pc = 0x1394B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1394b0;
        }
    }
    ctx->pc = 0x1394E4u;
    // 0x1394e4: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1394e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1394e8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1394E8u;
    {
        const bool branch_taken_0x1394e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1394ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1394E8u;
        // 0x1394ec: 0x53080  sll         $a2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1394e8) {
            ctx->pc = 0x139514u;
            goto label_139514;
        }
    }
    ctx->pc = 0x1394F0u;
    // 0x1394f0: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1394f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1394f4: 0x24845190  addiu       $a0, $a0, 0x5190
    ctx->pc = 0x1394f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20880));
label_1394f8:
    // 0x1394f8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1394f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1394fc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1394fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x139500: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x139500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x139504: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x139504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x139508: 0x28a3000c  slti        $v1, $a1, 0xC
    ctx->pc = 0x139508u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x13950c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13950Cu;
    {
        const bool branch_taken_0x13950c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13950c) {
            ctx->pc = 0x1394F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1394f8;
        }
    }
    ctx->pc = 0x139514u;
label_139514:
    // 0x139514: 0x0  nop
    ctx->pc = 0x139514u;
    // NOP
    // 0x139518: 0x3e00008  jr          $ra
    ctx->pc = 0x139518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139520u;
}
