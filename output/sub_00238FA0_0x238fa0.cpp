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

// Function: sub_00238FA0
// Address: 0x238fa0 - 0x2390c0
void sub_00238FA0_0x238fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238FA0_0x238fa0");
#endif

    switch (ctx->pc) {
        case 0x238fecu: goto label_238fec;
        case 0x239010u: goto label_239010;
        case 0x23904cu: goto label_23904c;
        default: break;
    }

    ctx->pc = 0x238fa0u;

    // 0x238fa0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x238fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x238fa4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x238fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x238fa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x238fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x238fac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238fb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x238fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x238fb4: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x238fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x238fb8: 0xa7a50060  sh          $a1, 0x60($sp)
    ctx->pc = 0x238fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x238fbc: 0xa7a60070  sh          $a2, 0x70($sp)
    ctx->pc = 0x238fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 6));
    // 0x238fc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x238fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x238fc4: 0xa7a2004e  sh          $v0, 0x4E($sp)
    ctx->pc = 0x238fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 2));
    // 0x238fc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238fcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238fccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238fd0: 0xa7a2004c  sh          $v0, 0x4C($sp)
    ctx->pc = 0x238fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 2));
    // 0x238fd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238fd8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x238fd8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x238fdc: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x238fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x238fe0: 0x87a50070  lh          $a1, 0x70($sp)
    ctx->pc = 0x238fe0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x238fe4: 0xc08e3b8  jal         func_238EE0
    ctx->pc = 0x238FE4u;
    SET_GPR_U32(ctx, 31, 0x238FECu);
    ctx->pc = 0x238EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238EE0u, 0x238FE4u, 0x238FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238FECu;
label_238fec:
    // 0x238fec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x238fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238ff0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x238FF0u;
    {
        const bool branch_taken_0x238ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x238ff0) {
            ctx->pc = 0x239088u;
            goto label_239088;
        }
    }
    ctx->pc = 0x238FF8u;
    // 0x238ff8: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x238ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x238ffc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x238ffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239000: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x239000u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x239004: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x239004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239008: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x239008u;
    SET_GPR_U32(ctx, 31, 0x239010u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x239008u, 0x239010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239010u;
label_239010:
    // 0x239010: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x239010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239014: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x239014u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239018: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x239018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x23901c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x23901cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x239020: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239020u;
    {
        const bool branch_taken_0x239020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x239020) {
            ctx->pc = 0x239034u;
            goto label_239034;
        }
    }
    ctx->pc = 0x239028u;
    // 0x239028: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x239028u;
    {
        const bool branch_taken_0x239028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x239028) {
            ctx->pc = 0x239034u;
            goto label_239034;
        }
    }
    ctx->pc = 0x239030u;
    // 0x239030: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x239030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_239034:
    // 0x239034: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x239034u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x239038: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x239038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23903c: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x23903cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x239040: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x239040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239044: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x239044u;
    SET_GPR_U32(ctx, 31, 0x23904Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x239044u, 0x23904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23904Cu;
label_23904c:
    // 0x23904c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23904cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239050: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x239050u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x239054: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x239054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x239058: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x239058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x23905c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23905Cu;
    {
        const bool branch_taken_0x23905c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23905c) {
            ctx->pc = 0x239068u;
            goto label_239068;
        }
    }
    ctx->pc = 0x239064u;
    // 0x239064: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x239064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_239068:
    // 0x239068: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x239068u;
    {
        const bool branch_taken_0x239068 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x239068) {
            ctx->pc = 0x239088u;
            goto label_239088;
        }
    }
    ctx->pc = 0x239070u;
    // 0x239070: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x239070u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x239074: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x239074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x239078: 0xa7a3004c  sh          $v1, 0x4C($sp)
    ctx->pc = 0x239078u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x23907c: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x23907cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x239080: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x239080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x239084: 0xa7a3004e  sh          $v1, 0x4E($sp)
    ctx->pc = 0x239084u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 78), (uint16_t)GPR_U32(ctx, 3));
label_239088:
    // 0x239088: 0x27a3004c  addiu       $v1, $sp, 0x4C
    ctx->pc = 0x239088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x23908c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x23908cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239090: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x239090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x239094: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x239094u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x239098: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x239098u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x23909c: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x23909cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2390a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2390a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2390a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2390a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2390a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2390a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2390ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2390acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2390b0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x2390b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2390b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2390B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2390B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2390BCu;
    // 0x2390bc: 0x0  nop
    ctx->pc = 0x2390bcu;
    // NOP
    ctx->pc = 0x2390c0u;
}
