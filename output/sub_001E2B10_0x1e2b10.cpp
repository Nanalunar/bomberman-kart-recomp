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

// Function: sub_001E2B10
// Address: 0x1e2b10 - 0x1e2bc0
void sub_001E2B10_0x1e2b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2B10_0x1e2b10");
#endif

    switch (ctx->pc) {
        case 0x1e2b28u: goto label_1e2b28;
        case 0x1e2b34u: goto label_1e2b34;
        case 0x1e2b44u: goto label_1e2b44;
        case 0x1e2b4cu: goto label_1e2b4c;
        case 0x1e2b68u: goto label_1e2b68;
        case 0x1e2b80u: goto label_1e2b80;
        case 0x1e2b8cu: goto label_1e2b8c;
        case 0x1e2ba0u: goto label_1e2ba0;
        default: break;
    }

    ctx->pc = 0x1e2b10u;

    // 0x1e2b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e2b14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e2b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e2b18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2b1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e2b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b20: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1E2B20u;
    SET_GPR_U32(ctx, 31, 0x1E2B28u);
    ctx->pc = 0x1E2B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B20u;
    // 0x1e2b24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1E2B20u, 0x1E2B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B28u;
label_1e2b28:
    // 0x1e2b28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b2c: 0xc047600  jal         func_11D800
    ctx->pc = 0x1E2B2Cu;
    SET_GPR_U32(ctx, 31, 0x1E2B34u);
    ctx->pc = 0x1E2B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B2Cu;
    // 0x1e2b30: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1E2B2Cu, 0x1E2B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B34u;
label_1e2b34:
    // 0x1e2b34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b38: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1e2b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1e2b3c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1E2B3Cu;
    SET_GPR_U32(ctx, 31, 0x1E2B44u);
    ctx->pc = 0x1E2B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B3Cu;
    // 0x1e2b40: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1E2B3Cu, 0x1E2B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B44u;
label_1e2b44:
    // 0x1e2b44: 0xc046650  jal         func_119940
    ctx->pc = 0x1E2B44u;
    SET_GPR_U32(ctx, 31, 0x1E2B4Cu);
    ctx->pc = 0x1E2B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B44u;
    // 0x1e2b48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1E2B44u, 0x1E2B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B4Cu;
label_1e2b4c:
    // 0x1e2b4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1e2b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2b58: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1e2b58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1e2b5c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e2b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2b60: 0xc047618  jal         func_11D860
    ctx->pc = 0x1E2B60u;
    SET_GPR_U32(ctx, 31, 0x1E2B68u);
    ctx->pc = 0x1E2B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B60u;
    // 0x1e2b64: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1E2B60u, 0x1E2B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B68u;
label_1e2b68:
    // 0x1e2b68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e2b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b6c: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x1e2b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1e2b70: 0x2626093c  addiu       $a2, $s1, 0x93C
    ctx->pc = 0x1e2b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2364));
    // 0x1e2b74: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1e2b74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1e2b78: 0xc050af4  jal         func_142BD0
    ctx->pc = 0x1E2B78u;
    SET_GPR_U32(ctx, 31, 0x1E2B80u);
    ctx->pc = 0x1E2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B78u;
    // 0x1e2b7c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD0u, 0x1E2B78u, 0x1E2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B80u;
label_1e2b80:
    // 0x1e2b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e2b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b84: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1E2B84u;
    SET_GPR_U32(ctx, 31, 0x1E2B8Cu);
    ctx->pc = 0x1E2B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B84u;
    // 0x1e2b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1E2B84u, 0x1E2B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2B8Cu;
label_1e2b8c:
    // 0x1e2b8c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e2b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e2b90: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1e2b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e2b94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e2b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2b98: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1E2B98u;
    SET_GPR_U32(ctx, 31, 0x1E2BA0u);
    ctx->pc = 0x1E2B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B98u;
    // 0x1e2b9c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1E2B98u, 0x1E2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2BA0u;
label_1e2ba0:
    // 0x1e2ba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e2ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2ba4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e2ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2ba8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2bac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BB0u;
        // 0x1e2bb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2BB8u;
    // 0x1e2bb8: 0x0  nop
    ctx->pc = 0x1e2bb8u;
    // NOP
    // 0x1e2bbc: 0x0  nop
    ctx->pc = 0x1e2bbcu;
    // NOP
    ctx->pc = 0x1e2bc0u;
}
