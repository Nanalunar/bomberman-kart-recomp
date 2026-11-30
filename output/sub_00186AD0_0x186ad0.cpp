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

// Function: sub_00186AD0
// Address: 0x186ad0 - 0x186ba0
void sub_00186AD0_0x186ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186AD0_0x186ad0");
#endif

    switch (ctx->pc) {
        case 0x186b2cu: goto label_186b2c;
        case 0x186b40u: goto label_186b40;
        case 0x186b48u: goto label_186b48;
        case 0x186b74u: goto label_186b74;
        case 0x186b88u: goto label_186b88;
        default: break;
    }

    ctx->pc = 0x186ad0u;

    // 0x186ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x186ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x186ad4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x186ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x186ad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x186ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x186adc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x186adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x186ae0: 0xac8000bc  sw          $zero, 0xBC($a0)
    ctx->pc = 0x186ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 0));
    // 0x186ae4: 0xac8000c0  sw          $zero, 0xC0($a0)
    ctx->pc = 0x186ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 0));
    // 0x186ae8: 0xac8000c4  sw          $zero, 0xC4($a0)
    ctx->pc = 0x186ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 196), GPR_U32(ctx, 0));
    // 0x186aec: 0xac8000c8  sw          $zero, 0xC8($a0)
    ctx->pc = 0x186aecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 200), GPR_U32(ctx, 0));
    // 0x186af0: 0x908200b8  lbu         $v0, 0xB8($a0)
    ctx->pc = 0x186af0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x186af4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x186AF4u;
    {
        const bool branch_taken_0x186af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x186AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186AF4u;
        // 0x186af8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186af4) {
            ctx->pc = 0x186B48u;
            goto label_186b48;
        }
    }
    ctx->pc = 0x186AFCu;
    // 0x186afc: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x186afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x186b00: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x186b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x186b04: 0x24423f22  addiu       $v0, $v0, 0x3F22
    ctx->pc = 0x186b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16162));
    // 0x186b08: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x186b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x186b0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x186b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186b10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186b14: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x186b14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186b18: 0xa60200d8  sh          $v0, 0xD8($s0)
    ctx->pc = 0x186b18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 216), (uint16_t)GPR_U32(ctx, 2));
    // 0x186b1c: 0x8611000c  lh          $s1, 0xC($s0)
    ctx->pc = 0x186b1cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x186b20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x186b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186b24: 0xc061844  jal         func_186110
    ctx->pc = 0x186B24u;
    SET_GPR_U32(ctx, 31, 0x186B2Cu);
    ctx->pc = 0x186B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186B24u;
    // 0x186b28: 0xa61100d2  sh          $s1, 0xD2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 210), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x186B24u, 0x186B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B2Cu;
label_186b2c:
    // 0x186b2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x186b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186b30: 0xa60200d4  sh          $v0, 0xD4($s0)
    ctx->pc = 0x186b30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x186b34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x186b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186b38: 0xc061844  jal         func_186110
    ctx->pc = 0x186B38u;
    SET_GPR_U32(ctx, 31, 0x186B40u);
    ctx->pc = 0x186B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186B38u;
    // 0x186b3c: 0x2406fffe  addiu       $a2, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x186B38u, 0x186B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B40u;
label_186b40:
    // 0x186b40: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x186B40u;
    {
        const bool branch_taken_0x186b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B40u;
        // 0x186b44: 0xa60200d6  sh          $v0, 0xD6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 214), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186b40) {
            ctx->pc = 0x186B8Cu;
            goto label_186b8c;
        }
    }
    ctx->pc = 0x186B48u;
label_186b48:
    // 0x186b48: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x186b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x186b4c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x186b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x186b50: 0x24423f20  addiu       $v0, $v0, 0x3F20
    ctx->pc = 0x186b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16160));
    // 0x186b54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x186b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186b58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x186b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186b5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x186b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x186b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x186b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x186b64: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x186b64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x186b68: 0xa60200d8  sh          $v0, 0xD8($s0)
    ctx->pc = 0x186b68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 216), (uint16_t)GPR_U32(ctx, 2));
    // 0x186b6c: 0xc061844  jal         func_186110
    ctx->pc = 0x186B6Cu;
    SET_GPR_U32(ctx, 31, 0x186B74u);
    ctx->pc = 0x186B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186B6Cu;
    // 0x186b70: 0xa60000d2  sh          $zero, 0xD2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 210), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x186B6Cu, 0x186B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B74u;
label_186b74:
    // 0x186b74: 0xa60200d4  sh          $v0, 0xD4($s0)
    ctx->pc = 0x186b74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 212), (uint16_t)GPR_U32(ctx, 2));
    // 0x186b78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x186b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186b7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x186b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186b80: 0xc061844  jal         func_186110
    ctx->pc = 0x186B80u;
    SET_GPR_U32(ctx, 31, 0x186B88u);
    ctx->pc = 0x186B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186B80u;
    // 0x186b84: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186110u, 0x186B80u, 0x186B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186B88u;
label_186b88:
    // 0x186b88: 0xa60200d6  sh          $v0, 0xD6($s0)
    ctx->pc = 0x186b88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 214), (uint16_t)GPR_U32(ctx, 2));
label_186b8c:
    // 0x186b8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x186b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186b90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x186b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186b94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x186b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186b98: 0x3e00008  jr          $ra
    ctx->pc = 0x186B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186B98u;
        // 0x186b9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186BA0u;
}
