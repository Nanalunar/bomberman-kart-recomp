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

// Function: sub_001A1390
// Address: 0x1a1390 - 0x1a13e0
void sub_001A1390_0x1a1390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1390_0x1a1390");
#endif

    switch (ctx->pc) {
        case 0x1a13a4u: goto label_1a13a4;
        case 0x1a13ccu: goto label_1a13cc;
        default: break;
    }

    ctx->pc = 0x1a1390u;

    // 0x1a1390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1394: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1398: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a139c: 0xc05208c  jal         func_148230
    ctx->pc = 0x1A139Cu;
    SET_GPR_U32(ctx, 31, 0x1A13A4u);
    ctx->pc = 0x1A13A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A139Cu;
    // 0x1a13a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1A139Cu, 0x1A13A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A13A4u;
label_1a13a4:
    // 0x1a13a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A13A4u;
    {
        const bool branch_taken_0x1a13a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A13A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13A4u;
        // 0x1a13a8: 0x102c3c  dsll32      $a1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13a4) {
            ctx->pc = 0x1A13C0u;
            goto label_1a13c0;
        }
    }
    ctx->pc = 0x1A13ACu;
    // 0x1a13ac: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x1a13acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1a13b0: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A13B0u;
    {
        const bool branch_taken_0x1a13b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a13b0) {
            ctx->pc = 0x1A13BCu;
            goto label_1a13bc;
        }
    }
    ctx->pc = 0x1A13B8u;
    // 0x1a13b8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1a13b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1a13bc:
    // 0x1a13bc: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1a13bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
label_1a13c0:
    // 0x1a13c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a13c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a13c4: 0xc067ef0  jal         func_19FBC0
    ctx->pc = 0x1A13C4u;
    SET_GPR_U32(ctx, 31, 0x1A13CCu);
    ctx->pc = 0x1A13C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A13C4u;
    // 0x1a13c8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBC0u, 0x1A13C4u, 0x1A13CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A13CCu;
label_1a13cc:
    // 0x1a13cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a13ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a13d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a13d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a13d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A13D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A13D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13D4u;
        // 0x1a13d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A13D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A13DCu;
    // 0x1a13dc: 0x0  nop
    ctx->pc = 0x1a13dcu;
    // NOP
    ctx->pc = 0x1a13e0u;
}
