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

// Function: sub_0019FE80
// Address: 0x19fe80 - 0x19fee0
void sub_0019FE80_0x19fe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FE80_0x19fe80");
#endif

    switch (ctx->pc) {
        case 0x19fea8u: goto label_19fea8;
        case 0x19febcu: goto label_19febc;
        case 0x19fec8u: goto label_19fec8;
        default: break;
    }

    ctx->pc = 0x19fe80u;

    // 0x19fe80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19fe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19fe84: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19fe84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19fe88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19fe88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19fe8c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x19fe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19fe90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19fe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19fe94: 0xaca30014  sw          $v1, 0x14($a1)
    ctx->pc = 0x19fe94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
    // 0x19fe98: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x19fe98u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x19fe9c: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x19fe9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x19fea0: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x19FEA0u;
    SET_GPR_U32(ctx, 31, 0x19FEA8u);
    ctx->pc = 0x19FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FEA0u;
    // 0x19fea4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x19FEA0u, 0x19FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FEA8u;
label_19fea8:
    // 0x19fea8: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x19fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x19feac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19feacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19feb0: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x19feb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x19feb4: 0xc06f93c  jal         func_1BE4F0
    ctx->pc = 0x19FEB4u;
    SET_GPR_U32(ctx, 31, 0x19FEBCu);
    ctx->pc = 0x19FEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FEB4u;
    // 0x19feb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE4F0u, 0x19FEB4u, 0x19FEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FEBCu;
label_19febc:
    // 0x19febc: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19febcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19fec0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19FEC0u;
    SET_GPR_U32(ctx, 31, 0x19FEC8u);
    ctx->pc = 0x19FEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FEC0u;
    // 0x19fec4: 0x2484fee0  addiu       $a0, $a0, -0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19FEC0u, 0x19FEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FEC8u;
label_19fec8:
    // 0x19fec8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19fecc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19feccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fed0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19fed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fed4: 0x3e00008  jr          $ra
    ctx->pc = 0x19FED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FED4u;
        // 0x19fed8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FEDCu;
    // 0x19fedc: 0x0  nop
    ctx->pc = 0x19fedcu;
    // NOP
    ctx->pc = 0x19fee0u;
}
