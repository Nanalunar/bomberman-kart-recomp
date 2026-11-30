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

// Function: sub_00161980
// Address: 0x161980 - 0x1619d0
void sub_00161980_0x161980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161980_0x161980");
#endif

    switch (ctx->pc) {
        case 0x16199cu: goto label_16199c;
        case 0x1619a4u: goto label_1619a4;
        case 0x1619acu: goto label_1619ac;
        case 0x1619b4u: goto label_1619b4;
        default: break;
    }

    ctx->pc = 0x161980u;

    // 0x161980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x161984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16198c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16198cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x161990: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x161990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161994: 0xc053af8  jal         func_14EBE0
    ctx->pc = 0x161994u;
    SET_GPR_U32(ctx, 31, 0x16199Cu);
    ctx->pc = 0x161998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161994u;
    // 0x161998: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14EBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EBE0u, 0x161994u, 0x16199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16199Cu;
label_16199c:
    // 0x16199c: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x16199Cu;
    SET_GPR_U32(ctx, 31, 0x1619A4u);
    ctx->pc = 0x1619A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16199Cu;
    // 0x1619a0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x16199Cu, 0x1619A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619A4u;
label_1619a4:
    // 0x1619a4: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1619A4u;
    SET_GPR_U32(ctx, 31, 0x1619ACu);
    ctx->pc = 0x1619A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619A4u;
    // 0x1619a8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1619A4u, 0x1619ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619ACu;
label_1619ac:
    // 0x1619ac: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1619ACu;
    SET_GPR_U32(ctx, 31, 0x1619B4u);
    ctx->pc = 0x1619B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619ACu;
    // 0x1619b0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1619ACu, 0x1619B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619B4u;
label_1619b4:
    // 0x1619b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1619b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1619b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1619b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1619bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1619bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1619c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1619c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1619c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1619C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1619C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619C4u;
        // 0x1619c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1619C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1619CCu;
    // 0x1619cc: 0x0  nop
    ctx->pc = 0x1619ccu;
    // NOP
    ctx->pc = 0x1619d0u;
}
