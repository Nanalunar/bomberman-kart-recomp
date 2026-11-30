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

// Function: sub_002505B0
// Address: 0x2505b0 - 0x250660
void sub_002505B0_0x2505b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002505B0_0x2505b0");
#endif

    switch (ctx->pc) {
        case 0x2505c4u: goto label_2505c4;
        case 0x2505ccu: goto label_2505cc;
        case 0x2505e0u: goto label_2505e0;
        case 0x250608u: goto label_250608;
        case 0x250628u: goto label_250628;
        case 0x250644u: goto label_250644;
        default: break;
    }

    ctx->pc = 0x2505b0u;

    // 0x2505b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2505b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2505b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2505b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2505b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2505b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2505bc: 0xc082538  jal         func_2094E0
    ctx->pc = 0x2505BCu;
    SET_GPR_U32(ctx, 31, 0x2505C4u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x2505BCu, 0x2505C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505C4u;
label_2505c4:
    // 0x2505c4: 0xc083a48  jal         func_20E920
    ctx->pc = 0x2505C4u;
    SET_GPR_U32(ctx, 31, 0x2505CCu);
    ctx->pc = 0x20E920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E920u, 0x2505C4u, 0x2505CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2505CCu;
label_2505cc:
    // 0x2505cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2505ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2505d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2505d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2505d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2505d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2505d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2505D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2505D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2505E0u;
label_2505e0:
    // 0x2505e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2505e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2505e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2505e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2505e8: 0x24040085  addiu       $a0, $zero, 0x85
    ctx->pc = 0x2505e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x2505ec: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x2505ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x2505f0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2505f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2505f4: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2505f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2505f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2505f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2505fc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2505fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250600: 0xc085ad4  jal         func_216B50
    ctx->pc = 0x250600u;
    SET_GPR_U32(ctx, 31, 0x250608u);
    ctx->pc = 0x216B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216B50u, 0x250600u, 0x250608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250608u;
label_250608:
    // 0x250608: 0x24040086  addiu       $a0, $zero, 0x86
    ctx->pc = 0x250608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x25060c: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x25060cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x250610: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x250610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x250614: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x250614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x250618: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x250618u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25061c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x25061cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250620: 0xc085ad4  jal         func_216B50
    ctx->pc = 0x250620u;
    SET_GPR_U32(ctx, 31, 0x250628u);
    ctx->pc = 0x216B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216B50u, 0x250620u, 0x250628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250628u;
label_250628:
    // 0x250628: 0x8783939c  lh          $v1, -0x6C64($gp)
    ctx->pc = 0x250628u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939548)));
    // 0x25062c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25062Cu;
    {
        const bool branch_taken_0x25062c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25062c) {
            ctx->pc = 0x250648u;
            goto label_250648;
        }
    }
    ctx->pc = 0x250634u;
    // 0x250634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250638: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x250638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25063c: 0xc0850bc  jal         func_2142F0
    ctx->pc = 0x25063Cu;
    SET_GPR_U32(ctx, 31, 0x250644u);
    ctx->pc = 0x2142F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142F0u, 0x25063Cu, 0x250644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250644u;
label_250644:
    // 0x250644: 0xa780939c  sh          $zero, -0x6C64($gp)
    ctx->pc = 0x250644u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939548), (uint16_t)GPR_U32(ctx, 0));
label_250648:
    // 0x250648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25064c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x25064cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250650: 0x3e00008  jr          $ra
    ctx->pc = 0x250650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250658u;
    // 0x250658: 0x0  nop
    ctx->pc = 0x250658u;
    // NOP
    // 0x25065c: 0x0  nop
    ctx->pc = 0x25065cu;
    // NOP
    ctx->pc = 0x250660u;
}
