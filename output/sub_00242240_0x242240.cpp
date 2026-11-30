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

// Function: sub_00242240
// Address: 0x242240 - 0x242310
void sub_00242240_0x242240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242240_0x242240");
#endif

    switch (ctx->pc) {
        case 0x242264u: goto label_242264;
        case 0x2422a4u: goto label_2422a4;
        default: break;
    }

    ctx->pc = 0x242240u;

    // 0x242240: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x242244: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x242244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x242248: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x242248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24224c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24224cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x242250: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x242250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x242254: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x242254u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242258: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x242258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24225c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x24225Cu;
    {
        const bool branch_taken_0x24225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24225c) {
            ctx->pc = 0x2422D4u;
            goto label_2422d4;
        }
    }
    ctx->pc = 0x242264u;
label_242264:
    // 0x242264: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x242264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x242268: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x242268u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24226c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x24226cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x242270: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x242270u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242274: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x242274u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x242278: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x242278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24227c: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x24227cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x242280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x242284: 0x84420046  lh          $v0, 0x46($v0)
    ctx->pc = 0x242284u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x242288: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x242288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24228c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24228cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x242290: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x242290u;
    {
        const bool branch_taken_0x242290 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x242290) {
            ctx->pc = 0x2422C4u;
            goto label_2422c4;
        }
    }
    ctx->pc = 0x242298u;
    // 0x242298: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x242298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24229c: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x24229Cu;
    SET_GPR_U32(ctx, 31, 0x2422A4u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x24229Cu, 0x2422A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2422A4u;
label_2422a4:
    // 0x2422a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2422a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2422a8: 0x92220054  lbu         $v0, 0x54($s1)
    ctx->pc = 0x2422a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x2422ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2422acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2422b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2422B0u;
    {
        const bool branch_taken_0x2422b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2422b0) {
            ctx->pc = 0x2422C4u;
            goto label_2422c4;
        }
    }
    ctx->pc = 0x2422B8u;
    // 0x2422b8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2422b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2422bc: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2422bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2422c0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2422c0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_2422c4:
    // 0x2422c4: 0x0  nop
    ctx->pc = 0x2422c4u;
    // NOP
    // 0x2422c8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2422c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2422cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2422ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2422d0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2422d0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2422d4:
    // 0x2422d4: 0x0  nop
    ctx->pc = 0x2422d4u;
    // NOP
    // 0x2422d8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2422d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2422dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2422dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2422e0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2422e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2422e4: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2422E4u;
    {
        const bool branch_taken_0x2422e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2422e4) {
            ctx->pc = 0x242264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242264;
        }
    }
    ctx->pc = 0x2422ECu;
    // 0x2422ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2422ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2422f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2422f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2422f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2422f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2422f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2422f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2422fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2422fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242300: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x242300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x242304: 0x3e00008  jr          $ra
    ctx->pc = 0x242304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24230Cu;
    // 0x24230c: 0x0  nop
    ctx->pc = 0x24230cu;
    // NOP
    ctx->pc = 0x242310u;
}
