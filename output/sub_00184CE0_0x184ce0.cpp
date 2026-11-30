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

// Function: sub_00184CE0
// Address: 0x184ce0 - 0x184d80
void sub_00184CE0_0x184ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184CE0_0x184ce0");
#endif

    switch (ctx->pc) {
        case 0x184d14u: goto label_184d14;
        case 0x184d28u: goto label_184d28;
        case 0x184d30u: goto label_184d30;
        case 0x184d54u: goto label_184d54;
        case 0x184d64u: goto label_184d64;
        default: break;
    }

    ctx->pc = 0x184ce0u;

    // 0x184ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x184ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x184ce4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x184ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184ce8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x184ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x184cec: 0x240626b0  addiu       $a2, $zero, 0x26B0
    ctx->pc = 0x184cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9904));
    // 0x184cf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x184cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x184cf4: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x184cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x184cf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x184cf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184cfc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x184cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184d00: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x184d00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x184d04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x184d04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184d08: 0x24844c80  addiu       $a0, $a0, 0x4C80
    ctx->pc = 0x184d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19584));
    // 0x184d0c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x184D0Cu;
    SET_GPR_U32(ctx, 31, 0x184D14u);
    ctx->pc = 0x184D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184D0Cu;
    // 0x184d10: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x184D0Cu, 0x184D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184D14u;
label_184d14:
    // 0x184d14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x184d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184d18: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x184D18u;
    {
        const bool branch_taken_0x184d18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x184d18) {
            ctx->pc = 0x184D64u;
            goto label_184d64;
        }
    }
    ctx->pc = 0x184D20u;
    // 0x184d20: 0xc051a90  jal         func_146A40
    ctx->pc = 0x184D20u;
    SET_GPR_U32(ctx, 31, 0x184D28u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x184D20u, 0x184D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184D28u;
label_184d28:
    // 0x184d28: 0xc051a98  jal         func_146A60
    ctx->pc = 0x184D28u;
    SET_GPR_U32(ctx, 31, 0x184D30u);
    ctx->pc = 0x184D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184D28u;
    // 0x184d2c: 0xae022690  sw          $v0, 0x2690($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 9872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x184D28u, 0x184D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184D30u;
label_184d30:
    // 0x184d30: 0xae022694  sw          $v0, 0x2694($s0)
    ctx->pc = 0x184d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9876), GPR_U32(ctx, 2));
    // 0x184d34: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x184d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x184d38: 0xa61126a2  sh          $s1, 0x26A2($s0)
    ctx->pc = 0x184d38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9890), (uint16_t)GPR_U32(ctx, 17));
    // 0x184d3c: 0xa60326a4  sh          $v1, 0x26A4($s0)
    ctx->pc = 0x184d3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9892), (uint16_t)GPR_U32(ctx, 3));
    // 0x184d40: 0x861026a2  lh          $s0, 0x26A2($s0)
    ctx->pc = 0x184d40u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 9890)));
    // 0x184d44: 0x6000007  bltz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x184D44u;
    {
        const bool branch_taken_0x184d44 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x184D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D44u;
        // 0x184d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d44) {
            ctx->pc = 0x184D64u;
            goto label_184d64;
        }
    }
    ctx->pc = 0x184D4Cu;
    // 0x184d4c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x184D4Cu;
    SET_GPR_U32(ctx, 31, 0x184D54u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x184D4Cu, 0x184D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184D54u;
label_184d54:
    // 0x184d54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x184d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184d58: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x184d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x184d5c: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x184D5Cu;
    SET_GPR_U32(ctx, 31, 0x184D64u);
    ctx->pc = 0x184D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184D5Cu;
    // 0x184d60: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x184D5Cu, 0x184D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184D64u;
label_184d64:
    // 0x184d64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x184d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184d68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x184d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184d6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x184d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184d70: 0x3e00008  jr          $ra
    ctx->pc = 0x184D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D70u;
        // 0x184d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184D78u;
    // 0x184d78: 0x0  nop
    ctx->pc = 0x184d78u;
    // NOP
    // 0x184d7c: 0x0  nop
    ctx->pc = 0x184d7cu;
    // NOP
    ctx->pc = 0x184d80u;
}
