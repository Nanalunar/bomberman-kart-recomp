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

// Function: sub_001C9F40
// Address: 0x1c9f40 - 0x1c9fb0
void sub_001C9F40_0x1c9f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9F40_0x1c9f40");
#endif

    switch (ctx->pc) {
        case 0x1c9f58u: goto label_1c9f58;
        case 0x1c9f64u: goto label_1c9f64;
        case 0x1c9f70u: goto label_1c9f70;
        case 0x1c9f7cu: goto label_1c9f7c;
        case 0x1c9f88u: goto label_1c9f88;
        case 0x1c9f98u: goto label_1c9f98;
        default: break;
    }

    ctx->pc = 0x1c9f40u;

    // 0x1c9f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c9f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c9f44: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1c9f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c9f48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c9f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c9f4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c9f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c9f50: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9F50u;
    SET_GPR_U32(ctx, 31, 0x1C9F58u);
    ctx->pc = 0x1C9F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9F50u;
    // 0x1c9f54: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9F50u, 0x1C9F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9F58u;
label_1c9f58:
    // 0x1c9f58: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c9f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c9f5c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9F5Cu;
    SET_GPR_U32(ctx, 31, 0x1C9F64u);
    ctx->pc = 0x1C9F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9F5Cu;
    // 0x1c9f60: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9F5Cu, 0x1C9F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9F64u;
label_1c9f64:
    // 0x1c9f64: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c9f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c9f68: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9F68u;
    SET_GPR_U32(ctx, 31, 0x1C9F70u);
    ctx->pc = 0x1C9F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9F68u;
    // 0x1c9f6c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9F68u, 0x1C9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9F70u;
label_1c9f70:
    // 0x1c9f70: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1c9f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1c9f74: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9F74u;
    SET_GPR_U32(ctx, 31, 0x1C9F7Cu);
    ctx->pc = 0x1C9F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9F74u;
    // 0x1c9f78: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9F74u, 0x1C9F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9F7Cu;
label_1c9f7c:
    // 0x1c9f7c: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1c9f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1c9f80: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C9F80u;
    SET_GPR_U32(ctx, 31, 0x1C9F88u);
    ctx->pc = 0x1C9F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9F80u;
    // 0x1c9f84: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C9F80u, 0x1C9F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9F88u;
label_1c9f88:
    // 0x1c9f88: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c9f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c9f8c: 0xae0202fc  sw          $v0, 0x2FC($s0)
    ctx->pc = 0x1c9f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
    // 0x1c9f90: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C9F90u;
    SET_GPR_U32(ctx, 31, 0x1C9F98u);
    ctx->pc = 0x1C9F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9F90u;
    // 0x1c9f94: 0x24849fb0  addiu       $a0, $a0, -0x6050 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C9F90u, 0x1C9F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9F98u;
label_1c9f98:
    // 0x1c9f98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c9f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9f9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c9f9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9fa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c9fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9FA4u;
        // 0x1c9fa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9FACu;
    // 0x1c9fac: 0x0  nop
    ctx->pc = 0x1c9facu;
    // NOP
    ctx->pc = 0x1c9fb0u;
}
