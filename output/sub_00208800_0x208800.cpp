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

// Function: sub_00208800
// Address: 0x208800 - 0x2088e0
void sub_00208800_0x208800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208800_0x208800");
#endif

    switch (ctx->pc) {
        case 0x208814u: goto label_208814;
        case 0x20881cu: goto label_20881c;
        case 0x208824u: goto label_208824;
        case 0x208834u: goto label_208834;
        case 0x208880u: goto label_208880;
        case 0x208888u: goto label_208888;
        case 0x208890u: goto label_208890;
        case 0x208898u: goto label_208898;
        case 0x2088a0u: goto label_2088a0;
        case 0x2088a8u: goto label_2088a8;
        case 0x2088b0u: goto label_2088b0;
        case 0x2088c8u: goto label_2088c8;
        default: break;
    }

    ctx->pc = 0x208800u;

    // 0x208800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x208800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x208804: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x208804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x208808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20880c: 0xc082620  jal         func_209880
    ctx->pc = 0x20880Cu;
    SET_GPR_U32(ctx, 31, 0x208814u);
    ctx->pc = 0x209880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209880u, 0x20880Cu, 0x208814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208814u;
label_208814:
    // 0x208814: 0xc086d7c  jal         func_21B5F0
    ctx->pc = 0x208814u;
    SET_GPR_U32(ctx, 31, 0x20881Cu);
    ctx->pc = 0x21B5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B5F0u, 0x208814u, 0x20881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20881Cu;
label_20881c:
    // 0x20881c: 0xc086d94  jal         func_21B650
    ctx->pc = 0x20881Cu;
    SET_GPR_U32(ctx, 31, 0x208824u);
    ctx->pc = 0x21B650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B650u, 0x20881Cu, 0x208824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208824u;
label_208824:
    // 0x208824: 0xaf80946c  sw          $zero, -0x6B94($gp)
    ctx->pc = 0x208824u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939756), GPR_U32(ctx, 0));
    // 0x208828: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x208828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20882c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20882Cu;
    {
        const bool branch_taken_0x20882c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20882c) {
            ctx->pc = 0x208860u;
            goto label_208860;
        }
    }
    ctx->pc = 0x208834u;
label_208834:
    // 0x208834: 0x8f83927c  lw          $v1, -0x6D84($gp)
    ctx->pc = 0x208834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939260)));
    // 0x208838: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x208838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x20883c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x20883cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x208840: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x208840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x208844: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208848: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x208848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x20884c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x20884cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x208850: 0x27829410  addiu       $v0, $gp, -0x6BF0
    ctx->pc = 0x208850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x208854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x208854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x208858: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x208858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x20885c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20885cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_208860:
    // 0x208860: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x208860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x208864: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x208864u;
    {
        const bool branch_taken_0x208864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208864) {
            ctx->pc = 0x208834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208834;
        }
    }
    ctx->pc = 0x20886Cu;
    // 0x20886c: 0x8f82927c  lw          $v0, -0x6D84($gp)
    ctx->pc = 0x20886cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939260)));
    // 0x208870: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x208870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x208874: 0xaf8293ec  sw          $v0, -0x6C14($gp)
    ctx->pc = 0x208874u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939628), GPR_U32(ctx, 2));
    // 0x208878: 0xc0823b0  jal         func_208EC0
    ctx->pc = 0x208878u;
    SET_GPR_U32(ctx, 31, 0x208880u);
    ctx->pc = 0x208EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208EC0u, 0x208878u, 0x208880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208880u;
label_208880:
    // 0x208880: 0xc082fd0  jal         func_20BF40
    ctx->pc = 0x208880u;
    SET_GPR_U32(ctx, 31, 0x208888u);
    ctx->pc = 0x20BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BF40u, 0x208880u, 0x208888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208888u;
label_208888:
    // 0x208888: 0xc082638  jal         func_2098E0
    ctx->pc = 0x208888u;
    SET_GPR_U32(ctx, 31, 0x208890u);
    ctx->pc = 0x2098E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2098E0u, 0x208888u, 0x208890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208890u;
label_208890:
    // 0x208890: 0xc080b58  jal         func_202D60
    ctx->pc = 0x208890u;
    SET_GPR_U32(ctx, 31, 0x208898u);
    ctx->pc = 0x202D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202D60u, 0x208890u, 0x208898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208898u;
label_208898:
    // 0x208898: 0xc081c24  jal         func_207090
    ctx->pc = 0x208898u;
    SET_GPR_U32(ctx, 31, 0x2088A0u);
    ctx->pc = 0x207090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207090u, 0x208898u, 0x2088A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088A0u;
label_2088a0:
    // 0x2088a0: 0xc081f2c  jal         func_207CB0
    ctx->pc = 0x2088A0u;
    SET_GPR_U32(ctx, 31, 0x2088A8u);
    ctx->pc = 0x207CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207CB0u, 0x2088A0u, 0x2088A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088A8u;
label_2088a8:
    // 0x2088a8: 0xc094140  jal         func_250500
    ctx->pc = 0x2088A8u;
    SET_GPR_U32(ctx, 31, 0x2088B0u);
    ctx->pc = 0x250500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250500u, 0x2088A8u, 0x2088B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088B0u;
label_2088b0:
    // 0x2088b0: 0x2404ff60  addiu       $a0, $zero, -0xA0
    ctx->pc = 0x2088b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x2088b4: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x2088b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x2088b8: 0x2406ff88  addiu       $a2, $zero, -0x78
    ctx->pc = 0x2088b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967176));
    // 0x2088bc: 0x24070078  addiu       $a3, $zero, 0x78
    ctx->pc = 0x2088bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x2088c0: 0xc082688  jal         func_209A20
    ctx->pc = 0x2088C0u;
    SET_GPR_U32(ctx, 31, 0x2088C8u);
    ctx->pc = 0x209A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A20u, 0x2088C0u, 0x2088C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2088C8u;
label_2088c8:
    // 0x2088c8: 0xaf809480  sw          $zero, -0x6B80($gp)
    ctx->pc = 0x2088c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939776), GPR_U32(ctx, 0));
    // 0x2088cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2088ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2088d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2088d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2088d4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2088d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2088d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2088D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2088D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2088E0u;
}
