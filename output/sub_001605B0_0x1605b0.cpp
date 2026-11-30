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

// Function: sub_001605B0
// Address: 0x1605b0 - 0x160650
void sub_001605B0_0x1605b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001605B0_0x1605b0");
#endif

    switch (ctx->pc) {
        case 0x1605f0u: goto label_1605f0;
        case 0x160620u: goto label_160620;
        case 0x160628u: goto label_160628;
        default: break;
    }

    ctx->pc = 0x1605b0u;

    // 0x1605b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1605b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1605b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1605b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1605b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1605bc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1605bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1605c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1605c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1605c4: 0x24840500  addiu       $a0, $a0, 0x500
    ctx->pc = 0x1605c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1280));
    // 0x1605c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1605c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1605cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1605ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1605d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1605d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1605d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605d8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1605d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1605dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1605e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1605e4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x1605e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1605e8: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1605E8u;
    SET_GPR_U32(ctx, 31, 0x1605F0u);
    ctx->pc = 0x1605ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1605E8u;
    // 0x1605ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1605E8u, 0x1605F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1605F0u;
label_1605f0:
    // 0x1605f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1605F0u;
    {
        const bool branch_taken_0x1605f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1605f0) {
            ctx->pc = 0x160628u;
            goto label_160628;
        }
    }
    ctx->pc = 0x1605F8u;
    // 0x1605f8: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x1605f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x1605fc: 0x2407ff9c  addiu       $a3, $zero, -0x64
    ctx->pc = 0x1605fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x160600: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x160600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x160604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x160604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160608: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x160608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16060c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16060cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160610: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x160610u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x160614: 0xac520010  sw          $s2, 0x10($v0)
    ctx->pc = 0x160614u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 18));
    // 0x160618: 0xc04accc  jal         func_12B330
    ctx->pc = 0x160618u;
    SET_GPR_U32(ctx, 31, 0x160620u);
    ctx->pc = 0x16061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160618u;
    // 0x16061c: 0xac500014  sw          $s0, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B330u, 0x160618u, 0x160620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160620u;
label_160620:
    // 0x160620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x160620u;
    {
        const bool branch_taken_0x160620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160620u;
        // 0x160624: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160620) {
            ctx->pc = 0x16062Cu;
            goto label_16062c;
        }
    }
    ctx->pc = 0x160628u;
label_160628:
    // 0x160628: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x160628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_16062c:
    // 0x16062c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16062cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160630: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x160630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160634: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160638: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16063c: 0x3e00008  jr          $ra
    ctx->pc = 0x16063Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16063Cu;
        // 0x160640: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16063Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160644u;
    // 0x160644: 0x0  nop
    ctx->pc = 0x160644u;
    // NOP
    // 0x160648: 0x0  nop
    ctx->pc = 0x160648u;
    // NOP
    // 0x16064c: 0x0  nop
    ctx->pc = 0x16064cu;
    // NOP
    ctx->pc = 0x160650u;
}
