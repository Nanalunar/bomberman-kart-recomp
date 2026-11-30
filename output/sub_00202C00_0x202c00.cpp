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

// Function: sub_00202C00
// Address: 0x202c00 - 0x202ca0
void sub_00202C00_0x202c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202C00_0x202c00");
#endif

    switch (ctx->pc) {
        case 0x202c40u: goto label_202c40;
        case 0x202c5cu: goto label_202c5c;
        case 0x202c7cu: goto label_202c7c;
        default: break;
    }

    ctx->pc = 0x202c00u;

    // 0x202c00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x202c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x202c04: 0x3088ffff  andi        $t0, $a0, 0xFFFF
    ctx->pc = 0x202c04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x202c08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x202c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x202c0c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x202c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x202c10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x202c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x202c14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x202c14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x202c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x202c1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x202c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x202c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c24: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202c24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202c28: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x202c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x202c2c: 0x24842b80  addiu       $a0, $a0, 0x2B80
    ctx->pc = 0x202c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11136));
    // 0x202c30: 0x24a52bb0  addiu       $a1, $a1, 0x2BB0
    ctx->pc = 0x202c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11184));
    // 0x202c34: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x202c34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c38: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x202C38u;
    SET_GPR_U32(ctx, 31, 0x202C40u);
    ctx->pc = 0x202C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C38u;
    // 0x202c3c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x202C38u, 0x202C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C40u;
label_202c40:
    // 0x202c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x202c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202c44: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x202C44u;
    {
        const bool branch_taken_0x202c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x202c44) {
            ctx->pc = 0x202C7Cu;
            goto label_202c7c;
        }
    }
    ctx->pc = 0x202C4Cu;
    // 0x202c4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x202c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x202c50: 0x3404f1fc  ori         $a0, $zero, 0xF1FC
    ctx->pc = 0x202c50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61948);
    // 0x202c54: 0xc048030  jal         func_1200C0
    ctx->pc = 0x202C54u;
    SET_GPR_U32(ctx, 31, 0x202C5Cu);
    ctx->pc = 0x202C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202C54u;
    // 0x202c58: 0xa382926c  sb          $v0, -0x6D94($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939244), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x202C54u, 0x202C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202C5Cu;
label_202c5c:
    // 0x202c5c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x202c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x202c60: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x202c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x202c64: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x202c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x202c68: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x202c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x202c6c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x202c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x202c70: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x202c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x202c74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x202C74u;
    {
        const bool branch_taken_0x202c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C74u;
        // 0x202c78: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202c74) {
            ctx->pc = 0x202C80u;
            goto label_202c80;
        }
    }
    ctx->pc = 0x202C7Cu;
label_202c7c:
    // 0x202c7c: 0xa380926c  sb          $zero, -0x6D94($gp)
    ctx->pc = 0x202c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939244), (uint8_t)GPR_U32(ctx, 0));
label_202c80:
    // 0x202c80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x202c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202c84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x202c84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202c88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x202c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202c8c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202c90: 0x3e00008  jr          $ra
    ctx->pc = 0x202C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202C90u;
        // 0x202c94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202C98u;
    // 0x202c98: 0x0  nop
    ctx->pc = 0x202c98u;
    // NOP
    // 0x202c9c: 0x0  nop
    ctx->pc = 0x202c9cu;
    // NOP
    ctx->pc = 0x202ca0u;
}
