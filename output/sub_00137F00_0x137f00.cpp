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

// Function: sub_00137F00
// Address: 0x137f00 - 0x137f90
void sub_00137F00_0x137f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137F00_0x137f00");
#endif

    switch (ctx->pc) {
        case 0x137f14u: goto label_137f14;
        case 0x137f4cu: goto label_137f4c;
        case 0x137f58u: goto label_137f58;
        case 0x137f64u: goto label_137f64;
        case 0x137f70u: goto label_137f70;
        default: break;
    }

    ctx->pc = 0x137f00u;

    // 0x137f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x137f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x137f04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x137f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x137f08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137f0c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x137F0Cu;
    SET_GPR_U32(ctx, 31, 0x137F14u);
    ctx->pc = 0x137F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137F0Cu;
    // 0x137f10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x137F0Cu, 0x137F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137F14u;
label_137f14:
    // 0x137f14: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x137f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x137f18: 0x12030015  beq         $s0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x137F18u;
    {
        const bool branch_taken_0x137f18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x137f18) {
            ctx->pc = 0x137F70u;
            goto label_137f70;
        }
    }
    ctx->pc = 0x137F20u;
    // 0x137f20: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x137f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x137f24: 0x1203000f  beq         $s0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x137F24u;
    {
        const bool branch_taken_0x137f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x137f24) {
            ctx->pc = 0x137F64u;
            goto label_137f64;
        }
    }
    ctx->pc = 0x137F2Cu;
    // 0x137f2c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x137f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x137f30: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x137F30u;
    {
        const bool branch_taken_0x137f30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x137f30) {
            ctx->pc = 0x137F58u;
            goto label_137f58;
        }
    }
    ctx->pc = 0x137F38u;
    // 0x137f38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x137f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x137f3c: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137F3Cu;
    {
        const bool branch_taken_0x137f3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x137f3c) {
            ctx->pc = 0x137F4Cu;
            goto label_137f4c;
        }
    }
    ctx->pc = 0x137F44u;
    // 0x137f44: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x137F44u;
    {
        const bool branch_taken_0x137f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F44u;
        // 0x137f48: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f44) {
            ctx->pc = 0x137F7Cu;
            goto label_137f7c;
        }
    }
    ctx->pc = 0x137F4Cu;
label_137f4c:
    // 0x137f4c: 0x90420b51  lbu         $v0, 0xB51($v0)
    ctx->pc = 0x137f4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2897)));
    // 0x137f50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x137F50u;
    {
        const bool branch_taken_0x137f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F50u;
        // 0x137f54: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f50) {
            ctx->pc = 0x137F78u;
            goto label_137f78;
        }
    }
    ctx->pc = 0x137F58u;
label_137f58:
    // 0x137f58: 0x90420b52  lbu         $v0, 0xB52($v0)
    ctx->pc = 0x137f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2898)));
    // 0x137f5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x137F5Cu;
    {
        const bool branch_taken_0x137f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F5Cu;
        // 0x137f60: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f5c) {
            ctx->pc = 0x137F78u;
            goto label_137f78;
        }
    }
    ctx->pc = 0x137F64u;
label_137f64:
    // 0x137f64: 0x90420b53  lbu         $v0, 0xB53($v0)
    ctx->pc = 0x137f64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2899)));
    // 0x137f68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x137F68u;
    {
        const bool branch_taken_0x137f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F68u;
        // 0x137f6c: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x137f68) {
            ctx->pc = 0x137F78u;
            goto label_137f78;
        }
    }
    ctx->pc = 0x137F70u;
label_137f70:
    // 0x137f70: 0x90420b54  lbu         $v0, 0xB54($v0)
    ctx->pc = 0x137f70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2900)));
    // 0x137f74: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x137f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_137f78:
    // 0x137f78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x137f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_137f7c:
    // 0x137f7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137f80: 0x3e00008  jr          $ra
    ctx->pc = 0x137F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137F80u;
        // 0x137f84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137F88u;
    // 0x137f88: 0x0  nop
    ctx->pc = 0x137f88u;
    // NOP
    // 0x137f8c: 0x0  nop
    ctx->pc = 0x137f8cu;
    // NOP
    ctx->pc = 0x137f90u;
}
