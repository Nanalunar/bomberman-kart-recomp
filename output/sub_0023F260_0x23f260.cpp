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

// Function: sub_0023F260
// Address: 0x23f260 - 0x23f360
void sub_0023F260_0x23f260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F260_0x23f260");
#endif

    switch (ctx->pc) {
        case 0x23f28cu: goto label_23f28c;
        case 0x23f298u: goto label_23f298;
        case 0x23f2dcu: goto label_23f2dc;
        default: break;
    }

    ctx->pc = 0x23f260u;

    // 0x23f260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f264: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23f264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23f268: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23f268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23f26c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x23f26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x23f270: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f274: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x23F274u;
    {
        const bool branch_taken_0x23f274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f274) {
            ctx->pc = 0x23F344u;
            goto label_23f344;
        }
    }
    ctx->pc = 0x23F27Cu;
    // 0x23f27c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23f27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f280: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x23f280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x23f284: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x23F284u;
    SET_GPR_U32(ctx, 31, 0x23F28Cu);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x23F284u, 0x23F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F28Cu;
label_23f28c:
    // 0x23f28c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23f28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f290: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x23F290u;
    {
        const bool branch_taken_0x23f290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f290) {
            ctx->pc = 0x23F2ECu;
            goto label_23f2ec;
        }
    }
    ctx->pc = 0x23F298u;
label_23f298:
    // 0x23f298: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f29c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f29cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f2a0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23f2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23f2a4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f2a8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23f2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23f2ac: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x23f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x23f2b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23f2b4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23F2B4u;
    {
        const bool branch_taken_0x23f2b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23f2b4) {
            ctx->pc = 0x23F2DCu;
            goto label_23f2dc;
        }
    }
    ctx->pc = 0x23F2BCu;
    // 0x23f2bc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23f2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f2c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23f2c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23f2c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23f2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23f2c8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23f2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f2cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23f2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23f2d0: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x23f2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23f2d4: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x23F2D4u;
    SET_GPR_U32(ctx, 31, 0x23F2DCu);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x23F2D4u, 0x23F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2DCu;
label_23f2dc:
    // 0x23f2dc: 0x0  nop
    ctx->pc = 0x23f2dcu;
    // NOP
    // 0x23f2e0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x23f2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23f2e4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x23f2e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23f2e8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23f2e8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23f2ec:
    // 0x23f2ec: 0x0  nop
    ctx->pc = 0x23f2ecu;
    // NOP
    // 0x23f2f0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23f2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23f2f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23f2f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23f2f8: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x23f2f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x23f2fc: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x23F2FCu;
    {
        const bool branch_taken_0x23f2fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23f2fc) {
            ctx->pc = 0x23F298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23f298;
        }
    }
    ctx->pc = 0x23F304u;
    // 0x23f304: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f308: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23f308u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23f30c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f310: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x23f310u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x23f314: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f318: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x23f318u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x23f31c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f320: 0xa4600006  sh          $zero, 0x6($v1)
    ctx->pc = 0x23f320u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x23f324: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f328: 0xa4600008  sh          $zero, 0x8($v1)
    ctx->pc = 0x23f328u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x23f32c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f330: 0xa460000a  sh          $zero, 0xA($v1)
    ctx->pc = 0x23f330u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x23f334: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f338: 0xa460000c  sh          $zero, 0xC($v1)
    ctx->pc = 0x23f338u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x23f33c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x23f33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f340: 0xa460000e  sh          $zero, 0xE($v1)
    ctx->pc = 0x23f340u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 0));
label_23f344:
    // 0x23f344: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23f344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f348: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23f348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f34c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23f34cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f350: 0x3e00008  jr          $ra
    ctx->pc = 0x23F350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F358u;
    // 0x23f358: 0x0  nop
    ctx->pc = 0x23f358u;
    // NOP
    // 0x23f35c: 0x0  nop
    ctx->pc = 0x23f35cu;
    // NOP
    ctx->pc = 0x23f360u;
}
