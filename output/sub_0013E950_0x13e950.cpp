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

// Function: sub_0013E950
// Address: 0x13e950 - 0x13e9d0
void sub_0013E950_0x13e950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E950_0x13e950");
#endif

    switch (ctx->pc) {
        case 0x13e96cu: goto label_13e96c;
        case 0x13e974u: goto label_13e974;
        case 0x13e994u: goto label_13e994;
        case 0x13e99cu: goto label_13e99c;
        case 0x13e9b4u: goto label_13e9b4;
        default: break;
    }

    ctx->pc = 0x13e950u;

    // 0x13e950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e954: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x13e954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13e958: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e95c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e960: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13e960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e964: 0xc051008  jal         func_144020
    ctx->pc = 0x13E964u;
    SET_GPR_U32(ctx, 31, 0x13E96Cu);
    ctx->pc = 0x13E968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E964u;
    // 0x13e968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x13E964u, 0x13E96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E96Cu;
label_13e96c:
    // 0x13e96c: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x13E96Cu;
    SET_GPR_U32(ctx, 31, 0x13E974u);
    ctx->pc = 0x13E970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E96Cu;
    // 0x13e970: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x13E96Cu, 0x13E974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E974u;
label_13e974:
    // 0x13e974: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x13e974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x13e978: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x13e978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x13e97c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x13e97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x13e980: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x13e980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x13e984: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x13e984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x13e988: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x13e988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x13e98c: 0xc05d85c  jal         func_176170
    ctx->pc = 0x13E98Cu;
    SET_GPR_U32(ctx, 31, 0x13E994u);
    ctx->pc = 0x13E990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E98Cu;
    // 0x13e990: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176170u, 0x13E98Cu, 0x13E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E994u;
label_13e994:
    // 0x13e994: 0xc052e30  jal         func_14B8C0
    ctx->pc = 0x13E994u;
    SET_GPR_U32(ctx, 31, 0x13E99Cu);
    ctx->pc = 0x14B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8C0u, 0x13E994u, 0x13E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E99Cu;
label_13e99c:
    // 0x13e99c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13e9a0: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e9a4: 0x2442e810  addiu       $v0, $v0, -0x17F0
    ctx->pc = 0x13e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961168));
    // 0x13e9a8: 0x2484dea0  addiu       $a0, $a0, -0x2160
    ctx->pc = 0x13e9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958752));
    // 0x13e9ac: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E9ACu;
    SET_GPR_U32(ctx, 31, 0x13E9B4u);
    ctx->pc = 0x13E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E9ACu;
    // 0x13e9b0: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E9ACu, 0x13E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E9B4u;
label_13e9b4:
    // 0x13e9b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e9b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x13E9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E9BCu;
        // 0x13e9c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E9C4u;
    // 0x13e9c4: 0x0  nop
    ctx->pc = 0x13e9c4u;
    // NOP
    // 0x13e9c8: 0x0  nop
    ctx->pc = 0x13e9c8u;
    // NOP
    // 0x13e9cc: 0x0  nop
    ctx->pc = 0x13e9ccu;
    // NOP
    ctx->pc = 0x13e9d0u;
}
