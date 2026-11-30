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

// Function: sub_0021C520
// Address: 0x21c520 - 0x21c660
void sub_0021C520_0x21c520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C520_0x21c520");
#endif

    switch (ctx->pc) {
        case 0x21c530u: goto label_21c530;
        case 0x21c584u: goto label_21c584;
        case 0x21c5d8u: goto label_21c5d8;
        case 0x21c640u: goto label_21c640;
        default: break;
    }

    ctx->pc = 0x21c520u;

    // 0x21c520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21c520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21c524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21c524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21c528: 0xc082698  jal         func_209A60
    ctx->pc = 0x21C528u;
    SET_GPR_U32(ctx, 31, 0x21C530u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x21C528u, 0x21C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C530u;
label_21c530:
    // 0x21c530: 0xaf82951c  sw          $v0, -0x6AE4($gp)
    ctx->pc = 0x21c530u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939932), GPR_U32(ctx, 2));
    // 0x21c534: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c538: 0x8f82951c  lw          $v0, -0x6AE4($gp)
    ctx->pc = 0x21c538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939932)));
    // 0x21c53c: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x21c53cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c540: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c544: 0x8f82951c  lw          $v0, -0x6AE4($gp)
    ctx->pc = 0x21c544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939932)));
    // 0x21c548: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x21c548u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c54c: 0x240300d9  addiu       $v1, $zero, 0xD9
    ctx->pc = 0x21c54cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    // 0x21c550: 0x8f82951c  lw          $v0, -0x6AE4($gp)
    ctx->pc = 0x21c550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939932)));
    // 0x21c554: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x21c554u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c558: 0x2403ffe0  addiu       $v1, $zero, -0x20
    ctx->pc = 0x21c558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x21c55c: 0x8f82951c  lw          $v0, -0x6AE4($gp)
    ctx->pc = 0x21c55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939932)));
    // 0x21c560: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21c560u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c564: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21c564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21c568: 0x8f82951c  lw          $v0, -0x6AE4($gp)
    ctx->pc = 0x21c568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939932)));
    // 0x21c56c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21c56cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c570: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x21c570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x21c574: 0x8f82951c  lw          $v0, -0x6AE4($gp)
    ctx->pc = 0x21c574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939932)));
    // 0x21c578: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x21c578u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c57c: 0xc082698  jal         func_209A60
    ctx->pc = 0x21C57Cu;
    SET_GPR_U32(ctx, 31, 0x21C584u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x21C57Cu, 0x21C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C584u;
label_21c584:
    // 0x21c584: 0xaf829518  sw          $v0, -0x6AE8($gp)
    ctx->pc = 0x21c584u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939928), GPR_U32(ctx, 2));
    // 0x21c588: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c58c: 0x8f829518  lw          $v0, -0x6AE8($gp)
    ctx->pc = 0x21c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939928)));
    // 0x21c590: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x21c590u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c594: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c598: 0x8f829518  lw          $v0, -0x6AE8($gp)
    ctx->pc = 0x21c598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939928)));
    // 0x21c59c: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x21c59cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c5a0: 0x240300f2  addiu       $v1, $zero, 0xF2
    ctx->pc = 0x21c5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    // 0x21c5a4: 0x8f829518  lw          $v0, -0x6AE8($gp)
    ctx->pc = 0x21c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939928)));
    // 0x21c5a8: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x21c5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c5ac: 0x2403ffe0  addiu       $v1, $zero, -0x20
    ctx->pc = 0x21c5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x21c5b0: 0x8f829518  lw          $v0, -0x6AE8($gp)
    ctx->pc = 0x21c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939928)));
    // 0x21c5b4: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21c5b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c5b8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x21c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21c5bc: 0x8f829518  lw          $v0, -0x6AE8($gp)
    ctx->pc = 0x21c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939928)));
    // 0x21c5c0: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21c5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c5c4: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x21c5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x21c5c8: 0x8f829518  lw          $v0, -0x6AE8($gp)
    ctx->pc = 0x21c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939928)));
    // 0x21c5cc: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x21c5ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c5d0: 0xc082698  jal         func_209A60
    ctx->pc = 0x21C5D0u;
    SET_GPR_U32(ctx, 31, 0x21C5D8u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x21C5D0u, 0x21C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C5D8u;
label_21c5d8:
    // 0x21c5d8: 0xaf829514  sw          $v0, -0x6AEC($gp)
    ctx->pc = 0x21c5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939924), GPR_U32(ctx, 2));
    // 0x21c5dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c5e0: 0x8f829514  lw          $v0, -0x6AEC($gp)
    ctx->pc = 0x21c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939924)));
    // 0x21c5e4: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x21c5e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c5e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c5ec: 0x8f829514  lw          $v0, -0x6AEC($gp)
    ctx->pc = 0x21c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939924)));
    // 0x21c5f0: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x21c5f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c5f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21c5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21c5f8: 0x8422ca84  lh          $v0, -0x357C($at)
    ctx->pc = 0x21c5f8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA84u));
    // 0x21c5fc: 0x244200ec  addiu       $v0, $v0, 0xEC
    ctx->pc = 0x21c5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 236));
    // 0x21c600: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21c600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c604: 0x8f829514  lw          $v0, -0x6AEC($gp)
    ctx->pc = 0x21c604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939924)));
    // 0x21c608: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x21c608u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c60c: 0x8f829514  lw          $v0, -0x6AEC($gp)
    ctx->pc = 0x21c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939924)));
    // 0x21c610: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x21c610u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21c614: 0x2403ffa8  addiu       $v1, $zero, -0x58
    ctx->pc = 0x21c614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967208));
    // 0x21c618: 0x8f829514  lw          $v0, -0x6AEC($gp)
    ctx->pc = 0x21c618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939924)));
    // 0x21c61c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21c61cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c620: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x21c620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x21c624: 0x8f829514  lw          $v0, -0x6AEC($gp)
    ctx->pc = 0x21c624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939924)));
    // 0x21c628: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x21c628u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c62c: 0x3c040022  lui         $a0, 0x22
    ctx->pc = 0x21c62cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34 << 16));
    // 0x21c630: 0x2484b880  addiu       $a0, $a0, -0x4780
    ctx->pc = 0x21c630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948992));
    // 0x21c634: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21c634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c638: 0xc082ff0  jal         func_20BFC0
    ctx->pc = 0x21C638u;
    SET_GPR_U32(ctx, 31, 0x21C640u);
    ctx->pc = 0x20BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BFC0u, 0x21C638u, 0x21C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C640u;
label_21c640:
    // 0x21c640: 0xaf829510  sw          $v0, -0x6AF0($gp)
    ctx->pc = 0x21c640u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939920), GPR_U32(ctx, 2));
    // 0x21c644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21c644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c648: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21c648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21c64c: 0x3e00008  jr          $ra
    ctx->pc = 0x21C64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C654u;
    // 0x21c654: 0x0  nop
    ctx->pc = 0x21c654u;
    // NOP
    // 0x21c658: 0x0  nop
    ctx->pc = 0x21c658u;
    // NOP
    // 0x21c65c: 0x0  nop
    ctx->pc = 0x21c65cu;
    // NOP
    ctx->pc = 0x21c660u;
}
