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

// Function: sub_00108C68
// Address: 0x108c68 - 0x108ce0
void sub_00108C68_0x108c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108C68_0x108c68");
#endif

    switch (ctx->pc) {
        case 0x108c8cu: goto label_108c8c;
        case 0x108cc4u: goto label_108cc4;
        default: break;
    }

    ctx->pc = 0x108c68u;

    // 0x108c68: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x108c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x108c6c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x108c6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x108c70: 0x8c625fd0  lw          $v0, 0x5FD0($v1)
    ctx->pc = 0x108c70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x255FD0u));
    // 0x108c74: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x108c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108c78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x108c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x108c7c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x108C7Cu;
    {
        const bool branch_taken_0x108c7c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C7Cu;
        // 0x108c80: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c7c) {
            ctx->pc = 0x108C8Cu;
            goto label_108c8c;
        }
    }
    ctx->pc = 0x108C84u;
    // 0x108c84: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x108C84u;
    {
        const bool branch_taken_0x108c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C84u;
        // 0x108c88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c84) {
            ctx->pc = 0x108CD0u;
            goto label_108cd0;
        }
    }
    ctx->pc = 0x108C8Cu;
label_108c8c:
    // 0x108c8c: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x108c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x108c90: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x108c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x108c94: 0xace5a000  sw          $a1, -0x6000($a3)
    ctx->pc = 0x108c94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x29A000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29A000u, _value); } while (0);
    // 0x108c98: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x108c98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x108c9c: 0x24849f80  addiu       $a0, $a0, -0x6080
    ctx->pc = 0x108c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942592));
    // 0x108ca0: 0x24e7a000  addiu       $a3, $a3, -0x6000
    ctx->pc = 0x108ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942720));
    // 0x108ca4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x108ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x108ca8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x108ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x108cac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x108cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108cb0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x108cb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108cb4: 0x26099fc0  addiu       $t1, $s0, -0x6040
    ctx->pc = 0x108cb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942656));
    // 0x108cb8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x108cb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x108cbc: 0xc04134a  jal         func_104D28
    ctx->pc = 0x108CBCu;
    SET_GPR_U32(ctx, 31, 0x108CC4u);
    ctx->pc = 0x108CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108CBCu;
    // 0x108cc0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x108CBCu, 0x108CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108CC4u;
label_108cc4:
    // 0x108cc4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x108CC4u;
    {
        const bool branch_taken_0x108cc4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x108CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CC4u;
        // 0x108cc8: 0x8e029fc0  lw          $v0, -0x6040($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108cc4) {
            ctx->pc = 0x108CD0u;
            goto label_108cd0;
        }
    }
    ctx->pc = 0x108CCCu;
    // 0x108ccc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x108cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_108cd0:
    // 0x108cd0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x108cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108cd4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x108cd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x108cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x108CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CD8u;
        // 0x108cdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108CE0u;
}
