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

// Function: sub_001DD4A0
// Address: 0x1dd4a0 - 0x1dd530
void sub_001DD4A0_0x1dd4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD4A0_0x1dd4a0");
#endif

    switch (ctx->pc) {
        case 0x1dd4b8u: goto label_1dd4b8;
        case 0x1dd4c4u: goto label_1dd4c4;
        case 0x1dd4d0u: goto label_1dd4d0;
        case 0x1dd518u: goto label_1dd518;
        default: break;
    }

    ctx->pc = 0x1dd4a0u;

    // 0x1dd4a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dd4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dd4a4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1dd4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1dd4a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dd4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dd4ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd4b0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DD4B0u;
    SET_GPR_U32(ctx, 31, 0x1DD4B8u);
    ctx->pc = 0x1DD4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD4B0u;
    // 0x1dd4b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DD4B0u, 0x1DD4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD4B8u;
label_1dd4b8:
    // 0x1dd4b8: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1dd4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1dd4bc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DD4BCu;
    SET_GPR_U32(ctx, 31, 0x1DD4C4u);
    ctx->pc = 0x1DD4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD4BCu;
    // 0x1dd4c0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DD4BCu, 0x1DD4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD4C4u;
label_1dd4c4:
    // 0x1dd4c4: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1dd4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1dd4c8: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DD4C8u;
    SET_GPR_U32(ctx, 31, 0x1DD4D0u);
    ctx->pc = 0x1DD4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD4C8u;
    // 0x1dd4cc: 0x24040fd0  addiu       $a0, $zero, 0xFD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DD4C8u, 0x1DD4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD4D0u;
label_1dd4d0:
    // 0x1dd4d0: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1dd4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1dd4d4: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dd4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dd4d8: 0x8e0302ec  lw          $v1, 0x2EC($s0)
    ctx->pc = 0x1dd4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1dd4dc: 0x2484d530  addiu       $a0, $a0, -0x2AD0
    ctx->pc = 0x1dd4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956336));
    // 0x1dd4e0: 0x8e0202f0  lw          $v0, 0x2F0($s0)
    ctx->pc = 0x1dd4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
    // 0x1dd4e4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1dd4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1dd4e8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1dd4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x1dd4ec: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1dd4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1dd4f0: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x1dd4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x1dd4f4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1dd4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1dd4f8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1dd4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1dd4fc: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1dd4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1dd500: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x1dd500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x1dd504: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1dd504u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1dd508: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x1dd508u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x1dd50c: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x1dd50cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x1dd510: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DD510u;
    SET_GPR_U32(ctx, 31, 0x1DD518u);
    ctx->pc = 0x1DD514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD510u;
    // 0x1dd514: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DD510u, 0x1DD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD518u;
label_1dd518:
    // 0x1dd518: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dd518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd51c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dd51cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd520: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd524: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD524u;
        // 0x1dd528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD52Cu;
    // 0x1dd52c: 0x0  nop
    ctx->pc = 0x1dd52cu;
    // NOP
    ctx->pc = 0x1dd530u;
}
