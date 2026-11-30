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

// Function: sub_001579F0
// Address: 0x1579f0 - 0x157a70
void sub_001579F0_0x1579f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001579F0_0x1579f0");
#endif

    switch (ctx->pc) {
        case 0x157a08u: goto label_157a08;
        case 0x157a10u: goto label_157a10;
        case 0x157a18u: goto label_157a18;
        case 0x157a20u: goto label_157a20;
        case 0x157a28u: goto label_157a28;
        case 0x157a3cu: goto label_157a3c;
        case 0x157a44u: goto label_157a44;
        case 0x157a50u: goto label_157a50;
        default: break;
    }

    ctx->pc = 0x1579f0u;

    // 0x1579f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1579f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1579f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1579f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1579f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1579f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1579fc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1579fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x157a00: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x157A00u;
    SET_GPR_U32(ctx, 31, 0x157A08u);
    ctx->pc = 0x157A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A00u;
    // 0x157a04: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x157A00u, 0x157A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A08u;
label_157a08:
    // 0x157a08: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x157A08u;
    SET_GPR_U32(ctx, 31, 0x157A10u);
    ctx->pc = 0x157A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A08u;
    // 0x157a0c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x157A08u, 0x157A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A10u;
label_157a10:
    // 0x157a10: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x157A10u;
    SET_GPR_U32(ctx, 31, 0x157A18u);
    ctx->pc = 0x157A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A10u;
    // 0x157a14: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x157A10u, 0x157A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A18u;
label_157a18:
    // 0x157a18: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x157A18u;
    SET_GPR_U32(ctx, 31, 0x157A20u);
    ctx->pc = 0x157A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A18u;
    // 0x157a1c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x157A18u, 0x157A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A20u;
label_157a20:
    // 0x157a20: 0xc04fb38  jal         func_13ECE0
    ctx->pc = 0x157A20u;
    SET_GPR_U32(ctx, 31, 0x157A28u);
    ctx->pc = 0x13ECE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECE0u, 0x157A20u, 0x157A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A28u;
label_157a28:
    // 0x157a28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x157a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157a2c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x157A2Cu;
    {
        const bool branch_taken_0x157a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x157a2c) {
            ctx->pc = 0x157A3Cu;
            goto label_157a3c;
        }
    }
    ctx->pc = 0x157A34u;
    // 0x157a34: 0xc059590  jal         func_165640
    ctx->pc = 0x157A34u;
    SET_GPR_U32(ctx, 31, 0x157A3Cu);
    ctx->pc = 0x165640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165640u, 0x157A34u, 0x157A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A3Cu;
label_157a3c:
    // 0x157a3c: 0xc0500e0  jal         func_140380
    ctx->pc = 0x157A3Cu;
    SET_GPR_U32(ctx, 31, 0x157A44u);
    ctx->pc = 0x157A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A3Cu;
    // 0x157a40: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x157A3Cu, 0x157A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A44u;
label_157a44:
    // 0x157a44: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x157a44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x157a48: 0xc0500e0  jal         func_140380
    ctx->pc = 0x157A48u;
    SET_GPR_U32(ctx, 31, 0x157A50u);
    ctx->pc = 0x157A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157A48u;
    // 0x157a4c: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x157A48u, 0x157A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157A50u;
label_157a50:
    // 0x157a50: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x157a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x157a54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x157a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x157a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157a5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157a60: 0x3e00008  jr          $ra
    ctx->pc = 0x157A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157A60u;
        // 0x157a64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157A68u;
    // 0x157a68: 0x0  nop
    ctx->pc = 0x157a68u;
    // NOP
    // 0x157a6c: 0x0  nop
    ctx->pc = 0x157a6cu;
    // NOP
    ctx->pc = 0x157a70u;
}
