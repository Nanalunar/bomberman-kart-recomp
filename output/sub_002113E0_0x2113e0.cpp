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

// Function: sub_002113E0
// Address: 0x2113e0 - 0x211550
void sub_002113E0_0x2113e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002113E0_0x2113e0");
#endif

    switch (ctx->pc) {
        case 0x21142cu: goto label_21142c;
        case 0x2114c8u: goto label_2114c8;
        case 0x211520u: goto label_211520;
        case 0x21152cu: goto label_21152c;
        default: break;
    }

    ctx->pc = 0x2113e0u;

    // 0x2113e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2113e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2113e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2113e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2113e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2113e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2113ec: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2113ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2113f0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2113f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2113f4: 0x9442043e  lhu         $v0, 0x43E($v0)
    ctx->pc = 0x2113f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1086)));
    // 0x2113f8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2113f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2113fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2113fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x211400: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x211400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x211404: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x211404u;
    {
        const bool branch_taken_0x211404 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x211404) {
            ctx->pc = 0x211418u;
            goto label_211418;
        }
    }
    ctx->pc = 0x21140Cu;
    // 0x21140c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21140Cu;
    {
        const bool branch_taken_0x21140c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21140c) {
            ctx->pc = 0x211418u;
            goto label_211418;
        }
    }
    ctx->pc = 0x211414u;
    // 0x211414: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x211414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_211418:
    // 0x211418: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x211418u;
    {
        const bool branch_taken_0x211418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211418) {
            ctx->pc = 0x21142Cu;
            goto label_21142c;
        }
    }
    ctx->pc = 0x211420u;
    // 0x211420: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x211420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211424: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x211424u;
    {
        const bool branch_taken_0x211424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211424) {
            ctx->pc = 0x211464u;
            goto label_211464;
        }
    }
    ctx->pc = 0x21142Cu;
label_21142c:
    // 0x21142c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x21142cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211430: 0x9442043e  lhu         $v0, 0x43E($v0)
    ctx->pc = 0x211430u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1086)));
    // 0x211434: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x211434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x211438: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x211438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21143c: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x21143cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x211440: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x211440u;
    {
        const bool branch_taken_0x211440 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x211440) {
            ctx->pc = 0x211454u;
            goto label_211454;
        }
    }
    ctx->pc = 0x211448u;
    // 0x211448: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x211448u;
    {
        const bool branch_taken_0x211448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x211448) {
            ctx->pc = 0x211454u;
            goto label_211454;
        }
    }
    ctx->pc = 0x211450u;
    // 0x211450: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x211450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_211454:
    // 0x211454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x211454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211458: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x211458u;
    {
        const bool branch_taken_0x211458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x211458) {
            ctx->pc = 0x211464u;
            goto label_211464;
        }
    }
    ctx->pc = 0x211460u;
    // 0x211460: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x211460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_211464:
    // 0x211464: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x211464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211468: 0x844203c6  lh          $v0, 0x3C6($v0)
    ctx->pc = 0x211468u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 966)));
    // 0x21146c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21146cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x211470: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x211470u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x211474: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x211474u;
    {
        const bool branch_taken_0x211474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211474) {
            ctx->pc = 0x2114C8u;
            goto label_2114c8;
        }
    }
    ctx->pc = 0x21147Cu;
    // 0x21147c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x21147cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211480: 0x9442043e  lhu         $v0, 0x43E($v0)
    ctx->pc = 0x211480u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1086)));
    // 0x211484: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x211484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x211488: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x211488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x21148c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21148cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x211490: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x211490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211494: 0x844203c6  lh          $v0, 0x3C6($v0)
    ctx->pc = 0x211494u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 966)));
    // 0x211498: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x211498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21149c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21149cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2114a0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2114a0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2114a4: 0x0  nop
    ctx->pc = 0x2114a4u;
    // NOP
    // 0x2114a8: 0x0  nop
    ctx->pc = 0x2114a8u;
    // NOP
    // 0x2114ac: 0x1012  mflo        $v0
    ctx->pc = 0x2114acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2114b0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2114b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2114b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2114b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2114b8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2114b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2114bc: 0xa44303c2  sh          $v1, 0x3C2($v0)
    ctx->pc = 0x2114bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 962), (uint16_t)GPR_U32(ctx, 3));
    // 0x2114c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2114C0u;
    {
        const bool branch_taken_0x2114c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2114c0) {
            ctx->pc = 0x2114D4u;
            goto label_2114d4;
        }
    }
    ctx->pc = 0x2114C8u;
label_2114c8:
    // 0x2114c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2114c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2114cc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2114ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2114d0: 0xa44303c2  sh          $v1, 0x3C2($v0)
    ctx->pc = 0x2114d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 962), (uint16_t)GPR_U32(ctx, 3));
label_2114d4:
    // 0x2114d4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2114d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2114d8: 0x9442043c  lhu         $v0, 0x43C($v0)
    ctx->pc = 0x2114d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1084)));
    // 0x2114dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2114dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2114e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2114e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2114e4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2114e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2114e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2114e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2114ec: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2114ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2114f0: 0xa4430440  sh          $v1, 0x440($v0)
    ctx->pc = 0x2114f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1088), (uint16_t)GPR_U32(ctx, 3));
    // 0x2114f4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2114f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2114f8: 0x9442043e  lhu         $v0, 0x43E($v0)
    ctx->pc = 0x2114f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1086)));
    // 0x2114fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2114fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x211500: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x211500u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x211504: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x211504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x211508: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x211508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21150c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x21150cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211510: 0xa4430442  sh          $v1, 0x442($v0)
    ctx->pc = 0x211510u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1090), (uint16_t)GPR_U32(ctx, 3));
    // 0x211514: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x211514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211518: 0xc0845e0  jal         func_211780
    ctx->pc = 0x211518u;
    SET_GPR_U32(ctx, 31, 0x211520u);
    ctx->pc = 0x211780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211780u, 0x211518u, 0x211520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211520u;
label_211520:
    // 0x211520: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x211520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211524: 0xc08330c  jal         func_20CC30
    ctx->pc = 0x211524u;
    SET_GPR_U32(ctx, 31, 0x21152Cu);
    ctx->pc = 0x20CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CC30u, 0x211524u, 0x21152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21152Cu;
label_21152c:
    // 0x21152c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21152cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211530: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x211530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211534: 0xa4640448  sh          $a0, 0x448($v1)
    ctx->pc = 0x211534u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1096), (uint16_t)GPR_U32(ctx, 4));
    // 0x211538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x211538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21153c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21153cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211540: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x211540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211544: 0x3e00008  jr          $ra
    ctx->pc = 0x211544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21154Cu;
    // 0x21154c: 0x0  nop
    ctx->pc = 0x21154cu;
    // NOP
    ctx->pc = 0x211550u;
}
