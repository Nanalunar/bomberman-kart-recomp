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

// Function: sub_0024FAD0
// Address: 0x24fad0 - 0x24fd60
void sub_0024FAD0_0x24fad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FAD0_0x24fad0");
#endif

    switch (ctx->pc) {
        case 0x24faf8u: goto label_24faf8;
        case 0x24fc34u: goto label_24fc34;
        case 0x24fc48u: goto label_24fc48;
        case 0x24fc9cu: goto label_24fc9c;
        case 0x24fcb8u: goto label_24fcb8;
        case 0x24fd24u: goto label_24fd24;
        case 0x24fd48u: goto label_24fd48;
        default: break;
    }

    ctx->pc = 0x24fad0u;

    // 0x24fad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24fad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24fad4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24fad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24fad8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24fad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24fadc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x24fadcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x24fae0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x24fae0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x24fae4: 0xa7a60040  sh          $a2, 0x40($sp)
    ctx->pc = 0x24fae4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 6));
    // 0x24fae8: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x24fae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24faec: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x24faecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24faf0: 0xc091ba8  jal         func_246EA0
    ctx->pc = 0x24FAF0u;
    SET_GPR_U32(ctx, 31, 0x24FAF8u);
    ctx->pc = 0x246EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246EA0u, 0x24FAF0u, 0x24FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FAF8u;
label_24faf8:
    // 0x24faf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24faf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fafc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fb00: 0x12020091  beq         $s0, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x24FB00u;
    {
        const bool branch_taken_0x24fb00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x24fb00) {
            ctx->pc = 0x24FD48u;
            goto label_24fd48;
        }
    }
    ctx->pc = 0x24FB08u;
    // 0x24fb08: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb0c: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x24FB0Cu;
    {
        const bool branch_taken_0x24fb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fb0c) {
            ctx->pc = 0x24FD48u;
            goto label_24fd48;
        }
    }
    ctx->pc = 0x24FB14u;
    // 0x24fb14: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb18: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x24fb18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24fb1c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24fb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fb20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24fb20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24fb24: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x24FB24u;
    {
        const bool branch_taken_0x24fb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fb24) {
            ctx->pc = 0x24FD48u;
            goto label_24fd48;
        }
    }
    ctx->pc = 0x24FB2Cu;
    // 0x24fb2c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb30: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24fb30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24fb34: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24fb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24fb38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24fb3c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24FB3Cu;
    {
        const bool branch_taken_0x24fb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24fb3c) {
            ctx->pc = 0x24FB74u;
            goto label_24fb74;
        }
    }
    ctx->pc = 0x24FB44u;
    // 0x24fb44: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb48: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24fb48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24fb4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24fb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24fb50: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24fb54: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x24FB54u;
    {
        const bool branch_taken_0x24fb54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24fb54) {
            ctx->pc = 0x24FB74u;
            goto label_24fb74;
        }
    }
    ctx->pc = 0x24FB5Cu;
    // 0x24fb5c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb60: 0x90420058  lbu         $v0, 0x58($v0)
    ctx->pc = 0x24fb60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x24fb64: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x24fb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24fb68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24fb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24fb6c: 0x14620076  bne         $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x24FB6Cu;
    {
        const bool branch_taken_0x24fb6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24fb6c) {
            ctx->pc = 0x24FD48u;
            goto label_24fd48;
        }
    }
    ctx->pc = 0x24FB74u;
label_24fb74:
    // 0x24fb74: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x24fb74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24fb78: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb7c: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x24fb7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x24fb80: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb84: 0xa4400068  sh          $zero, 0x68($v0)
    ctx->pc = 0x24fb84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x24fb88: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb8c: 0xa440006a  sh          $zero, 0x6A($v0)
    ctx->pc = 0x24fb8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x24fb90: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fb94: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x24fb94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x24fb98: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24fb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fb9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24fb9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24fba0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x24fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x24fba4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24fba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24fba8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x24fba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x24fbac: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fbb0: 0x84420036  lh          $v0, 0x36($v0)
    ctx->pc = 0x24fbb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x24fbb4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24fbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fbb8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24fbb8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24fbbc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x24fbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x24fbc0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x24fbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x24fbc4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fbc8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24fbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24fbcc: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x24fbccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x24fbd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fbd4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fbd8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24fbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24fbdc: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x24fbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x24fbe0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x24fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24fbe4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fbe8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24fbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24fbec: 0xa4430036  sh          $v1, 0x36($v0)
    ctx->pc = 0x24fbecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 3));
    // 0x24fbf0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fbf4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24fbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24fbf8: 0xa4400038  sh          $zero, 0x38($v0)
    ctx->pc = 0x24fbf8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x24fbfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24fbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24fc00: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fc04: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x24fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x24fc08: 0xa443003a  sh          $v1, 0x3A($v0)
    ctx->pc = 0x24fc08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x24fc0c: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x24fc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x24fc10: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fc14: 0xa0430058  sb          $v1, 0x58($v0)
    ctx->pc = 0x24fc14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x24fc18: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24fc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fc1c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fc20: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24fc20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24fc24: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x24fc24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24fc28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24fc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24fc2c: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24FC2Cu;
    SET_GPR_U32(ctx, 31, 0x24FC34u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24FC2Cu, 0x24FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC34u;
label_24fc34:
    // 0x24fc34: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x24fc34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fc38: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x24fc38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24fc3c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x24fc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24fc40: 0xc08675c  jal         func_219D70
    ctx->pc = 0x24FC40u;
    SET_GPR_U32(ctx, 31, 0x24FC48u);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x24FC40u, 0x24FC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC48u;
label_24fc48:
    // 0x24fc48: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fc4c: 0x8442005c  lh          $v0, 0x5C($v0)
    ctx->pc = 0x24fc4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x24fc50: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24fc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fc54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24fc54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24fc58: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fc5c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x24FC5Cu;
    {
        const bool branch_taken_0x24fc5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24fc5c) {
            ctx->pc = 0x24FCD0u;
            goto label_24fcd0;
        }
    }
    ctx->pc = 0x24FC64u;
    // 0x24fc64: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fc68: 0x8442005e  lh          $v0, 0x5E($v0)
    ctx->pc = 0x24fc68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x24fc6c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24fc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fc70: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24fc70u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24fc74: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fc78: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24FC78u;
    {
        const bool branch_taken_0x24fc78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24fc78) {
            ctx->pc = 0x24FCD0u;
            goto label_24fcd0;
        }
    }
    ctx->pc = 0x24FC80u;
    // 0x24fc80: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24fc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fc84: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fc88: 0x8464005c  lh          $a0, 0x5C($v1)
    ctx->pc = 0x24fc88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x24fc8c: 0x8445005e  lh          $a1, 0x5E($v0)
    ctx->pc = 0x24fc8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x24fc90: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x24fc90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24fc94: 0xc08675c  jal         func_219D70
    ctx->pc = 0x24FC94u;
    SET_GPR_U32(ctx, 31, 0x24FC9Cu);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x24FC94u, 0x24FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC9Cu;
label_24fc9c:
    // 0x24fc9c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fca0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fca4: 0x8464005c  lh          $a0, 0x5C($v1)
    ctx->pc = 0x24fca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x24fca8: 0x8445005e  lh          $a1, 0x5E($v0)
    ctx->pc = 0x24fca8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x24fcac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24fcacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24fcb0: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24FCB0u;
    SET_GPR_U32(ctx, 31, 0x24FCB8u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24FCB0u, 0x24FCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FCB8u;
label_24fcb8:
    // 0x24fcb8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fcbc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fcc0: 0xa443005c  sh          $v1, 0x5C($v0)
    ctx->pc = 0x24fcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x24fcc4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fcc8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fccc: 0xa443005e  sh          $v1, 0x5E($v0)
    ctx->pc = 0x24fcccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 94), (uint16_t)GPR_U32(ctx, 3));
label_24fcd0:
    // 0x24fcd0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fcd4: 0x84420060  lh          $v0, 0x60($v0)
    ctx->pc = 0x24fcd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x24fcd8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24fcd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fcdc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24fcdcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24fce0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fce4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24FCE4u;
    {
        const bool branch_taken_0x24fce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24fce4) {
            ctx->pc = 0x24FD3Cu;
            goto label_24fd3c;
        }
    }
    ctx->pc = 0x24FCECu;
    // 0x24fcec: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fcf0: 0x84420062  lh          $v0, 0x62($v0)
    ctx->pc = 0x24fcf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 98)));
    // 0x24fcf4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24fcf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24fcf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24fcf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24fcfc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x24fcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fd00: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24FD00u;
    {
        const bool branch_taken_0x24fd00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24fd00) {
            ctx->pc = 0x24FD3Cu;
            goto label_24fd3c;
        }
    }
    ctx->pc = 0x24FD08u;
    // 0x24fd08: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24fd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fd0c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fd10: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x24fd10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x24fd14: 0x84450062  lh          $a1, 0x62($v0)
    ctx->pc = 0x24fd14u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 98)));
    // 0x24fd18: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24fd18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24fd1c: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24FD1Cu;
    SET_GPR_U32(ctx, 31, 0x24FD24u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24FD1Cu, 0x24FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD24u;
label_24fd24:
    // 0x24fd24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fd28: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fd2c: 0xa4430060  sh          $v1, 0x60($v0)
    ctx->pc = 0x24fd2cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x24fd30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24fd34: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24fd38: 0xa4430062  sh          $v1, 0x62($v0)
    ctx->pc = 0x24fd38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 98), (uint16_t)GPR_U32(ctx, 3));
label_24fd3c:
    // 0x24fd3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24fd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24fd40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24FD40u;
    {
        const bool branch_taken_0x24fd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24fd40) {
            ctx->pc = 0x24FD4Cu;
            goto label_24fd4c;
        }
    }
    ctx->pc = 0x24FD48u;
label_24fd48:
    // 0x24fd48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24fd48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24fd4c:
    // 0x24fd4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24fd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fd50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24fd50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fd54: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24fd54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24fd58: 0x3e00008  jr          $ra
    ctx->pc = 0x24FD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FD60u;
}
