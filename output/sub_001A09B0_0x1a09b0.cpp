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

// Function: sub_001A09B0
// Address: 0x1a09b0 - 0x1a0a20
void sub_001A09B0_0x1a09b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A09B0_0x1a09b0");
#endif

    switch (ctx->pc) {
        case 0x1a09d8u: goto label_1a09d8;
        case 0x1a09ecu: goto label_1a09ec;
        case 0x1a09fcu: goto label_1a09fc;
        case 0x1a0a08u: goto label_1a0a08;
        default: break;
    }

    ctx->pc = 0x1a09b0u;

    // 0x1a09b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a09b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a09b4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a09b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a09b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a09b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a09bc: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1a09bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1a09c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a09c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a09c4: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x1a09c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x1a09c8: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x1a09c8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a09cc: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x1a09ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x1a09d0: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A09D0u;
    SET_GPR_U32(ctx, 31, 0x1A09D8u);
    ctx->pc = 0x1A09D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A09D0u;
    // 0x1a09d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A09D0u, 0x1A09D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09D8u;
label_1a09d8:
    // 0x1a09d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a09d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a09dc: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x1a09dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1a09e0: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x1a09e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1a09e4: 0xc06f93c  jal         func_1BE4F0
    ctx->pc = 0x1A09E4u;
    SET_GPR_U32(ctx, 31, 0x1A09ECu);
    ctx->pc = 0x1A09E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A09E4u;
    // 0x1a09e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4F0u, 0x1A09E4u, 0x1A09ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09ECu;
label_1a09ec:
    // 0x1a09ec: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a09ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a09f0: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a09f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a09f4: 0xc0682e4  jal         func_1A0B90
    ctx->pc = 0x1A09F4u;
    SET_GPR_U32(ctx, 31, 0x1A09FCu);
    ctx->pc = 0x1A09F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A09F4u;
    // 0x1a09f8: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B90u, 0x1A09F4u, 0x1A09FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09FCu;
label_1a09fc:
    // 0x1a09fc: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a09fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0a00: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0A00u;
    SET_GPR_U32(ctx, 31, 0x1A0A08u);
    ctx->pc = 0x1A0A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0A00u;
    // 0x1a0a04: 0x24840a20  addiu       $a0, $a0, 0xA20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0A00u, 0x1A0A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0A08u;
label_1a0a08:
    // 0x1a0a08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0a0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0a10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a0a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0a14: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0A14u;
        // 0x1a0a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0A1Cu;
    // 0x1a0a1c: 0x0  nop
    ctx->pc = 0x1a0a1cu;
    // NOP
    ctx->pc = 0x1a0a20u;
}
