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

// Function: sub_0019F260
// Address: 0x19f260 - 0x19f2e0
void sub_0019F260_0x19f260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F260_0x19f260");
#endif

    switch (ctx->pc) {
        case 0x19f290u: goto label_19f290;
        case 0x19f2a0u: goto label_19f2a0;
        case 0x19f2b4u: goto label_19f2b4;
        case 0x19f2c0u: goto label_19f2c0;
        default: break;
    }

    ctx->pc = 0x19f260u;

    // 0x19f260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f264: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19f264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19f268: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f26c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f270: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f274: 0xaca30010  sw          $v1, 0x10($a1)
    ctx->pc = 0x19f274u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
    // 0x19f278: 0x84a30020  lh          $v1, 0x20($a1)
    ctx->pc = 0x19f278u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x19f27c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F27Cu;
    {
        const bool branch_taken_0x19f27c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F27Cu;
        // 0x19f280: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f27c) {
            ctx->pc = 0x19F290u;
            goto label_19f290;
        }
    }
    ctx->pc = 0x19F284u;
    // 0x19f284: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x19f284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19f288: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19F288u;
    {
        const bool branch_taken_0x19f288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F288u;
        // 0x19f28c: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f288) {
            ctx->pc = 0x19F298u;
            goto label_19f298;
        }
    }
    ctx->pc = 0x19F290u;
label_19f290:
    // 0x19f290: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19f290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19f294: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x19f294u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
label_19f298:
    // 0x19f298: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19F298u;
    SET_GPR_U32(ctx, 31, 0x19F2A0u);
    ctx->pc = 0x19F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F298u;
    // 0x19f29c: 0x8604001c  lh          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19F298u, 0x19F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2A0u;
label_19f2a0:
    // 0x19f2a0: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x19f2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x19f2a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19f2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2a8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x19f2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19f2ac: 0xc06f93c  jal         func_1BE4F0
    ctx->pc = 0x19F2ACu;
    SET_GPR_U32(ctx, 31, 0x19F2B4u);
    ctx->pc = 0x19F2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2ACu;
    // 0x19f2b0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4F0u, 0x19F2ACu, 0x19F2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2B4u;
label_19f2b4:
    // 0x19f2b4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f2b8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F2B8u;
    SET_GPR_U32(ctx, 31, 0x19F2C0u);
    ctx->pc = 0x19F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2B8u;
    // 0x19f2bc: 0x2484f2e0  addiu       $a0, $a0, -0xD20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F2B8u, 0x19F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2C0u;
label_19f2c0:
    // 0x19f2c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f2c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f2c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x19F2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2CCu;
        // 0x19f2d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F2D4u;
    // 0x19f2d4: 0x0  nop
    ctx->pc = 0x19f2d4u;
    // NOP
    // 0x19f2d8: 0x0  nop
    ctx->pc = 0x19f2d8u;
    // NOP
    // 0x19f2dc: 0x0  nop
    ctx->pc = 0x19f2dcu;
    // NOP
    ctx->pc = 0x19f2e0u;
}
