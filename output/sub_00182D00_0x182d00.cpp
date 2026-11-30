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

// Function: sub_00182D00
// Address: 0x182d00 - 0x182da0
void sub_00182D00_0x182d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182D00_0x182d00");
#endif

    switch (ctx->pc) {
        case 0x182d10u: goto label_182d10;
        case 0x182d18u: goto label_182d18;
        case 0x182d58u: goto label_182d58;
        case 0x182d68u: goto label_182d68;
        case 0x182d78u: goto label_182d78;
        default: break;
    }

    ctx->pc = 0x182d00u;

    // 0x182d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182d04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182d08: 0xc051a90  jal         func_146A40
    ctx->pc = 0x182D08u;
    SET_GPR_U32(ctx, 31, 0x182D10u);
    ctx->pc = 0x182D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182D08u;
    // 0x182d0c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x182D08u, 0x182D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182D10u;
label_182d10:
    // 0x182d10: 0xc051a98  jal         func_146A60
    ctx->pc = 0x182D10u;
    SET_GPR_U32(ctx, 31, 0x182D18u);
    ctx->pc = 0x182D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182D10u;
    // 0x182d14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x182D10u, 0x182D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182D18u;
label_182d18:
    // 0x182d18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x182d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x182d1c: 0x12030016  beq         $s0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x182D1Cu;
    {
        const bool branch_taken_0x182d1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x182d1c) {
            ctx->pc = 0x182D78u;
            goto label_182d78;
        }
    }
    ctx->pc = 0x182D24u;
    // 0x182d24: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x182d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x182d28: 0x12030013  beq         $s0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x182D28u;
    {
        const bool branch_taken_0x182d28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x182d28) {
            ctx->pc = 0x182D78u;
            goto label_182d78;
        }
    }
    ctx->pc = 0x182D30u;
    // 0x182d30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x182d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182d34: 0x12030010  beq         $s0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x182D34u;
    {
        const bool branch_taken_0x182d34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x182d34) {
            ctx->pc = 0x182D78u;
            goto label_182d78;
        }
    }
    ctx->pc = 0x182D3Cu;
    // 0x182d3c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x182d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x182d40: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x182D40u;
    {
        const bool branch_taken_0x182d40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x182D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D40u;
        // 0x182d44: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d40) {
            ctx->pc = 0x182D68u;
            goto label_182d68;
        }
    }
    ctx->pc = 0x182D48u;
    // 0x182d48: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x182D48u;
    {
        const bool branch_taken_0x182d48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x182D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D48u;
        // 0x182d4c: 0x3c010026  lui         $at, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d48) {
            ctx->pc = 0x182D58u;
            goto label_182d58;
        }
    }
    ctx->pc = 0x182D50u;
    // 0x182d50: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x182D50u;
    {
        const bool branch_taken_0x182d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D50u;
        // 0x182d54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d50) {
            ctx->pc = 0x182D90u;
            goto label_182d90;
        }
    }
    ctx->pc = 0x182D58u;
label_182d58:
    // 0x182d58: 0x9022f4ff  lbu         $v0, -0xB01($at)
    ctx->pc = 0x182d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964479)));
    // 0x182d5c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x182d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182d60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x182D60u;
    {
        const bool branch_taken_0x182d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D60u;
        // 0x182d64: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d60) {
            ctx->pc = 0x182D90u;
            goto label_182d90;
        }
    }
    ctx->pc = 0x182D68u;
label_182d68:
    // 0x182d68: 0x9022f4f2  lbu         $v0, -0xB0E($at)
    ctx->pc = 0x182d68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294964466)));
    // 0x182d6c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x182d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182d70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x182D70u;
    {
        const bool branch_taken_0x182d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D70u;
        // 0x182d74: 0x2143f  dsra32      $v0, $v0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182d70) {
            ctx->pc = 0x182D90u;
            goto label_182d90;
        }
    }
    ctx->pc = 0x182D78u;
label_182d78:
    // 0x182d78: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x182d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x182d7c: 0x2463f4f0  addiu       $v1, $v1, -0xB10
    ctx->pc = 0x182d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964464));
    // 0x182d80: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x182d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x182d84: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x182d84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x182d88: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x182d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x182d8c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x182d8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_182d90:
    // 0x182d90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x182d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182d94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182d98: 0x3e00008  jr          $ra
    ctx->pc = 0x182D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182D98u;
        // 0x182d9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182DA0u;
}
