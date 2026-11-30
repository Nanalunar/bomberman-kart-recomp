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

// Function: sub_00198890
// Address: 0x198890 - 0x198930
void sub_00198890_0x198890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198890_0x198890");
#endif

    switch (ctx->pc) {
        case 0x1988ccu: goto label_1988cc;
        case 0x1988e0u: goto label_1988e0;
        default: break;
    }

    ctx->pc = 0x198890u;

    // 0x198890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x198890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x198894: 0x24060708  addiu       $a2, $zero, 0x708
    ctx->pc = 0x198894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1800));
    // 0x198898: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x198898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19889c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19889cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1988a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1988a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1988a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1988a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1988a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1988a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1988ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1988acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1988b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1988b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1988b4: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1988b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1988b8: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1988b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1988bc: 0x24848970  addiu       $a0, $a0, -0x7690
    ctx->pc = 0x1988bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936944));
    // 0x1988c0: 0x24a58e70  addiu       $a1, $a1, -0x7190
    ctx->pc = 0x1988c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938224));
    // 0x1988c4: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x1988C4u;
    SET_GPR_U32(ctx, 31, 0x1988CCu);
    ctx->pc = 0x1988C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1988C4u;
    // 0x1988c8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x1988C4u, 0x1988CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1988CCu;
label_1988cc:
    // 0x1988cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1988ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1988d0: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1988D0u;
    {
        const bool branch_taken_0x1988d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1988d0) {
            ctx->pc = 0x198910u;
            goto label_198910;
        }
    }
    ctx->pc = 0x1988D8u;
    // 0x1988d8: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1988D8u;
    SET_GPR_U32(ctx, 31, 0x1988E0u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1988D8u, 0x1988E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1988E0u;
label_1988e0:
    // 0x1988e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1988e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1988e4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1988e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1988e8: 0xa6120034  sh          $s2, 0x34($s0)
    ctx->pc = 0x1988e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 18));
    // 0x1988ec: 0xa6110036  sh          $s1, 0x36($s0)
    ctx->pc = 0x1988ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 17));
    // 0x1988f0: 0x86050034  lh          $a1, 0x34($s0)
    ctx->pc = 0x1988f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1988f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1988f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1988f8: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1988f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1988fc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1988fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x198900: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x198900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x198904: 0x810821  addu        $at, $a0, $at
    ctx->pc = 0x198904u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x198908: 0x9024f1ac  lbu         $a0, -0xE54($at)
    ctx->pc = 0x198908u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963628)));
    // 0x19890c: 0xa4640038  sh          $a0, 0x38($v1)
    ctx->pc = 0x19890cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 4));
label_198910:
    // 0x198910: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x198910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x198914: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x198914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x198918: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x198918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19891c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19891cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198920: 0x3e00008  jr          $ra
    ctx->pc = 0x198920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198920u;
        // 0x198924: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198928u;
    // 0x198928: 0x0  nop
    ctx->pc = 0x198928u;
    // NOP
    // 0x19892c: 0x0  nop
    ctx->pc = 0x19892cu;
    // NOP
    ctx->pc = 0x198930u;
}
