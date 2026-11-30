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

// Function: sub_00229650
// Address: 0x229650 - 0x229780
void sub_00229650_0x229650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229650_0x229650");
#endif

    switch (ctx->pc) {
        case 0x2296acu: goto label_2296ac;
        case 0x229728u: goto label_229728;
        default: break;
    }

    ctx->pc = 0x229650u;

    // 0x229650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x229650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x229654: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x229654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x229658: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x229658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x22965c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x22965cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x229660: 0xa7a60030  sh          $a2, 0x30($sp)
    ctx->pc = 0x229660u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 6));
    // 0x229664: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x229664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229668: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x229668u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22966c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22966cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229670: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229670u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229674: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x229674u;
    {
        const bool branch_taken_0x229674 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x229674) {
            ctx->pc = 0x2296ACu;
            goto label_2296ac;
        }
    }
    ctx->pc = 0x22967Cu;
    // 0x22967c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x22967cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229680: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x229680u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x229684: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229688: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229688u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22968c: 0x28420140  slti        $v0, $v0, 0x140
    ctx->pc = 0x22968cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)320) ? 1 : 0);
    // 0x229690: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x229690u;
    {
        const bool branch_taken_0x229690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229690) {
            ctx->pc = 0x2296E4u;
            goto label_2296e4;
        }
    }
    ctx->pc = 0x229698u;
    // 0x229698: 0x36020001  ori         $v0, $s0, 0x1
    ctx->pc = 0x229698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x22969c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22969cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2296a0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2296a0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2296a4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2296A4u;
    {
        const bool branch_taken_0x2296a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2296a4) {
            ctx->pc = 0x2296E4u;
            goto label_2296e4;
        }
    }
    ctx->pc = 0x2296ACu;
label_2296ac:
    // 0x2296ac: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2296acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2296b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2296b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2296b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2296b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2296b8: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2296B8u;
    {
        const bool branch_taken_0x2296b8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2296b8) {
            ctx->pc = 0x2296E4u;
            goto label_2296e4;
        }
    }
    ctx->pc = 0x2296C0u;
    // 0x2296c0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2296c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2296c4: 0x84420032  lh          $v0, 0x32($v0)
    ctx->pc = 0x2296c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x2296c8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2296c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2296cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2296ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2296d0: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2296D0u;
    {
        const bool branch_taken_0x2296d0 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2296d0) {
            ctx->pc = 0x2296E4u;
            goto label_2296e4;
        }
    }
    ctx->pc = 0x2296D8u;
    // 0x2296d8: 0x36020002  ori         $v0, $s0, 0x2
    ctx->pc = 0x2296d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x2296dc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2296dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2296e0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2296e0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2296e4:
    // 0x2296e4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2296e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2296e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2296e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2296ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2296ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2296f0: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2296F0u;
    {
        const bool branch_taken_0x2296f0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2296f0) {
            ctx->pc = 0x229728u;
            goto label_229728;
        }
    }
    ctx->pc = 0x2296F8u;
    // 0x2296f8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2296f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2296fc: 0x84420036  lh          $v0, 0x36($v0)
    ctx->pc = 0x2296fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x229700: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229704: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229704u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229708: 0x284200f0  slti        $v0, $v0, 0xF0
    ctx->pc = 0x229708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x22970c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x22970Cu;
    {
        const bool branch_taken_0x22970c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22970c) {
            ctx->pc = 0x229760u;
            goto label_229760;
        }
    }
    ctx->pc = 0x229714u;
    // 0x229714: 0x36020004  ori         $v0, $s0, 0x4
    ctx->pc = 0x229714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    // 0x229718: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x229718u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22971c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22971cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x229720: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x229720u;
    {
        const bool branch_taken_0x229720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229720) {
            ctx->pc = 0x229760u;
            goto label_229760;
        }
    }
    ctx->pc = 0x229728u;
label_229728:
    // 0x229728: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x229728u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22972c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22972cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229730: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229730u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229734: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x229734u;
    {
        const bool branch_taken_0x229734 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x229734) {
            ctx->pc = 0x229760u;
            goto label_229760;
        }
    }
    ctx->pc = 0x22973Cu;
    // 0x22973c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x22973cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229740: 0x84420036  lh          $v0, 0x36($v0)
    ctx->pc = 0x229740u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x229744: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229748: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229748u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22974c: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22974Cu;
    {
        const bool branch_taken_0x22974c = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x22974c) {
            ctx->pc = 0x229760u;
            goto label_229760;
        }
    }
    ctx->pc = 0x229754u;
    // 0x229754: 0x36020008  ori         $v0, $s0, 0x8
    ctx->pc = 0x229754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
    // 0x229758: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x229758u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22975c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22975cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_229760:
    // 0x229760: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x229760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229764: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229768: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x229768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x22976c: 0x3e00008  jr          $ra
    ctx->pc = 0x22976Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22976Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229774u;
    // 0x229774: 0x0  nop
    ctx->pc = 0x229774u;
    // NOP
    // 0x229778: 0x0  nop
    ctx->pc = 0x229778u;
    // NOP
    // 0x22977c: 0x0  nop
    ctx->pc = 0x22977cu;
    // NOP
    ctx->pc = 0x229780u;
}
