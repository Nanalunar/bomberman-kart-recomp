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

// Function: sub_00197E10
// Address: 0x197e10 - 0x197eb0
void sub_00197E10_0x197e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197E10_0x197e10");
#endif

    switch (ctx->pc) {
        case 0x197e4cu: goto label_197e4c;
        case 0x197e60u: goto label_197e60;
        default: break;
    }

    ctx->pc = 0x197e10u;

    // 0x197e10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x197e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x197e14: 0x24060730  addiu       $a2, $zero, 0x730
    ctx->pc = 0x197e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1840));
    // 0x197e18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x197e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x197e1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x197e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197e20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x197e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x197e24: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x197e24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x197e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x197e2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x197e2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197e30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x197e30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197e34: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x197e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x197e38: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x197e38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x197e3c: 0x24847ed0  addiu       $a0, $a0, 0x7ED0
    ctx->pc = 0x197e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32464));
    // 0x197e40: 0x24a58440  addiu       $a1, $a1, -0x7BC0
    ctx->pc = 0x197e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935616));
    // 0x197e44: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x197E44u;
    SET_GPR_U32(ctx, 31, 0x197E4Cu);
    ctx->pc = 0x197E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197E44u;
    // 0x197e48: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x197E44u, 0x197E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197E4Cu;
label_197e4c:
    // 0x197e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197e50: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x197E50u;
    {
        const bool branch_taken_0x197e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x197e50) {
            ctx->pc = 0x197E90u;
            goto label_197e90;
        }
    }
    ctx->pc = 0x197E58u;
    // 0x197e58: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x197E58u;
    SET_GPR_U32(ctx, 31, 0x197E60u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x197E58u, 0x197E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197E60u;
label_197e60:
    // 0x197e60: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x197e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x197e64: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x197e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x197e68: 0xa6120034  sh          $s2, 0x34($s0)
    ctx->pc = 0x197e68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 18));
    // 0x197e6c: 0xa6110036  sh          $s1, 0x36($s0)
    ctx->pc = 0x197e6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 17));
    // 0x197e70: 0x86050034  lh          $a1, 0x34($s0)
    ctx->pc = 0x197e70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x197e74: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x197e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x197e78: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x197e78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x197e7c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x197e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x197e80: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x197e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x197e84: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x197e84u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x197e88: 0x9024f1b0  lbu         $a0, -0xE50($at)
    ctx->pc = 0x197e88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963632)));
    // 0x197e8c: 0xa4640038  sh          $a0, 0x38($v1)
    ctx->pc = 0x197e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 4));
label_197e90:
    // 0x197e90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x197e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197e94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x197e94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197e98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x197e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197e9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x197e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x197EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197EA0u;
        // 0x197ea4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197EA8u;
    // 0x197ea8: 0x0  nop
    ctx->pc = 0x197ea8u;
    // NOP
    // 0x197eac: 0x0  nop
    ctx->pc = 0x197eacu;
    // NOP
    ctx->pc = 0x197eb0u;
}
