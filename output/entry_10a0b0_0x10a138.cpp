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

// Function: entry_10a0b0
// Address: 0x10a0b0 - 0x10a138
void entry_10a0b0_0x10a138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10a0b0_0x10a138");
#endif

    switch (ctx->pc) {
        case 0x10a0d8u: goto label_10a0d8;
        case 0x10a108u: goto label_10a108;
        case 0x10a110u: goto label_10a110;
        case 0x10a120u: goto label_10a120;
        default: break;
    }

    ctx->pc = 0x10a0b0u;

    // 0x10a0b0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x10a0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a0b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a0b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10a0b8: 0x24c4ffff  addiu       $a0, $a2, -0x1
    ctx->pc = 0x10a0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x10a0bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10a0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10a0c0: 0x2c82000d  sltiu       $v0, $a0, 0xD
    ctx->pc = 0x10a0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x10a0c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10A0C4u;
    {
        const bool branch_taken_0x10a0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10A0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A0C4u;
        // 0x10a0c8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a0c4) {
            ctx->pc = 0x10A0D8u;
            goto label_10a0d8;
        }
    }
    ctx->pc = 0x10A0CCu;
    // 0x10a0cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10a0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10a0d0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x10A0D0u;
    {
        const bool branch_taken_0x10a0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A0D0u;
        // 0x10a0d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a0d0) {
            ctx->pc = 0x10A124u;
            goto label_10a124;
        }
    }
    ctx->pc = 0x10A0D8u;
label_10a0d8:
    // 0x10a0d8: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10a0dc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x10a0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x10a0e0: 0x24426318  addiu       $v0, $v0, 0x6318
    ctx->pc = 0x10a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25368));
    // 0x10a0e4: 0x2c840003  sltiu       $a0, $a0, 0x3
    ctx->pc = 0x10a0e4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x10a0e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10a0ec: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x10a0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10a0f0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10A0F0u;
    {
        const bool branch_taken_0x10a0f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A0F0u;
        // 0x10a0f4: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a0f0) {
            ctx->pc = 0x10A110u;
            goto label_10a110;
        }
    }
    ctx->pc = 0x10A0F8u;
    // 0x10a0f8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10a0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10a0fc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x10a0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a100: 0xc040654  jal         func_101950
    ctx->pc = 0x10A100u;
    SET_GPR_U32(ctx, 31, 0x10A108u);
    ctx->pc = 0x10A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A100u;
    // 0x10a104: 0x24a5a7c0  addiu       $a1, $a1, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101950u, 0x10A100u, 0x10A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A108u;
label_10a108:
    // 0x10a108: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10A108u;
    {
        const bool branch_taken_0x10a108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A108u;
        // 0x10a10c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a108) {
            ctx->pc = 0x10A124u;
            goto label_10a124;
        }
    }
    ctx->pc = 0x10A110u;
label_10a110:
    // 0x10a110: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10a110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10a114: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x10a114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a118: 0xc040658  jal         func_101960
    ctx->pc = 0x10A118u;
    SET_GPR_U32(ctx, 31, 0x10A120u);
    ctx->pc = 0x10A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A118u;
    // 0x10a11c: 0x24a5a7c0  addiu       $a1, $a1, -0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101960u, 0x10A118u, 0x10A120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A120u;
label_10a120:
    // 0x10a120: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10a120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10a124:
    // 0x10a124: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10a124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a128: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a128u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a12c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A12Cu;
        // 0x10a130: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A134u;
    // 0x10a134: 0x0  nop
    ctx->pc = 0x10a134u;
    // NOP
    ctx->pc = 0x10a138u;
}
