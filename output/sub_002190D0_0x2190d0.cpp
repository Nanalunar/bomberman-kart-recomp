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

// Function: sub_002190D0
// Address: 0x2190d0 - 0x219300
void sub_002190D0_0x2190d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002190D0_0x2190d0");
#endif

    switch (ctx->pc) {
        case 0x21915cu: goto label_21915c;
        case 0x2191e0u: goto label_2191e0;
        case 0x219218u: goto label_219218;
        case 0x21929cu: goto label_21929c;
        case 0x2192d4u: goto label_2192d4;
        default: break;
    }

    ctx->pc = 0x2190d0u;

    // 0x2190d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2190d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2190d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2190d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2190d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2190d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2190dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2190dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2190e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2190e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2190e4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x2190e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x2190e8: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x2190e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x2190ec: 0xa7a60060  sh          $a2, 0x60($sp)
    ctx->pc = 0x2190ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 6));
    // 0x2190f0: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x2190f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2190f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2190f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2190f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2190f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2190fc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2190fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x219100: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x219100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x219104: 0x2442ebb0  addiu       $v0, $v0, -0x1450
    ctx->pc = 0x219104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
    // 0x219108: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x219108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21910c: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x21910cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x219110: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219114: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219114u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219118: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x219118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21911c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x21911cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x219120: 0x2442ebb0  addiu       $v0, $v0, -0x1450
    ctx->pc = 0x219120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962096));
    // 0x219124: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x219124u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219128: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x219128u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21912c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21912cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219130: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219130u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219134: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x219134u;
    {
        const bool branch_taken_0x219134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219134) {
            ctx->pc = 0x219150u;
            goto label_219150;
        }
    }
    ctx->pc = 0x21913Cu;
    // 0x21913c: 0x86220004  lh          $v0, 0x4($s1)
    ctx->pc = 0x21913cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x219140: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x219140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219144: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219144u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219148: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x219148u;
    {
        const bool branch_taken_0x219148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219148) {
            ctx->pc = 0x21915Cu;
            goto label_21915c;
        }
    }
    ctx->pc = 0x219150u;
label_219150:
    // 0x219150: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x219150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219154: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x219154u;
    {
        const bool branch_taken_0x219154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219154) {
            ctx->pc = 0x2192D8u;
            goto label_2192d8;
        }
    }
    ctx->pc = 0x21915Cu;
label_21915c:
    // 0x21915c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x21915cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219160: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x219160u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x219164: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x219164u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x219168: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x219168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21916c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x21916cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219170: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x219170u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x219174: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x219174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x219178: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x219178u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21917c: 0x86220000  lh          $v0, 0x0($s1)
    ctx->pc = 0x21917cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x219180: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x219180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x219184: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x219184u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219188: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x219188u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x21918c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x21918cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x219190: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219190u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219194: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x219194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x219198: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219198u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21919c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x21919cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2191a0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2191A0u;
    {
        const bool branch_taken_0x2191a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2191a0) {
            ctx->pc = 0x2191E0u;
            goto label_2191e0;
        }
    }
    ctx->pc = 0x2191A8u;
    // 0x2191a8: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2191a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2191ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2191acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2191b0: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x2191b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2191b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2191b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2191b8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2191b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2191bc: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x2191bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2191c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2191c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2191c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2191c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2191c8: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2191c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2191cc: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2191CCu;
    {
        const bool branch_taken_0x2191cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2191cc) {
            ctx->pc = 0x219218u;
            goto label_219218;
        }
    }
    ctx->pc = 0x2191D4u;
    // 0x2191d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2191d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2191d8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2191D8u;
    {
        const bool branch_taken_0x2191d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2191d8) {
            ctx->pc = 0x2192D8u;
            goto label_2192d8;
        }
    }
    ctx->pc = 0x2191E0u;
label_2191e0:
    // 0x2191e0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2191e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2191e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2191e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2191e8: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x2191e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2191ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2191ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2191f0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2191f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2191f4: 0x86220004  lh          $v0, 0x4($s1)
    ctx->pc = 0x2191f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2191f8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2191f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2191fc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2191fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219200: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x219200u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x219204: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x219204u;
    {
        const bool branch_taken_0x219204 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219204) {
            ctx->pc = 0x219218u;
            goto label_219218;
        }
    }
    ctx->pc = 0x21920Cu;
    // 0x21920c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21920cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219210: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x219210u;
    {
        const bool branch_taken_0x219210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219210) {
            ctx->pc = 0x2192D8u;
            goto label_2192d8;
        }
    }
    ctx->pc = 0x219218u;
label_219218:
    // 0x219218: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x219218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21921c: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x21921cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x219220: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x219220u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x219224: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x219224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x219228: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x219228u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21922c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21922cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x219230: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x219230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x219234: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x219234u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x219238: 0x86220002  lh          $v0, 0x2($s1)
    ctx->pc = 0x219238u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x21923c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21923cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x219240: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x219240u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219244: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x219244u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x219248: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x219248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21924c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21924cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x219250: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x219250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x219254: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219254u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219258: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x219258u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21925c: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x21925Cu;
    {
        const bool branch_taken_0x21925c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21925c) {
            ctx->pc = 0x21929Cu;
            goto label_21929c;
        }
    }
    ctx->pc = 0x219264u;
    // 0x219264: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x219264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x219268: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x219268u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21926c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x21926cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x219270: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219270u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219274: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x219274u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x219278: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x219278u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21927c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21927cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219280: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x219280u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x219284: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x219284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x219288: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x219288u;
    {
        const bool branch_taken_0x219288 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x219288) {
            ctx->pc = 0x2192D4u;
            goto label_2192d4;
        }
    }
    ctx->pc = 0x219290u;
    // 0x219290: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x219290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219294: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x219294u;
    {
        const bool branch_taken_0x219294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219294) {
            ctx->pc = 0x2192D8u;
            goto label_2192d8;
        }
    }
    ctx->pc = 0x21929Cu;
label_21929c:
    // 0x21929c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x21929cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2192a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2192a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2192a4: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x2192a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2192a8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2192a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2192ac: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2192acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2192b0: 0x86220006  lh          $v0, 0x6($s1)
    ctx->pc = 0x2192b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x2192b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2192b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2192b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2192b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2192bc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2192bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2192c0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2192C0u;
    {
        const bool branch_taken_0x2192c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2192c0) {
            ctx->pc = 0x2192D4u;
            goto label_2192d4;
        }
    }
    ctx->pc = 0x2192C8u;
    // 0x2192c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2192c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2192cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2192CCu;
    {
        const bool branch_taken_0x2192cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2192cc) {
            ctx->pc = 0x2192D8u;
            goto label_2192d8;
        }
    }
    ctx->pc = 0x2192D4u;
label_2192d4:
    // 0x2192d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2192d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2192d8:
    // 0x2192d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2192d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2192dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2192dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2192e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2192e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2192e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2192e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2192e8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x2192e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2192ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2192ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2192ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2192F4u;
    // 0x2192f4: 0x0  nop
    ctx->pc = 0x2192f4u;
    // NOP
    // 0x2192f8: 0x0  nop
    ctx->pc = 0x2192f8u;
    // NOP
    // 0x2192fc: 0x0  nop
    ctx->pc = 0x2192fcu;
    // NOP
    ctx->pc = 0x219300u;
}
