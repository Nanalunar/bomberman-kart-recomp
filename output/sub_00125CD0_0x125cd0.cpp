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

// Function: sub_00125CD0
// Address: 0x125cd0 - 0x125da0
void sub_00125CD0_0x125cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125CD0_0x125cd0");
#endif

    switch (ctx->pc) {
        case 0x125d0cu: goto label_125d0c;
        case 0x125d28u: goto label_125d28;
        case 0x125d48u: goto label_125d48;
        case 0x125d50u: goto label_125d50;
        case 0x125d5cu: goto label_125d5c;
        case 0x125d78u: goto label_125d78;
        default: break;
    }

    ctx->pc = 0x125cd0u;

    // 0x125cd0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x125cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x125cd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x125cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x125cd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x125cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x125cdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x125cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x125ce0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x125ce0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125ce4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x125ce8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x125ce8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125cec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125cf0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x125cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125cf4: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x125cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x125cf8: 0xffa80090  sd          $t0, 0x90($sp)
    ctx->pc = 0x125cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 8));
    // 0x125cfc: 0xffa90098  sd          $t1, 0x98($sp)
    ctx->pc = 0x125cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 9));
    // 0x125d00: 0xffaa00a0  sd          $t2, 0xA0($sp)
    ctx->pc = 0x125d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 10));
    // 0x125d04: 0xc04805c  jal         func_120170
    ctx->pc = 0x125D04u;
    SET_GPR_U32(ctx, 31, 0x125D0Cu);
    ctx->pc = 0x125D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D04u;
    // 0x125d08: 0xffab00a8  sd          $t3, 0xA8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120170u, 0x125D04u, 0x125D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D0Cu;
label_125d0c:
    // 0x125d0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x125d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x125d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x125d14: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x125d14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x125d18: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x125D18u;
    {
        const bool branch_taken_0x125d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125d18) {
            ctx->pc = 0x125D28u;
            goto label_125d28;
        }
    }
    ctx->pc = 0x125D20u;
    // 0x125d20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x125D20u;
    {
        const bool branch_taken_0x125d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D20u;
        // 0x125d24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d20) {
            ctx->pc = 0x125D34u;
            goto label_125d34;
        }
    }
    ctx->pc = 0x125D28u;
label_125d28:
    // 0x125d28: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x125d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x125d2c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x125d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x125d30: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x125d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_125d34:
    // 0x125d34: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x125d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x125d38: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x125d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x125d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x125d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d40: 0xc07ffe6  jal         func_1FFF98
    ctx->pc = 0x125D40u;
    SET_GPR_U32(ctx, 31, 0x125D48u);
    ctx->pc = 0x125D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D40u;
    // 0x125d44: 0x433023  subu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFF98u, 0x125D40u, 0x125D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D48u;
label_125d48:
    // 0x125d48: 0xc07f7ec  jal         func_1FDFB0
    ctx->pc = 0x125D48u;
    SET_GPR_U32(ctx, 31, 0x125D50u);
    ctx->pc = 0x125D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D48u;
    // 0x125d4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDFB0u, 0x125D48u, 0x125D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D50u;
label_125d50:
    // 0x125d50: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x125d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x125d54: 0xc048060  jal         func_120180
    ctx->pc = 0x125D54u;
    SET_GPR_U32(ctx, 31, 0x125D5Cu);
    ctx->pc = 0x125D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D54u;
    // 0x125d58: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120180u, 0x125D54u, 0x125D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D5Cu;
label_125d5c:
    // 0x125d5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x125d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x125d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x125d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d68: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x125d68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d6c: 0x2408001b  addiu       $t0, $zero, 0x1B
    ctx->pc = 0x125d6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x125d70: 0xc069908  jal         func_1A6420
    ctx->pc = 0x125D70u;
    SET_GPR_U32(ctx, 31, 0x125D78u);
    ctx->pc = 0x125D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125D70u;
    // 0x125d74: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6420u, 0x125D70u, 0x125D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125D78u;
label_125d78:
    // 0x125d78: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x125d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x125d7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x125d7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125d80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x125d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125d84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125d88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x125d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x125D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D8Cu;
        // 0x125d90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125D94u;
    // 0x125d94: 0x0  nop
    ctx->pc = 0x125d94u;
    // NOP
    // 0x125d98: 0x0  nop
    ctx->pc = 0x125d98u;
    // NOP
    // 0x125d9c: 0x0  nop
    ctx->pc = 0x125d9cu;
    // NOP
    ctx->pc = 0x125da0u;
}
