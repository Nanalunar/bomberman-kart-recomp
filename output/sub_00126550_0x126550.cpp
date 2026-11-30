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

// Function: sub_00126550
// Address: 0x126550 - 0x1265a0
void sub_00126550_0x126550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126550_0x126550");
#endif

    switch (ctx->pc) {
        case 0x126564u: goto label_126564;
        case 0x12657cu: goto label_12657c;
        case 0x126588u: goto label_126588;
        default: break;
    }

    ctx->pc = 0x126550u;

    // 0x126550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x126550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x126554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x126554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x126558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12655c: 0xc049944  jal         func_126510
    ctx->pc = 0x12655Cu;
    SET_GPR_U32(ctx, 31, 0x126564u);
    ctx->pc = 0x126560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12655Cu;
    // 0x126560: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x12655Cu, 0x126564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126564u;
label_126564:
    // 0x126564: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x126564u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x126568: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x126568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x12656c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x12656cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126570: 0x26060080  addiu       $a2, $s0, 0x80
    ctx->pc = 0x126570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x126574: 0xc04604a  jal         func_118128
    ctx->pc = 0x126574u;
    SET_GPR_U32(ctx, 31, 0x12657Cu);
    ctx->pc = 0x126578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126574u;
    // 0x126578: 0x7e020100  sq          $v0, 0x100($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 256), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x126574u, 0x12657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12657Cu;
label_12657c:
    // 0x12657c: 0x26040120  addiu       $a0, $s0, 0x120
    ctx->pc = 0x12657cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    // 0x126580: 0xc046102  jal         func_118408
    ctx->pc = 0x126580u;
    SET_GPR_U32(ctx, 31, 0x126588u);
    ctx->pc = 0x126584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126580u;
    // 0x126584: 0x26050080  addiu       $a1, $s0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x126580u, 0x126588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126588u;
label_126588:
    // 0x126588: 0xe6000130  swc1        $f0, 0x130($s0)
    ctx->pc = 0x126588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 304), bits); }
    // 0x12658c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12658cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126590: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126594: 0x3e00008  jr          $ra
    ctx->pc = 0x126594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126594u;
        // 0x126598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12659Cu;
    // 0x12659c: 0x0  nop
    ctx->pc = 0x12659cu;
    // NOP
    ctx->pc = 0x1265a0u;
}
