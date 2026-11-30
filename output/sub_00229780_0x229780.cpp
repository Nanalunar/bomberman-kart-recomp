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

// Function: sub_00229780
// Address: 0x229780 - 0x229900
void sub_00229780_0x229780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229780_0x229780");
#endif

    switch (ctx->pc) {
        case 0x2297e4u: goto label_2297e4;
        case 0x229878u: goto label_229878;
        default: break;
    }

    ctx->pc = 0x229780u;

    // 0x229780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x229780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x229784: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x229784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x229788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x229788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22978c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22978cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x229790: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x229790u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x229794: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x229794u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x229798: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x229798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22979c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22979cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2297a0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2297a0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x2297a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2297a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2297a8: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x2297a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x2297ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2297acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2297b0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2297b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2297b4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2297b4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2297b8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2297b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2297bc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2297bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2297c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2297c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2297c4: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2297C4u;
    {
        const bool branch_taken_0x2297c4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2297c4) {
            ctx->pc = 0x2297E4u;
            goto label_2297e4;
        }
    }
    ctx->pc = 0x2297CCu;
    // 0x2297cc: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2297ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2297d0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2297d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2297d4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2297d4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2297d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2297d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2297dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2297DCu;
    {
        const bool branch_taken_0x2297dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2297dc) {
            ctx->pc = 0x229814u;
            goto label_229814;
        }
    }
    ctx->pc = 0x2297E4u;
label_2297e4:
    // 0x2297e4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2297e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2297e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2297e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2297ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2297ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2297f0: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2297F0u;
    {
        const bool branch_taken_0x2297f0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2297f0) {
            ctx->pc = 0x229814u;
            goto label_229814;
        }
    }
    ctx->pc = 0x2297F8u;
    // 0x2297f8: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2297f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2297fc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2297fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x229800: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x229800u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229804: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x229804u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x229808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x229808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22980c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22980cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229810: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x229810u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_229814:
    // 0x229814: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x229814u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229818: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22981c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22981cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229820: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x229820u;
    {
        const bool branch_taken_0x229820 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x229820) {
            ctx->pc = 0x229878u;
            goto label_229878;
        }
    }
    ctx->pc = 0x229828u;
    // 0x229828: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x229828u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22982c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x22982cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229830: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x229830u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x229834: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x229834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x229838: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229838u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22983c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x22983cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x229840: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229840u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229844: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x229844u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229848: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x229848u;
    {
        const bool branch_taken_0x229848 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229848) {
            ctx->pc = 0x229864u;
            goto label_229864;
        }
    }
    ctx->pc = 0x229850u;
    // 0x229850: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x229850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x229854: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x229854u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x229858: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x229858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22985c: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x22985Cu;
    {
        const bool branch_taken_0x22985c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22985c) {
            ctx->pc = 0x2298D8u;
            goto label_2298d8;
        }
    }
    ctx->pc = 0x229864u;
label_229864:
    // 0x229864: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x229864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x229868: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x229868u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22986c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22986cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x229870: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x229870u;
    {
        const bool branch_taken_0x229870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229870) {
            ctx->pc = 0x2298D8u;
            goto label_2298d8;
        }
    }
    ctx->pc = 0x229878u;
label_229878:
    // 0x229878: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x229878u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22987c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22987cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229880: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229880u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229884: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x229884u;
    {
        const bool branch_taken_0x229884 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x229884) {
            ctx->pc = 0x2298D8u;
            goto label_2298d8;
        }
    }
    ctx->pc = 0x22988Cu;
    // 0x22988c: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x22988cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229890: 0x21023  negu        $v0, $v0
    ctx->pc = 0x229890u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x229894: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x229894u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229898: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x229898u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x22989c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x22989cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2298a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2298a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2298a4: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x2298a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2298a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2298a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2298ac: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2298acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2298b0: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2298B0u;
    {
        const bool branch_taken_0x2298b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2298b0) {
            ctx->pc = 0x2298CCu;
            goto label_2298cc;
        }
    }
    ctx->pc = 0x2298B8u;
    // 0x2298b8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x2298b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2298bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2298bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2298c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2298c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2298c4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2298C4u;
    {
        const bool branch_taken_0x2298c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2298c4) {
            ctx->pc = 0x2298D8u;
            goto label_2298d8;
        }
    }
    ctx->pc = 0x2298CCu;
label_2298cc:
    // 0x2298cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2298ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2298d0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x2298d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2298d4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x2298d4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_2298d8:
    // 0x2298d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2298d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2298dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2298dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2298e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2298e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2298e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2298e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2298e8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x2298e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2298ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2298ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2298ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2298F4u;
    // 0x2298f4: 0x0  nop
    ctx->pc = 0x2298f4u;
    // NOP
    // 0x2298f8: 0x0  nop
    ctx->pc = 0x2298f8u;
    // NOP
    // 0x2298fc: 0x0  nop
    ctx->pc = 0x2298fcu;
    // NOP
    ctx->pc = 0x229900u;
}
