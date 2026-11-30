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

// Function: sub_00160970
// Address: 0x160970 - 0x160a30
void sub_00160970_0x160970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160970_0x160970");
#endif

    switch (ctx->pc) {
        case 0x1609bcu: goto label_1609bc;
        case 0x1609fcu: goto label_1609fc;
        case 0x160a04u: goto label_160a04;
        default: break;
    }

    ctx->pc = 0x160970u;

    // 0x160970: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x160970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x160974: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x160974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x160978: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x160978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16097c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16097cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x160980: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x160980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160984: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x160984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x160988: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x160988u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16098c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x16098cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x160990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x160994: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x160994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160998: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16099c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x16099cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609a0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1609a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1609a4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x1609a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609a8: 0x24840880  addiu       $a0, $a0, 0x880
    ctx->pc = 0x1609a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2176));
    // 0x1609ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1609acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609b0: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x1609b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1609b4: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1609B4u;
    SET_GPR_U32(ctx, 31, 0x1609BCu);
    ctx->pc = 0x1609B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1609B4u;
    // 0x1609b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1609B4u, 0x1609BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1609BCu;
label_1609bc:
    // 0x1609bc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1609BCu;
    {
        const bool branch_taken_0x1609bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1609bc) {
            ctx->pc = 0x160A04u;
            goto label_160a04;
        }
    }
    ctx->pc = 0x1609C4u;
    // 0x1609c4: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x1609c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
    // 0x1609c8: 0x2407ff9c  addiu       $a3, $zero, -0x64
    ctx->pc = 0x1609c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x1609cc: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1609ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x1609d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1609d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609d4: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1609d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x1609d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1609d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x1609dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1609e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1609e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609e4: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x1609e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x1609e8: 0xac530014  sw          $s3, 0x14($v0)
    ctx->pc = 0x1609e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 19));
    // 0x1609ec: 0xac520018  sw          $s2, 0x18($v0)
    ctx->pc = 0x1609ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 18));
    // 0x1609f0: 0xac540024  sw          $s4, 0x24($v0)
    ctx->pc = 0x1609f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 20));
    // 0x1609f4: 0xc04accc  jal         func_12B330
    ctx->pc = 0x1609F4u;
    SET_GPR_U32(ctx, 31, 0x1609FCu);
    ctx->pc = 0x1609F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1609F4u;
    // 0x1609f8: 0xac500028  sw          $s0, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B330u, 0x1609F4u, 0x1609FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1609FCu;
label_1609fc:
    // 0x1609fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1609FCu;
    {
        const bool branch_taken_0x1609fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609FCu;
        // 0x160a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1609fc) {
            ctx->pc = 0x160A08u;
            goto label_160a08;
        }
    }
    ctx->pc = 0x160A04u;
label_160a04:
    // 0x160a04: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x160a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_160a08:
    // 0x160a08: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x160a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x160a0c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x160a0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x160a10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x160a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160a14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x160a14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160a18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x160a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160a1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160a20: 0x3e00008  jr          $ra
    ctx->pc = 0x160A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160A20u;
        // 0x160a24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160A28u;
    // 0x160a28: 0x0  nop
    ctx->pc = 0x160a28u;
    // NOP
    // 0x160a2c: 0x0  nop
    ctx->pc = 0x160a2cu;
    // NOP
    ctx->pc = 0x160a30u;
}
