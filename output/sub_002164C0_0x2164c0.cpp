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

// Function: sub_002164C0
// Address: 0x2164c0 - 0x216580
void sub_002164C0_0x2164c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002164C0_0x2164c0");
#endif

    switch (ctx->pc) {
        case 0x216500u: goto label_216500;
        case 0x21655cu: goto label_21655c;
        default: break;
    }

    ctx->pc = 0x2164c0u;

    // 0x2164c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2164c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2164c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2164c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2164c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2164c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2164cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2164ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2164d0: 0x8f919338  lw          $s1, -0x6CC8($gp)
    ctx->pc = 0x2164d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939448)));
    // 0x2164d4: 0x8f839340  lw          $v1, -0x6CC0($gp)
    ctx->pc = 0x2164d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x2164d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2164d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2164dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2164dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2164e0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2164e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2164e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2164e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2164e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2164e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2164ec: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2164ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2164f0: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2164f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2164f4: 0x8f909340  lw          $s0, -0x6CC0($gp)
    ctx->pc = 0x2164f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939456)));
    // 0x2164f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2164F8u;
    {
        const bool branch_taken_0x2164f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2164f8) {
            ctx->pc = 0x216528u;
            goto label_216528;
        }
    }
    ctx->pc = 0x216500u;
label_216500:
    // 0x216500: 0x92220026  lbu         $v0, 0x26($s1)
    ctx->pc = 0x216500u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 38)));
    // 0x216504: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x216504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216508: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216508u;
    {
        const bool branch_taken_0x216508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216508) {
            ctx->pc = 0x21651Cu;
            goto label_21651c;
        }
    }
    ctx->pc = 0x216510u;
    // 0x216510: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x216510u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216514: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x216514u;
    {
        const bool branch_taken_0x216514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216514) {
            ctx->pc = 0x21653Cu;
            goto label_21653c;
        }
    }
    ctx->pc = 0x21651Cu;
label_21651c:
    // 0x21651c: 0x0  nop
    ctx->pc = 0x21651cu;
    // NOP
    // 0x216520: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x216520u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x216524: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x216524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_216528:
    // 0x216528: 0x97829334  lhu         $v0, -0x6CCC($gp)
    ctx->pc = 0x216528u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939444)));
    // 0x21652c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21652cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x216530: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x216530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x216534: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x216534u;
    {
        const bool branch_taken_0x216534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x216534) {
            ctx->pc = 0x216500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216500;
        }
    }
    ctx->pc = 0x21653Cu;
label_21653c:
    // 0x21653c: 0x0  nop
    ctx->pc = 0x21653cu;
    // NOP
    // 0x216540: 0xaf909340  sw          $s0, -0x6CC0($gp)
    ctx->pc = 0x216540u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939456), GPR_U32(ctx, 16));
    // 0x216544: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x216544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216548: 0x12420004  beq         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216548u;
    {
        const bool branch_taken_0x216548 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x216548) {
            ctx->pc = 0x21655Cu;
            goto label_21655c;
        }
    }
    ctx->pc = 0x216550u;
    // 0x216550: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x216550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216554: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x216554u;
    {
        const bool branch_taken_0x216554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216554) {
            ctx->pc = 0x216560u;
            goto label_216560;
        }
    }
    ctx->pc = 0x21655Cu;
label_21655c:
    // 0x21655c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21655cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_216560:
    // 0x216560: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x216560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x216564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216568: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21656c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21656cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x216570: 0x3e00008  jr          $ra
    ctx->pc = 0x216570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216578u;
    // 0x216578: 0x0  nop
    ctx->pc = 0x216578u;
    // NOP
    // 0x21657c: 0x0  nop
    ctx->pc = 0x21657cu;
    // NOP
    ctx->pc = 0x216580u;
}
