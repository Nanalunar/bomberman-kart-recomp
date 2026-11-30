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

// Function: sub_00112AF8
// Address: 0x112af8 - 0x112ba8
void sub_00112AF8_0x112af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112AF8_0x112af8");
#endif

    switch (ctx->pc) {
        case 0x112b28u: goto label_112b28;
        case 0x112b40u: goto label_112b40;
        case 0x112b70u: goto label_112b70;
        case 0x112b88u: goto label_112b88;
        case 0x112b94u: goto label_112b94;
        default: break;
    }

    ctx->pc = 0x112af8u;

    // 0x112af8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x112af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x112afc: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x112afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x112b00: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x112b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x112b04: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x112b04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x112b08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x112b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b0c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x112b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x112b10: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x112b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b14: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x112b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x112b18: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x112b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x112b1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x112b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b20: 0xc040728  jal         func_101CA0
    ctx->pc = 0x112B20u;
    SET_GPR_U32(ctx, 31, 0x112B28u);
    ctx->pc = 0x112B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112B20u;
    // 0x112b24: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x112B20u, 0x112B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112B28u;
label_112b28:
    // 0x112b28: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x112b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x112b2c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x112b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x112b30: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x112b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x112b34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x112b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b38: 0xc040728  jal         func_101CA0
    ctx->pc = 0x112B38u;
    SET_GPR_U32(ctx, 31, 0x112B40u);
    ctx->pc = 0x112B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112B38u;
    // 0x112b3c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x112B38u, 0x112B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112B40u;
label_112b40:
    // 0x112b40: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x112b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x112b44: 0xa6110010  sh          $s1, 0x10($s0)
    ctx->pc = 0x112b44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 17));
    // 0x112b48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x112b48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x112b4c: 0xa6000012  sh          $zero, 0x12($s0)
    ctx->pc = 0x112b4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x112b50: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x112b50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x112b54: 0xa600000e  sh          $zero, 0xE($s0)
    ctx->pc = 0x112b54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x112b58: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x112b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x112b5c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x112b5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x112b60: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x112b60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x112b64: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x112b64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x112b68: 0x3e00008  jr          $ra
    ctx->pc = 0x112B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112B68u;
        // 0x112b6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112B70u;
label_112b70:
    // 0x112b70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x112b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x112b74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x112b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112b78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x112b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x112b7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x112b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112b80: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x112B80u;
    SET_GPR_U32(ctx, 31, 0x112B88u);
    ctx->pc = 0x112B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112B80u;
    // 0x112b84: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x112B80u, 0x112B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112B88u;
label_112b88:
    // 0x112b88: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x112b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x112b8c: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x112B8Cu;
    SET_GPR_U32(ctx, 31, 0x112B94u);
    ctx->pc = 0x112B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112B8Cu;
    // 0x112b90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x112B8Cu, 0x112B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112B94u;
label_112b94:
    // 0x112b94: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x112b94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x112b98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x112b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112b9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112b9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x112BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112BA0u;
        // 0x112ba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112BA8u;
}
