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

// Function: sub_0010AF50
// Address: 0x10af50 - 0x10afc8
void sub_0010AF50_0x10af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AF50_0x10af50");
#endif

    switch (ctx->pc) {
        case 0x10af64u: goto label_10af64;
        case 0x10af78u: goto label_10af78;
        case 0x10af9cu: goto label_10af9c;
        case 0x10afa4u: goto label_10afa4;
        default: break;
    }

    ctx->pc = 0x10af50u;

    // 0x10af50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10af50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10af54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10af54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10af58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10af58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10af5c: 0xc042ba4  jal         func_10AE90
    ctx->pc = 0x10AF5Cu;
    SET_GPR_U32(ctx, 31, 0x10AF64u);
    ctx->pc = 0x10AF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AF5Cu;
    // 0x10af60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AE90u, 0x10AF5Cu, 0x10AF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AF64u;
label_10af64:
    // 0x10af64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10af64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10af68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10af68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10af6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10af6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10af70: 0x8040630  j           func_1018C0
    ctx->pc = 0x10AF70u;
    ctx->pc = 0x10AF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AF70u;
    // 0x10af74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1018C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1018C0u, 0x10AF70u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10AF78u;
label_10af78:
    // 0x10af78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10af78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10af7c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x10af7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10af80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10af80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10af84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10af84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10af88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10af88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10af8c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x10af8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x10af90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10af90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10af94: 0xc042b5e  jal         func_10AD78
    ctx->pc = 0x10AF94u;
    SET_GPR_U32(ctx, 31, 0x10AF9Cu);
    ctx->pc = 0x10AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AF94u;
    // 0x10af98: 0x248415e0  addiu       $a0, $a0, 0x15E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD78u, 0x10AF94u, 0x10AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AF9Cu;
label_10af9c:
    // 0x10af9c: 0xc042ba4  jal         func_10AE90
    ctx->pc = 0x10AF9Cu;
    SET_GPR_U32(ctx, 31, 0x10AFA4u);
    ctx->pc = 0x10AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AE90u, 0x10AF9Cu, 0x10AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AFA4u;
label_10afa4:
    // 0x10afa4: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x10afa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x10afa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10afa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10afac: 0x8c456358  lw          $a1, 0x6358($v0)
    ctx->pc = 0x10afacu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x256358u));
    // 0x10afb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10afb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10afb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10afb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10afb8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x10afb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x10afbc: 0x8040830  j           func_1020C0
    ctx->pc = 0x10AFBCu;
    ctx->pc = 0x10AFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AFBCu;
    // 0x10afc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1020C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1020C0u, 0x10AFBCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10AFC4u;
    // 0x10afc4: 0x0  nop
    ctx->pc = 0x10afc4u;
    // NOP
    ctx->pc = 0x10afc8u;
}
