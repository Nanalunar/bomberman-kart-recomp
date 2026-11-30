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

// Function: sub_00147B30
// Address: 0x147b30 - 0x147ba0
void sub_00147B30_0x147b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147B30_0x147b30");
#endif

    switch (ctx->pc) {
        case 0x147b5cu: goto label_147b5c;
        case 0x147b64u: goto label_147b64;
        case 0x147b7cu: goto label_147b7c;
        default: break;
    }

    ctx->pc = 0x147b30u;

    // 0x147b30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x147b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x147b34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x147b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x147b38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x147b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x147b3c: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x147b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x147b40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x147b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147b44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x147b48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x147b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x147b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147b50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x147b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b54: 0xc051f00  jal         func_147C00
    ctx->pc = 0x147B54u;
    SET_GPR_U32(ctx, 31, 0x147B5Cu);
    ctx->pc = 0x147B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B54u;
    // 0x147b58: 0xa0430104  sb          $v1, 0x104($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 260), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147C00u, 0x147B54u, 0x147B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B5Cu;
label_147b5c:
    // 0x147b5c: 0xc04e424  jal         func_139090
    ctx->pc = 0x147B5Cu;
    SET_GPR_U32(ctx, 31, 0x147B64u);
    ctx->pc = 0x147B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B5Cu;
    // 0x147b60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139090u, 0x147B5Cu, 0x147B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B64u;
label_147b64:
    // 0x147b64: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x147b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x147b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x147b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b6c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x147b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x147b70: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x147b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x147b74: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x147B74u;
    SET_GPR_U32(ctx, 31, 0x147B7Cu);
    ctx->pc = 0x147B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B74u;
    // 0x147b78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x147B74u, 0x147B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B7Cu;
label_147b7c:
    // 0x147b7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x147b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x147b80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x147b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x147b84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x147b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x147b88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x147b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x147B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B8Cu;
        // 0x147b90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147B94u;
    // 0x147b94: 0x0  nop
    ctx->pc = 0x147b94u;
    // NOP
    // 0x147b98: 0x0  nop
    ctx->pc = 0x147b98u;
    // NOP
    // 0x147b9c: 0x0  nop
    ctx->pc = 0x147b9cu;
    // NOP
    ctx->pc = 0x147ba0u;
}
