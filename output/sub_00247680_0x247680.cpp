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

// Function: sub_00247680
// Address: 0x247680 - 0x247740
void sub_00247680_0x247680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247680_0x247680");
#endif

    switch (ctx->pc) {
        case 0x2476acu: goto label_2476ac;
        case 0x24771cu: goto label_24771c;
        default: break;
    }

    ctx->pc = 0x247680u;

    // 0x247680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x247680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x247684: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x247684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x247688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x247688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24768c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24768cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x247690: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x247690u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x247694: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x247694u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x247698: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x247698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24769c: 0x87a40030  lh          $a0, 0x30($sp)
    ctx->pc = 0x24769cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2476a0: 0x87a50040  lh          $a1, 0x40($sp)
    ctx->pc = 0x2476a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2476a4: 0xc091ba8  jal         func_246EA0
    ctx->pc = 0x2476A4u;
    SET_GPR_U32(ctx, 31, 0x2476ACu);
    ctx->pc = 0x246EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246EA0u, 0x2476A4u, 0x2476ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2476ACu;
label_2476ac:
    // 0x2476ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2476acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2476b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2476b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2476b4: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2476B4u;
    {
        const bool branch_taken_0x2476b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2476b4) {
            ctx->pc = 0x24771Cu;
            goto label_24771c;
        }
    }
    ctx->pc = 0x2476BCu;
    // 0x2476bc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2476bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2476c0: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x2476c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2476c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2476c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2476c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2476c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2476cc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2476CCu;
    {
        const bool branch_taken_0x2476cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2476cc) {
            ctx->pc = 0x247704u;
            goto label_247704;
        }
    }
    ctx->pc = 0x2476D4u;
    // 0x2476d4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2476d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2476d8: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x2476d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2476dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2476dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2476e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2476e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2476e4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2476E4u;
    {
        const bool branch_taken_0x2476e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2476e4) {
            ctx->pc = 0x247704u;
            goto label_247704;
        }
    }
    ctx->pc = 0x2476ECu;
    // 0x2476ec: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2476ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2476f0: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x2476f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x2476f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2476f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2476f8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2476f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2476fc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2476FCu;
    {
        const bool branch_taken_0x2476fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2476fc) {
            ctx->pc = 0x24771Cu;
            goto label_24771c;
        }
    }
    ctx->pc = 0x247704u;
label_247704:
    // 0x247704: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x247704u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x247708: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x247708u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x24770c: 0x8625000c  lh          $a1, 0xC($s1)
    ctx->pc = 0x24770cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x247710: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x247710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x247714: 0xc08675c  jal         func_219D70
    ctx->pc = 0x247714u;
    SET_GPR_U32(ctx, 31, 0x24771Cu);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x247714u, 0x24771Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24771Cu;
label_24771c:
    // 0x24771c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24771cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247720: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x247720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x247724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247728: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x247728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24772c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24772cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x247730: 0x3e00008  jr          $ra
    ctx->pc = 0x247730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247738u;
    // 0x247738: 0x0  nop
    ctx->pc = 0x247738u;
    // NOP
    // 0x24773c: 0x0  nop
    ctx->pc = 0x24773cu;
    // NOP
    ctx->pc = 0x247740u;
}
