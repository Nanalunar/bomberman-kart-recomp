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

// Function: sub_00110AE0
// Address: 0x110ae0 - 0x110b38
void sub_00110AE0_0x110ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110AE0_0x110ae0");
#endif

    switch (ctx->pc) {
        case 0x110b00u: goto label_110b00;
        case 0x110b10u: goto label_110b10;
        case 0x110b20u: goto label_110b20;
        case 0x110b28u: goto label_110b28;
        default: break;
    }

    ctx->pc = 0x110ae0u;

    // 0x110ae0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x110ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x110ae4: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x110ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x110ae8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x110ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x110aec: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x110aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x110af0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x110af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x110af4: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x110af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x110af8: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x110AF8u;
    SET_GPR_U32(ctx, 31, 0x110B00u);
    ctx->pc = 0x110AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110AF8u;
    // 0x110afc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x110AF8u, 0x110B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B00u;
label_110b00:
    // 0x110b00: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x110b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x110b04: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x110b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x110b08: 0xc0441f0  jal         func_1107C0
    ctx->pc = 0x110B08u;
    SET_GPR_U32(ctx, 31, 0x110B10u);
    ctx->pc = 0x110B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110B08u;
    // 0x110b0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1107C0u, 0x110B08u, 0x110B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B10u;
label_110b10:
    // 0x110b10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x110b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110b14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x110b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110b18: 0xc044220  jal         func_110880
    ctx->pc = 0x110B18u;
    SET_GPR_U32(ctx, 31, 0x110B20u);
    ctx->pc = 0x110B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110B18u;
    // 0x110b1c: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110880u, 0x110B18u, 0x110B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B20u;
label_110b20:
    // 0x110b20: 0xc0441ba  jal         func_1106E8
    ctx->pc = 0x110B20u;
    SET_GPR_U32(ctx, 31, 0x110B28u);
    ctx->pc = 0x110B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110B20u;
    // 0x110b24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106E8u, 0x110B20u, 0x110B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110B28u;
label_110b28:
    // 0x110b28: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x110b28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x110b2c: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x110b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x110b30: 0x3e00008  jr          $ra
    ctx->pc = 0x110B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B30u;
        // 0x110b34: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110B38u;
}
