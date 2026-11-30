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

// Function: sub_00207860
// Address: 0x207860 - 0x207960
void sub_00207860_0x207860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207860_0x207860");
#endif

    switch (ctx->pc) {
        case 0x2078b4u: goto label_2078b4;
        case 0x2078dcu: goto label_2078dc;
        case 0x207904u: goto label_207904;
        case 0x207914u: goto label_207914;
        case 0x20791cu: goto label_20791c;
        case 0x207924u: goto label_207924;
        default: break;
    }

    ctx->pc = 0x207860u;

    // 0x207860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x207860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x207864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x207864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x207868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x207868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20786c: 0x3c100028  lui         $s0, 0x28
    ctx->pc = 0x20786cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)40 << 16));
    // 0x207870: 0x26102030  addiu       $s0, $s0, 0x2030
    ctx->pc = 0x207870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8240));
    // 0x207874: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x207874u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x28203Eu));
    // 0x207878: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20787c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20787cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207880: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x207880u;
    {
        const bool branch_taken_0x207880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x207880) {
            ctx->pc = 0x20790Cu;
            goto label_20790c;
        }
    }
    ctx->pc = 0x207888u;
    // 0x207888: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x207888u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20788c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20788cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x207890: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x207890u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x207894: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x207894u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x207898: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x207898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20789c: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x20789cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2078a0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2078a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2078a4: 0x8606000a  lh          $a2, 0xA($s0)
    ctx->pc = 0x2078a4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2078a8: 0x8607000c  lh          $a3, 0xC($s0)
    ctx->pc = 0x2078a8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2078ac: 0xc0940e4  jal         func_250390
    ctx->pc = 0x2078ACu;
    SET_GPR_U32(ctx, 31, 0x2078B4u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x2078ACu, 0x2078B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078B4u;
label_2078b4:
    // 0x2078b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2078b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2078b8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2078b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2078bc: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x2078bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2078c0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2078c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2078c4: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x2078c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x2078c8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2078c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2078cc: 0x8606000a  lh          $a2, 0xA($s0)
    ctx->pc = 0x2078ccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2078d0: 0x8607000c  lh          $a3, 0xC($s0)
    ctx->pc = 0x2078d0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2078d4: 0xc0940e4  jal         func_250390
    ctx->pc = 0x2078D4u;
    SET_GPR_U32(ctx, 31, 0x2078DCu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x2078D4u, 0x2078DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078DCu;
label_2078dc:
    // 0x2078dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2078dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2078e0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x2078e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2078e4: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x2078e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2078e8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2078e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2078ec: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x2078ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2078f0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2078f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2078f4: 0x8606000a  lh          $a2, 0xA($s0)
    ctx->pc = 0x2078f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2078f8: 0x8607000c  lh          $a3, 0xC($s0)
    ctx->pc = 0x2078f8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2078fc: 0xc0940e4  jal         func_250390
    ctx->pc = 0x2078FCu;
    SET_GPR_U32(ctx, 31, 0x207904u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x2078FCu, 0x207904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207904u;
label_207904:
    // 0x207904: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207908: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x207908u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
label_20790c:
    // 0x20790c: 0xc081e58  jal         func_207960
    ctx->pc = 0x20790Cu;
    SET_GPR_U32(ctx, 31, 0x207914u);
    ctx->pc = 0x207960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207960u, 0x20790Cu, 0x207914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207914u;
label_207914:
    // 0x207914: 0xc081c44  jal         func_207110
    ctx->pc = 0x207914u;
    SET_GPR_U32(ctx, 31, 0x20791Cu);
    ctx->pc = 0x207110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207110u, 0x207914u, 0x20791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20791Cu;
label_20791c:
    // 0x20791c: 0xc081f44  jal         func_207D10
    ctx->pc = 0x20791Cu;
    SET_GPR_U32(ctx, 31, 0x207924u);
    ctx->pc = 0x207D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207D10u, 0x20791Cu, 0x207924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207924u;
label_207924:
    // 0x207924: 0x8603000a  lh          $v1, 0xA($s0)
    ctx->pc = 0x207924u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x207928: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x207928u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20792c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20792cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x207930: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x207930u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x207934: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x207934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x207938: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207938u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20793c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x20793cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x207940: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x207940u;
    {
        const bool branch_taken_0x207940 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207940) {
            ctx->pc = 0x20794Cu;
            goto label_20794c;
        }
    }
    ctx->pc = 0x207948u;
    // 0x207948: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x207948u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
label_20794c:
    // 0x20794c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20794cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207950: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x207950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207954: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x207954u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x207958: 0x3e00008  jr          $ra
    ctx->pc = 0x207958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207960u;
}
