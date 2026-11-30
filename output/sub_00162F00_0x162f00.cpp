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

// Function: sub_00162F00
// Address: 0x162f00 - 0x162f80
void sub_00162F00_0x162f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162F00_0x162f00");
#endif

    switch (ctx->pc) {
        case 0x162f24u: goto label_162f24;
        case 0x162f48u: goto label_162f48;
        case 0x162f50u: goto label_162f50;
        case 0x162f5cu: goto label_162f5c;
        default: break;
    }

    ctx->pc = 0x162f00u;

    // 0x162f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x162f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x162f08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x162f0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x162f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x162f10: 0x87839178  lh          $v1, -0x6E88($gp)
    ctx->pc = 0x162f10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939000)));
    // 0x162f14: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x162F14u;
    {
        const bool branch_taken_0x162f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x162F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F14u;
        // 0x162f18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162f14) {
            ctx->pc = 0x162F60u;
            goto label_162f60;
        }
    }
    ctx->pc = 0x162F1Cu;
    // 0x162f1c: 0xc046fc8  jal         func_11BF20
    ctx->pc = 0x162F1Cu;
    SET_GPR_U32(ctx, 31, 0x162F24u);
    ctx->pc = 0x11BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF20u, 0x162F1Cu, 0x162F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F24u;
label_162f24:
    // 0x162f24: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x162f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x162f28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x162f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162f2c: 0xa7829178  sh          $v0, -0x6E88($gp)
    ctx->pc = 0x162f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939000), (uint16_t)GPR_U32(ctx, 2));
    // 0x162f30: 0x9782916c  lhu         $v0, -0x6E94($gp)
    ctx->pc = 0x162f30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938988)));
    // 0x162f34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162F34u;
    {
        const bool branch_taken_0x162f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x162F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F34u;
        // 0x162f38: 0xaf839174  sw          $v1, -0x6E8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294938996), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162f34) {
            ctx->pc = 0x162F50u;
            goto label_162f50;
        }
    }
    ctx->pc = 0x162F3Cu;
    // 0x162f3c: 0x97859170  lhu         $a1, -0x6E90($gp)
    ctx->pc = 0x162f3cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938992)));
    // 0x162f40: 0xc0473fc  jal         func_11CFF0
    ctx->pc = 0x162F40u;
    SET_GPR_U32(ctx, 31, 0x162F48u);
    ctx->pc = 0x162F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F40u;
    // 0x162f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CFF0u, 0x162F40u, 0x162F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F48u;
label_162f48:
    // 0x162f48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x162F48u;
    {
        const bool branch_taken_0x162f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F48u;
        // 0x162f4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162f48) {
            ctx->pc = 0x162F60u;
            goto label_162f60;
        }
    }
    ctx->pc = 0x162F50u;
label_162f50:
    // 0x162f50: 0x97859170  lhu         $a1, -0x6E90($gp)
    ctx->pc = 0x162f50u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938992)));
    // 0x162f54: 0xc047480  jal         func_11D200
    ctx->pc = 0x162F54u;
    SET_GPR_U32(ctx, 31, 0x162F5Cu);
    ctx->pc = 0x162F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162F54u;
    // 0x162f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D200u, 0x162F54u, 0x162F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162F5Cu;
label_162f5c:
    // 0x162f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x162f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_162f60:
    // 0x162f60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162f64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x162f68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x162f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x162F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162F6Cu;
        // 0x162f70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162F74u;
    // 0x162f74: 0x0  nop
    ctx->pc = 0x162f74u;
    // NOP
    // 0x162f78: 0x0  nop
    ctx->pc = 0x162f78u;
    // NOP
    // 0x162f7c: 0x0  nop
    ctx->pc = 0x162f7cu;
    // NOP
    ctx->pc = 0x162f80u;
}
