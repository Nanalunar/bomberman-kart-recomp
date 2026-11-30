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

// Function: sub_00206550
// Address: 0x206550 - 0x2065d0
void sub_00206550_0x206550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206550_0x206550");
#endif

    switch (ctx->pc) {
        case 0x20657cu: goto label_20657c;
        case 0x206584u: goto label_206584;
        case 0x2065a0u: goto label_2065a0;
        case 0x2065a8u: goto label_2065a8;
        case 0x2065b4u: goto label_2065b4;
        default: break;
    }

    ctx->pc = 0x206550u;

    // 0x206550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x206550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x206554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x206554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x206558: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x206558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20655c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20655cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206560: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x206560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x206564: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x206564u;
    {
        const bool branch_taken_0x206564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206564) {
            ctx->pc = 0x206584u;
            goto label_206584;
        }
    }
    ctx->pc = 0x20656Cu;
    // 0x20656c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20656cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206570: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x206570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x206574: 0xc0817ac  jal         func_205EB0
    ctx->pc = 0x206574u;
    SET_GPR_U32(ctx, 31, 0x20657Cu);
    ctx->pc = 0x205EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205EB0u, 0x206574u, 0x20657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20657Cu;
label_20657c:
    // 0x20657c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x20657Cu;
    {
        const bool branch_taken_0x20657c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20657c) {
            ctx->pc = 0x2065B4u;
            goto label_2065b4;
        }
    }
    ctx->pc = 0x206584u;
label_206584:
    // 0x206584: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x206584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206588: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x206588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x20658c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20658Cu;
    {
        const bool branch_taken_0x20658c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20658c) {
            ctx->pc = 0x2065A8u;
            goto label_2065a8;
        }
    }
    ctx->pc = 0x206594u;
    // 0x206594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206598: 0xc04fa74  jal         func_13E9D0
    ctx->pc = 0x206598u;
    SET_GPR_U32(ctx, 31, 0x2065A0u);
    ctx->pc = 0x13E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E9D0u, 0x206598u, 0x2065A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065A0u;
label_2065a0:
    // 0x2065a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2065A0u;
    {
        const bool branch_taken_0x2065a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2065a0) {
            ctx->pc = 0x2065B4u;
            goto label_2065b4;
        }
    }
    ctx->pc = 0x2065A8u;
label_2065a8:
    // 0x2065a8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2065a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2065ac: 0xc04fa74  jal         func_13E9D0
    ctx->pc = 0x2065ACu;
    SET_GPR_U32(ctx, 31, 0x2065B4u);
    ctx->pc = 0x13E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E9D0u, 0x2065ACu, 0x2065B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2065B4u;
label_2065b4:
    // 0x2065b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2065b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2065b8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2065b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2065bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2065BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2065BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2065C4u;
    // 0x2065c4: 0x0  nop
    ctx->pc = 0x2065c4u;
    // NOP
    // 0x2065c8: 0x0  nop
    ctx->pc = 0x2065c8u;
    // NOP
    // 0x2065cc: 0x0  nop
    ctx->pc = 0x2065ccu;
    // NOP
    ctx->pc = 0x2065d0u;
}
