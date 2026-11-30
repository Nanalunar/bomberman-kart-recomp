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

// Function: sub_0018AF80
// Address: 0x18af80 - 0x18b010
void sub_0018AF80_0x18af80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AF80_0x18af80");
#endif

    switch (ctx->pc) {
        case 0x18afc0u: goto label_18afc0;
        default: break;
    }

    ctx->pc = 0x18af80u;

    // 0x18af80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18af80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18af84: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x18af84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18af88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18af88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18af8c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18af8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18af90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18af90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18af94: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18af94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18af98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18af98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18af9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18af9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18afa0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18afa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18afa4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18afa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18afa8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x18afa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18afac: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18afacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18afb0: 0x2484b010  addiu       $a0, $a0, -0x4FF0
    ctx->pc = 0x18afb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946832));
    // 0x18afb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18afb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18afb8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18AFB8u;
    SET_GPR_U32(ctx, 31, 0x18AFC0u);
    ctx->pc = 0x18AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AFB8u;
    // 0x18afbc: 0x24060190  addiu       $a2, $zero, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18AFB8u, 0x18AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AFC0u;
label_18afc0:
    // 0x18afc0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18AFC0u;
    {
        const bool branch_taken_0x18afc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18afc0) {
            ctx->pc = 0x18AFF0u;
            goto label_18aff0;
        }
    }
    ctx->pc = 0x18AFC8u;
    // 0x18afc8: 0xac520174  sw          $s2, 0x174($v0)
    ctx->pc = 0x18afc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 18));
    // 0x18afcc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x18afccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x18afd0: 0xac400140  sw          $zero, 0x140($v0)
    ctx->pc = 0x18afd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 320), GPR_U32(ctx, 0));
    // 0x18afd4: 0xac400144  sw          $zero, 0x144($v0)
    ctx->pc = 0x18afd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 324), GPR_U32(ctx, 0));
    // 0x18afd8: 0xac430160  sw          $v1, 0x160($v0)
    ctx->pc = 0x18afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 352), GPR_U32(ctx, 3));
    // 0x18afdc: 0xac430164  sw          $v1, 0x164($v0)
    ctx->pc = 0x18afdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 356), GPR_U32(ctx, 3));
    // 0x18afe0: 0xac430168  sw          $v1, 0x168($v0)
    ctx->pc = 0x18afe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 360), GPR_U32(ctx, 3));
    // 0x18afe4: 0xac43016c  sw          $v1, 0x16C($v0)
    ctx->pc = 0x18afe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 364), GPR_U32(ctx, 3));
    // 0x18afe8: 0xac510184  sw          $s1, 0x184($v0)
    ctx->pc = 0x18afe8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 388), GPR_U32(ctx, 17));
    // 0x18afec: 0xa050018c  sb          $s0, 0x18C($v0)
    ctx->pc = 0x18afecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 396), (uint8_t)GPR_U32(ctx, 16));
label_18aff0:
    // 0x18aff0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18aff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18aff4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18aff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18aff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18aff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18affc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18affcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b000: 0x3e00008  jr          $ra
    ctx->pc = 0x18B000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B000u;
        // 0x18b004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B008u;
    // 0x18b008: 0x0  nop
    ctx->pc = 0x18b008u;
    // NOP
    // 0x18b00c: 0x0  nop
    ctx->pc = 0x18b00cu;
    // NOP
    ctx->pc = 0x18b010u;
}
