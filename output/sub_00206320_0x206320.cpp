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

// Function: sub_00206320
// Address: 0x206320 - 0x2063f0
void sub_00206320_0x206320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206320_0x206320");
#endif

    switch (ctx->pc) {
        case 0x20633cu: goto label_20633c;
        case 0x206348u: goto label_206348;
        case 0x206354u: goto label_206354;
        case 0x206360u: goto label_206360;
        case 0x20636cu: goto label_20636c;
        case 0x206374u: goto label_206374;
        case 0x206380u: goto label_206380;
        case 0x2063a4u: goto label_2063a4;
        case 0x2063bcu: goto label_2063bc;
        case 0x2063ccu: goto label_2063cc;
        default: break;
    }

    ctx->pc = 0x206320u;

    // 0x206320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x206320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x206324: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x206324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x206328: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x206328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20632c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20632cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x206330: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x206330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x206334: 0xc046670  jal         func_1199C0
    ctx->pc = 0x206334u;
    SET_GPR_U32(ctx, 31, 0x20633Cu);
    ctx->pc = 0x1199C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199C0u, 0x206334u, 0x20633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20633Cu;
label_20633c:
    // 0x20633c: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x20633cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x206340: 0xc046674  jal         func_1199D0
    ctx->pc = 0x206340u;
    SET_GPR_U32(ctx, 31, 0x206348u);
    ctx->pc = 0x1199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199D0u, 0x206340u, 0x206348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206348u;
label_206348:
    // 0x206348: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x206348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x20634c: 0xc046660  jal         func_119980
    ctx->pc = 0x20634Cu;
    SET_GPR_U32(ctx, 31, 0x206354u);
    ctx->pc = 0x119980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119980u, 0x20634Cu, 0x206354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206354u;
label_206354:
    // 0x206354: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x206354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x206358: 0xc046664  jal         func_119990
    ctx->pc = 0x206358u;
    SET_GPR_U32(ctx, 31, 0x206360u);
    ctx->pc = 0x119990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119990u, 0x206358u, 0x206360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206360u;
label_206360:
    // 0x206360: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x206360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206364: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x206364u;
    {
        const bool branch_taken_0x206364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206364) {
            ctx->pc = 0x2063A8u;
            goto label_2063a8;
        }
    }
    ctx->pc = 0x20636Cu;
label_20636c:
    // 0x20636c: 0xc046658  jal         func_119960
    ctx->pc = 0x20636Cu;
    SET_GPR_U32(ctx, 31, 0x206374u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x20636Cu, 0x206374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206374u;
label_206374:
    // 0x206374: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206378: 0xc04665c  jal         func_119970
    ctx->pc = 0x206378u;
    SET_GPR_U32(ctx, 31, 0x206380u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x206378u, 0x206380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206380u;
label_206380:
    // 0x206380: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x206380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x206384: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x206384u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x206388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x206388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20638c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20638cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206390: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x206390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206394: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x206394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206398: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x206398u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20639c: 0xc046790  jal         func_119E40
    ctx->pc = 0x20639Cu;
    SET_GPR_U32(ctx, 31, 0x2063A4u);
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x20639Cu, 0x2063A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063A4u;
label_2063a4:
    // 0x2063a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2063a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2063a8:
    // 0x2063a8: 0x2a02001c  slti        $v0, $s0, 0x1C
    ctx->pc = 0x2063a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2063ac: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2063ACu;
    {
        const bool branch_taken_0x2063ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2063ac) {
            ctx->pc = 0x20636Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20636c;
        }
    }
    ctx->pc = 0x2063B4u;
    // 0x2063b4: 0xc086dac  jal         func_21B6B0
    ctx->pc = 0x2063B4u;
    SET_GPR_U32(ctx, 31, 0x2063BCu);
    ctx->pc = 0x21B6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B6B0u, 0x2063B4u, 0x2063BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063BCu;
label_2063bc:
    // 0x2063bc: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x2063bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x2063c0: 0x248463f0  addiu       $a0, $a0, 0x63F0
    ctx->pc = 0x2063c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25584));
    // 0x2063c4: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x2063C4u;
    SET_GPR_U32(ctx, 31, 0x2063CCu);
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x2063C4u, 0x2063CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063CCu;
label_2063cc:
    // 0x2063cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2063ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2063d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2063d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2063d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2063d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2063d8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2063d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2063dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2063DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2063DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2063E4u;
    // 0x2063e4: 0x0  nop
    ctx->pc = 0x2063e4u;
    // NOP
    // 0x2063e8: 0x0  nop
    ctx->pc = 0x2063e8u;
    // NOP
    // 0x2063ec: 0x0  nop
    ctx->pc = 0x2063ecu;
    // NOP
    ctx->pc = 0x2063f0u;
}
