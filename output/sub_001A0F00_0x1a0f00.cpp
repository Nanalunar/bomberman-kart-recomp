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

// Function: sub_001A0F00
// Address: 0x1a0f00 - 0x1a0f70
void sub_001A0F00_0x1a0f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0F00_0x1a0f00");
#endif

    switch (ctx->pc) {
        case 0x1a0f2cu: goto label_1a0f2c;
        case 0x1a0f44u: goto label_1a0f44;
        case 0x1a0f50u: goto label_1a0f50;
        default: break;
    }

    ctx->pc = 0x1a0f00u;

    // 0x1a0f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a0f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0f08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0f0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a0f0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0f10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a0f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a0f14: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1a0f14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1a0f18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a0f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0f1c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1a0f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a0f20: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x1a0f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1a0f24: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x1A0F24u;
    SET_GPR_U32(ctx, 31, 0x1A0F2Cu);
    ctx->pc = 0x1A0F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0F24u;
    // 0x1a0f28: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x1A0F24u, 0x1A0F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F2Cu;
label_1a0f2c:
    // 0x1a0f2c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1a0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1a0f30: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0F30u;
    {
        const bool branch_taken_0x1a0f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0f30) {
            ctx->pc = 0x1A0F3Cu;
            goto label_1a0f3c;
        }
    }
    ctx->pc = 0x1A0F38u;
    // 0x1a0f38: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1a0f38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1a0f3c:
    // 0x1a0f3c: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x1A0F3Cu;
    SET_GPR_U32(ctx, 31, 0x1A0F44u);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x1A0F3Cu, 0x1A0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F44u;
label_1a0f44:
    // 0x1a0f44: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0f44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0f48: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0F48u;
    SET_GPR_U32(ctx, 31, 0x1A0F50u);
    ctx->pc = 0x1A0F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0F48u;
    // 0x1a0f4c: 0x24840f70  addiu       $a0, $a0, 0xF70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0F48u, 0x1A0F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F50u;
label_1a0f50:
    // 0x1a0f50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0f54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0f58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F5Cu;
        // 0x1a0f60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0F64u;
    // 0x1a0f64: 0x0  nop
    ctx->pc = 0x1a0f64u;
    // NOP
    // 0x1a0f68: 0x0  nop
    ctx->pc = 0x1a0f68u;
    // NOP
    // 0x1a0f6c: 0x0  nop
    ctx->pc = 0x1a0f6cu;
    // NOP
    ctx->pc = 0x1a0f70u;
}
