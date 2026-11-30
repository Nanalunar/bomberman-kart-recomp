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

// Function: sub_0012CE40
// Address: 0x12ce40 - 0x12cf60
void sub_0012CE40_0x12ce40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012CE40_0x12ce40");
#endif

    switch (ctx->pc) {
        case 0x12ce70u: goto label_12ce70;
        case 0x12cec0u: goto label_12cec0;
        case 0x12ced8u: goto label_12ced8;
        case 0x12cef0u: goto label_12cef0;
        default: break;
    }

    ctx->pc = 0x12ce40u;

    // 0x12ce40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12ce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12ce44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x12ce44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x12ce48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12ce48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12ce4c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12ce4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12ce50: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x12ce50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12ce54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12ce58: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x12ce58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12ce5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12ce60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12ce60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12ce64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12ce68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12ce68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12ce6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ce70:
    // 0x12ce70: 0x27838f18  addiu       $v1, $gp, -0x70E8
    ctx->pc = 0x12ce70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938392));
    // 0x12ce74: 0x27828f10  addiu       $v0, $gp, -0x70F0
    ctx->pc = 0x12ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938384));
    // 0x12ce78: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12ce7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12ce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12ce80: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x12ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x12ce84: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x12ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12ce88: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x12ce88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x12ce8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12ce8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ce90: 0x27828f08  addiu       $v0, $gp, -0x70F8
    ctx->pc = 0x12ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938376));
    // 0x12ce94: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x12ce94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12ce98: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x12ce98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12ce9c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12cea0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x12cea0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x12cea4: 0x24422960  addiu       $v0, $v0, 0x2960
    ctx->pc = 0x12cea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10592));
    // 0x12cea8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x12cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x12ceac: 0xac440014  sw          $a0, 0x14($v0)
    ctx->pc = 0x12ceacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
    // 0x12ceb0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12ceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12ceb4: 0x244229d0  addiu       $v0, $v0, 0x29D0
    ctx->pc = 0x12ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10704));
    // 0x12ceb8: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x12CEB8u;
    SET_GPR_U32(ctx, 31, 0x12CEC0u);
    ctx->pc = 0x12CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CEB8u;
    // 0x12cebc: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x12CEB8u, 0x12CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CEC0u;
label_12cec0:
    // 0x12cec0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12cec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12cec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cec8: 0x244229b0  addiu       $v0, $v0, 0x29B0
    ctx->pc = 0x12cec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10672));
    // 0x12cecc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x12ceccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12ced0: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x12CED0u;
    SET_GPR_U32(ctx, 31, 0x12CED8u);
    ctx->pc = 0x12CED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CED0u;
    // 0x12ced4: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x12CED0u, 0x12CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CED8u;
label_12ced8:
    // 0x12ced8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12cedc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12cedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12cee0: 0x24422990  addiu       $v0, $v0, 0x2990
    ctx->pc = 0x12cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10640));
    // 0x12cee4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x12cee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12cee8: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x12CEE8u;
    SET_GPR_U32(ctx, 31, 0x12CEF0u);
    ctx->pc = 0x12CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12CEE8u;
    // 0x12ceec: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x12CEE8u, 0x12CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12CEF0u;
label_12cef0:
    // 0x12cef0: 0x27848f00  addiu       $a0, $gp, -0x7100
    ctx->pc = 0x12cef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938368));
    // 0x12cef4: 0x27838efc  addiu       $v1, $gp, -0x7104
    ctx->pc = 0x12cef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938364));
    // 0x12cef8: 0x902821  addu        $a1, $a0, $s0
    ctx->pc = 0x12cef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x12cefc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x12cefcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x12cf00: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x12cf00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x12cf04: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x12cf04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cf08: 0x27838ef8  addiu       $v1, $gp, -0x7108
    ctx->pc = 0x12cf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938360));
    // 0x12cf0c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x12cf0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x12cf10: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x12cf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x12cf14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12cf14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12cf18: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12cf18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12cf1c: 0x26520018  addiu       $s2, $s2, 0x18
    ctx->pc = 0x12cf1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x12cf20: 0x27838ef4  addiu       $v1, $gp, -0x710C
    ctx->pc = 0x12cf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938356));
    // 0x12cf24: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x12cf24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x12cf28: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x12cf28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x12cf2c: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x12cf2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x12cf30: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x12cf30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12cf34: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x12CF34u;
    {
        const bool branch_taken_0x12cf34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF34u;
        // 0x12cf38: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12cf34) {
            ctx->pc = 0x12CE70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ce70;
        }
    }
    ctx->pc = 0x12CF3Cu;
    // 0x12cf3c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x12cf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12cf40: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12cf40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12cf44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12cf44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12cf48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12cf48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12cf4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12cf4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12cf50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12cf50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12cf54: 0x3e00008  jr          $ra
    ctx->pc = 0x12CF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12CF54u;
        // 0x12cf58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12CF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12CF5Cu;
    // 0x12cf5c: 0x0  nop
    ctx->pc = 0x12cf5cu;
    // NOP
    ctx->pc = 0x12cf60u;
}
