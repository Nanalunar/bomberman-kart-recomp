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

// Function: sub_00140890
// Address: 0x140890 - 0x140980
void sub_00140890_0x140890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140890_0x140890");
#endif

    switch (ctx->pc) {
        case 0x1408b0u: goto label_1408b0;
        case 0x1408c0u: goto label_1408c0;
        case 0x1408d8u: goto label_1408d8;
        case 0x1408e0u: goto label_1408e0;
        case 0x140904u: goto label_140904;
        case 0x140950u: goto label_140950;
        case 0x140958u: goto label_140958;
        case 0x140968u: goto label_140968;
        default: break;
    }

    ctx->pc = 0x140890u;

    // 0x140890: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x140890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x140894: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x140894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x140898: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14089c: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x14089cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x1408a0: 0xafa50070  sw          $a1, 0x70($sp)
    ctx->pc = 0x1408a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 5));
    // 0x1408a4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1408a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1408a8: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x1408A8u;
    SET_GPR_U32(ctx, 31, 0x1408B0u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x1408A8u, 0x1408B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1408B0u;
label_1408b0:
    // 0x1408b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1408b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1408b4: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x1408b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1408b8: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x1408B8u;
    SET_GPR_U32(ctx, 31, 0x1408C0u);
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x1408B8u, 0x1408C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1408C0u;
label_1408c0:
    // 0x1408c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1408c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1408c4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1408c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1408c8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1408c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1408cc: 0xac43003c  sw          $v1, 0x3C($v0)
    ctx->pc = 0x1408ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 3));
    // 0x1408d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1408D0u;
    {
        const bool branch_taken_0x1408d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1408d0) {
            ctx->pc = 0x1408E4u;
            goto label_1408e4;
        }
    }
    ctx->pc = 0x1408D8u;
label_1408d8:
    // 0x1408d8: 0xc050210  jal         func_140840
    ctx->pc = 0x1408D8u;
    SET_GPR_U32(ctx, 31, 0x1408E0u);
    ctx->pc = 0x140840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140840u, 0x1408D8u, 0x1408E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1408E0u;
label_1408e0:
    // 0x1408e0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1408e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_1408e4:
    // 0x1408e4: 0x0  nop
    ctx->pc = 0x1408e4u;
    // NOP
    // 0x1408e8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1408e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1408ec: 0x0  nop
    ctx->pc = 0x1408ecu;
    // NOP
    // 0x1408f0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1408F0u;
    {
        const bool branch_taken_0x1408f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1408f0) {
            ctx->pc = 0x1408D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1408d8;
        }
    }
    ctx->pc = 0x1408F8u;
    // 0x1408f8: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x1408f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1408fc: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1408fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140900: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x140900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_140904:
    // 0x140904: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x140904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x140908: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x140908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x14090c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x14090cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x140910: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x140910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x140914: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x140914u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x140918: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x140918u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x14091c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x14091cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x140920: 0x1c80fff8  bgtz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x140920u;
    {
        const bool branch_taken_0x140920 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x140920) {
            ctx->pc = 0x140904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140904;
        }
    }
    ctx->pc = 0x140928u;
    // 0x140928: 0x8f8290fc  lw          $v0, -0x6F04($gp)
    ctx->pc = 0x140928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938876)));
    // 0x14092c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14092cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x140930: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x140930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x140934: 0xaf8290fc  sw          $v0, -0x6F04($gp)
    ctx->pc = 0x140934u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938876), GPR_U32(ctx, 2));
    // 0x140938: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x140938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x14093c: 0x24847100  addiu       $a0, $a0, 0x7100
    ctx->pc = 0x14093cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28928));
    // 0x140940: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x140940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x140944: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x140944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140948: 0xc044aea  jal         func_112BA8
    ctx->pc = 0x140948u;
    SET_GPR_U32(ctx, 31, 0x140950u);
    ctx->pc = 0x112BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BA8u, 0x140948u, 0x140950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140950u;
label_140950:
    // 0x140950: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x140950u;
    SET_GPR_U32(ctx, 31, 0x140958u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x140950u, 0x140958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140958u;
label_140958:
    // 0x140958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x140958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14095c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14095cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140960: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x140960u;
    SET_GPR_U32(ctx, 31, 0x140968u);
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x140960u, 0x140968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140968u;
label_140968:
    // 0x140968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x140968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14096c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14096cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140970: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x140970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x140974: 0x3e00008  jr          $ra
    ctx->pc = 0x140974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14097Cu;
    // 0x14097c: 0x0  nop
    ctx->pc = 0x14097cu;
    // NOP
    ctx->pc = 0x140980u;
}
