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

// Function: sub_0023B8F0
// Address: 0x23b8f0 - 0x23bdb0
void sub_0023B8F0_0x23b8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B8F0_0x23b8f0");
#endif

    switch (ctx->pc) {
        case 0x23b930u: goto label_23b930;
        case 0x23b93cu: goto label_23b93c;
        case 0x23b94cu: goto label_23b94c;
        case 0x23ba10u: goto label_23ba10;
        case 0x23ba30u: goto label_23ba30;
        case 0x23bb30u: goto label_23bb30;
        case 0x23bb50u: goto label_23bb50;
        case 0x23bb90u: goto label_23bb90;
        case 0x23bbb0u: goto label_23bbb0;
        case 0x23bc58u: goto label_23bc58;
        default: break;
    }

    ctx->pc = 0x23b8f0u;

    // 0x23b8f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23b8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23b8f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23b8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23b8f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23b8fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23b8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23b900: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23b900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23b904: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x23b904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x23b908: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x23b908u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x23b90c: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x23b90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x23b910: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x23b910u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23b914: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23b914u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23b918: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23b918u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23b91c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23b91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23b920: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B920u;
    {
        const bool branch_taken_0x23b920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b920) {
            ctx->pc = 0x23B930u;
            goto label_23b930;
        }
    }
    ctx->pc = 0x23B928u;
    // 0x23b928: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23B928u;
    {
        const bool branch_taken_0x23b928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b928) {
            ctx->pc = 0x23B93Cu;
            goto label_23b93c;
        }
    }
    ctx->pc = 0x23B930u;
label_23b930:
    // 0x23b930: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x23b930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b934: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23B934u;
    {
        const bool branch_taken_0x23b934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b934) {
            ctx->pc = 0x23B940u;
            goto label_23b940;
        }
    }
    ctx->pc = 0x23B93Cu;
label_23b93c:
    // 0x23b93c: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x23b93cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_23b940:
    // 0x23b940: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23b940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b944: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x23B944u;
    {
        const bool branch_taken_0x23b944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b944) {
            ctx->pc = 0x23BD7Cu;
            goto label_23bd7c;
        }
    }
    ctx->pc = 0x23B94Cu;
label_23b94c:
    // 0x23b94c: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x23b94cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23b950: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23b950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23b954: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23b954u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23b958: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23b958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23b95c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23B95Cu;
    {
        const bool branch_taken_0x23b95c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b95c) {
            ctx->pc = 0x23B96Cu;
            goto label_23b96c;
        }
    }
    ctx->pc = 0x23B964u;
    // 0x23b964: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23B964u;
    {
        const bool branch_taken_0x23b964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b964) {
            ctx->pc = 0x23B99Cu;
            goto label_23b99c;
        }
    }
    ctx->pc = 0x23B96Cu;
label_23b96c:
    // 0x23b96c: 0x0  nop
    ctx->pc = 0x23b96cu;
    // NOP
    // 0x23b970: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23B970u;
    {
        const bool branch_taken_0x23b970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b970) {
            ctx->pc = 0x23B984u;
            goto label_23b984;
        }
    }
    ctx->pc = 0x23B978u;
    // 0x23b978: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x23b978u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b97c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23B97Cu;
    {
        const bool branch_taken_0x23b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b97c) {
            ctx->pc = 0x23B98Cu;
            goto label_23b98c;
        }
    }
    ctx->pc = 0x23B984u;
label_23b984:
    // 0x23b984: 0x0  nop
    ctx->pc = 0x23b984u;
    // NOP
    // 0x23b988: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x23b988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b98c:
    // 0x23b98c: 0x0  nop
    ctx->pc = 0x23b98cu;
    // NOP
    // 0x23b990: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x23b990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23b994: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23B994u;
    {
        const bool branch_taken_0x23b994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b994) {
            ctx->pc = 0x23B9A4u;
            goto label_23b9a4;
        }
    }
    ctx->pc = 0x23B99Cu;
label_23b99c:
    // 0x23b99c: 0x0  nop
    ctx->pc = 0x23b99cu;
    // NOP
    // 0x23b9a0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x23b9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23b9a4:
    // 0x23b9a4: 0x0  nop
    ctx->pc = 0x23b9a4u;
    // NOP
    // 0x23b9a8: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x23b9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23b9ac: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x23B9ACu;
    {
        const bool branch_taken_0x23b9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b9ac) {
            ctx->pc = 0x23BACCu;
            goto label_23bacc;
        }
    }
    ctx->pc = 0x23B9B4u;
    // 0x23b9b4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23b9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23b9b8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23b9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23b9bc: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23b9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23b9c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23b9c4: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x23b9c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23b9c8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23b9c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23b9cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23b9ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23b9d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23b9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23b9d4: 0x10830033  beq         $a0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x23B9D4u;
    {
        const bool branch_taken_0x23b9d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b9d4) {
            ctx->pc = 0x23BAA4u;
            goto label_23baa4;
        }
    }
    ctx->pc = 0x23B9DCu;
    // 0x23b9dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23b9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23b9e0: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x23B9E0u;
    {
        const bool branch_taken_0x23b9e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b9e0) {
            ctx->pc = 0x23BA7Cu;
            goto label_23ba7c;
        }
    }
    ctx->pc = 0x23B9E8u;
    // 0x23b9e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23b9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23b9ec: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x23B9ECu;
    {
        const bool branch_taken_0x23b9ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b9ec) {
            ctx->pc = 0x23BA54u;
            goto label_23ba54;
        }
    }
    ctx->pc = 0x23B9F4u;
    // 0x23b9f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23b9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23b9f8: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x23B9F8u;
    {
        const bool branch_taken_0x23b9f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23b9f8) {
            ctx->pc = 0x23BA30u;
            goto label_23ba30;
        }
    }
    ctx->pc = 0x23BA00u;
    // 0x23ba00: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23BA00u;
    {
        const bool branch_taken_0x23ba00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba00) {
            ctx->pc = 0x23BA10u;
            goto label_23ba10;
        }
    }
    ctx->pc = 0x23BA08u;
    // 0x23ba08: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x23BA08u;
    {
        const bool branch_taken_0x23ba08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba08) {
            ctx->pc = 0x23BAA4u;
            goto label_23baa4;
        }
    }
    ctx->pc = 0x23BA10u;
label_23ba10:
    // 0x23ba10: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23ba10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23ba14: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x23ba14u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23ba18: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23ba18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23ba1c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ba20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ba20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ba24: 0xa4600046  sh          $zero, 0x46($v1)
    ctx->pc = 0x23ba24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x23ba28: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x23BA28u;
    {
        const bool branch_taken_0x23ba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba28) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BA30u;
label_23ba30:
    // 0x23ba30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23ba30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ba34: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23ba34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23ba38: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x23ba38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23ba3c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23ba3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23ba40: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23ba40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ba44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ba44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ba48: 0xa4650046  sh          $a1, 0x46($v1)
    ctx->pc = 0x23ba48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ba4c: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x23BA4Cu;
    {
        const bool branch_taken_0x23ba4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba4c) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BA54u;
label_23ba54:
    // 0x23ba54: 0x0  nop
    ctx->pc = 0x23ba54u;
    // NOP
    // 0x23ba58: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23ba58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ba5c: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23ba5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23ba60: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x23ba60u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23ba64: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23ba64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23ba68: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23ba68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ba6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ba70: 0xa4650046  sh          $a1, 0x46($v1)
    ctx->pc = 0x23ba70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ba74: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x23BA74u;
    {
        const bool branch_taken_0x23ba74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba74) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BA7Cu;
label_23ba7c:
    // 0x23ba7c: 0x0  nop
    ctx->pc = 0x23ba7cu;
    // NOP
    // 0x23ba80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23ba80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23ba84: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23ba88: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x23ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23ba8c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23ba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23ba90: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23ba90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ba94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23ba98: 0xa4650046  sh          $a1, 0x46($v1)
    ctx->pc = 0x23ba98u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ba9c: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x23BA9Cu;
    {
        const bool branch_taken_0x23ba9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba9c) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BAA4u;
label_23baa4:
    // 0x23baa4: 0x0  nop
    ctx->pc = 0x23baa4u;
    // NOP
    // 0x23baa8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x23baa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23baac: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23baacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23bab0: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x23bab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23bab4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23bab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23bab8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23bab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23babc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23babcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bac0: 0xa4650046  sh          $a1, 0x46($v1)
    ctx->pc = 0x23bac0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 5));
    // 0x23bac4: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x23BAC4u;
    {
        const bool branch_taken_0x23bac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bac4) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BACCu;
label_23bacc:
    // 0x23bacc: 0x0  nop
    ctx->pc = 0x23baccu;
    // NOP
    // 0x23bad0: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x23bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x23bad4: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x23bad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x23bad8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x23bad8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23badc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x23badcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23bae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bae4: 0x84630046  lh          $v1, 0x46($v1)
    ctx->pc = 0x23bae4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x23bae8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23bae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23baec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23baecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23baf0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23baf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23baf4: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x23BAF4u;
    {
        const bool branch_taken_0x23baf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23baf4) {
            ctx->pc = 0x23BBB0u;
            goto label_23bbb0;
        }
    }
    ctx->pc = 0x23BAFCu;
    // 0x23bafc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23bafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23bb00: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x23BB00u;
    {
        const bool branch_taken_0x23bb00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bb00) {
            ctx->pc = 0x23BB90u;
            goto label_23bb90;
        }
    }
    ctx->pc = 0x23BB08u;
    // 0x23bb08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bb0c: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x23BB0Cu;
    {
        const bool branch_taken_0x23bb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bb0c) {
            ctx->pc = 0x23BB6Cu;
            goto label_23bb6c;
        }
    }
    ctx->pc = 0x23BB14u;
    // 0x23bb14: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x23BB14u;
    {
        const bool branch_taken_0x23bb14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bb14) {
            ctx->pc = 0x23BB50u;
            goto label_23bb50;
        }
    }
    ctx->pc = 0x23BB1Cu;
    // 0x23bb1c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23bb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23bb20: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23BB20u;
    {
        const bool branch_taken_0x23bb20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bb20) {
            ctx->pc = 0x23BB30u;
            goto label_23bb30;
        }
    }
    ctx->pc = 0x23BB28u;
    // 0x23bb28: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x23BB28u;
    {
        const bool branch_taken_0x23bb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bb28) {
            ctx->pc = 0x23BBB0u;
            goto label_23bbb0;
        }
    }
    ctx->pc = 0x23BB30u;
label_23bb30:
    // 0x23bb30: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23bb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23bb34: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bb34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bb38: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bb38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bb3c: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bb40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bb44: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x23bb44u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x23bb48: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23BB48u;
    {
        const bool branch_taken_0x23bb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bb48) {
            ctx->pc = 0x23BBC8u;
            goto label_23bbc8;
        }
    }
    ctx->pc = 0x23BB50u;
label_23bb50:
    // 0x23bb50: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bb50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bb54: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bb54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bb58: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bb5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bb60: 0xa460000a  sh          $zero, 0xA($v1)
    ctx->pc = 0x23bb60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x23bb64: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23BB64u;
    {
        const bool branch_taken_0x23bb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bb64) {
            ctx->pc = 0x23BBC8u;
            goto label_23bbc8;
        }
    }
    ctx->pc = 0x23BB6Cu;
label_23bb6c:
    // 0x23bb6c: 0x0  nop
    ctx->pc = 0x23bb6cu;
    // NOP
    // 0x23bb70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23bb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bb74: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bb74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bb78: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bb78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bb7c: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bb80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bb84: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x23bb84u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x23bb88: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23BB88u;
    {
        const bool branch_taken_0x23bb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bb88) {
            ctx->pc = 0x23BBC8u;
            goto label_23bbc8;
        }
    }
    ctx->pc = 0x23BB90u;
label_23bb90:
    // 0x23bb90: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23bb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23bb94: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bb94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bb98: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bb9c: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bba0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bba4: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x23bba4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x23bba8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23BBA8u;
    {
        const bool branch_taken_0x23bba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bba8) {
            ctx->pc = 0x23BBC8u;
            goto label_23bbc8;
        }
    }
    ctx->pc = 0x23BBB0u;
label_23bbb0:
    // 0x23bbb0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23bbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23bbb4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bbb8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bbbc: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bbc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bbc4: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x23bbc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
label_23bbc8:
    // 0x23bbc8: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x23bbc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23bbcc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23bbccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bbd0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23bbd0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23bbd4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x23bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23bbd8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23BBD8u;
    {
        const bool branch_taken_0x23bbd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bbd8) {
            ctx->pc = 0x23BBF4u;
            goto label_23bbf4;
        }
    }
    ctx->pc = 0x23BBE0u;
    // 0x23bbe0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23bbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23bbe4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23BBE4u;
    {
        const bool branch_taken_0x23bbe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bbe4) {
            ctx->pc = 0x23BBF4u;
            goto label_23bbf4;
        }
    }
    ctx->pc = 0x23BBECu;
    // 0x23bbec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x23BBECu;
    {
        const bool branch_taken_0x23bbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bbec) {
            ctx->pc = 0x23BC34u;
            goto label_23bc34;
        }
    }
    ctx->pc = 0x23BBF4u;
label_23bbf4:
    // 0x23bbf4: 0x0  nop
    ctx->pc = 0x23bbf4u;
    // NOP
    // 0x23bbf8: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bbfc: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bc00: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bc04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bc08: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x23bc08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23bc0c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23bc0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bc10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23bc10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23bc14: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x23bc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23bc18: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23BC18u;
    {
        const bool branch_taken_0x23bc18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bc18) {
            ctx->pc = 0x23BC34u;
            goto label_23bc34;
        }
    }
    ctx->pc = 0x23BC20u;
    // 0x23bc20: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bc20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bc24: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bc24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bc28: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bc2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bc30: 0xa460000a  sh          $zero, 0xA($v1)
    ctx->pc = 0x23bc30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 0));
label_23bc34:
    // 0x23bc34: 0x0  nop
    ctx->pc = 0x23bc34u;
    // NOP
    // 0x23bc38: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x23bc38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23bc3c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23bc3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bc40: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23bc40u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23bc44: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23bc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23bc48: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23BC48u;
    {
        const bool branch_taken_0x23bc48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bc48) {
            ctx->pc = 0x23BC58u;
            goto label_23bc58;
        }
    }
    ctx->pc = 0x23BC50u;
    // 0x23bc50: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x23BC50u;
    {
        const bool branch_taken_0x23bc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bc50) {
            ctx->pc = 0x23BD1Cu;
            goto label_23bd1c;
        }
    }
    ctx->pc = 0x23BC58u;
label_23bc58:
    // 0x23bc58: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x23BC58u;
    {
        const bool branch_taken_0x23bc58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bc58) {
            ctx->pc = 0x23BCB4u;
            goto label_23bcb4;
        }
    }
    ctx->pc = 0x23BC60u;
    // 0x23bc60: 0x938394cc  lbu         $v1, -0x6B34($gp)
    ctx->pc = 0x23bc60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939852)));
    // 0x23bc64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23bc64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23bc68: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23bc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23bc6c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23BC6Cu;
    {
        const bool branch_taken_0x23bc6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bc6c) {
            ctx->pc = 0x23BC88u;
            goto label_23bc88;
        }
    }
    ctx->pc = 0x23BC74u;
    // 0x23bc74: 0x938394cd  lbu         $v1, -0x6B33($gp)
    ctx->pc = 0x23bc74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939853)));
    // 0x23bc78: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23bc78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23bc7c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23bc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23bc80: 0x1483003d  bne         $a0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x23BC80u;
    {
        const bool branch_taken_0x23bc80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bc80) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BC88u;
label_23bc88:
    // 0x23bc88: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23bc88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23bc8c: 0x842349aa  lh          $v1, 0x49AA($at)
    ctx->pc = 0x23bc8cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949AAu));
    // 0x23bc90: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23bc90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bc94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23bc94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23bc98: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x23BC98u;
    {
        const bool branch_taken_0x23bc98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bc98) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BCA0u;
    // 0x23bca0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23bca4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23bca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23bca8: 0xa42349aa  sh          $v1, 0x49AA($at)
    ctx->pc = 0x23bca8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2949AAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949AAu, _value); } while (0);
    // 0x23bcac: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x23BCACu;
    {
        const bool branch_taken_0x23bcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bcac) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BCB4u;
label_23bcb4:
    // 0x23bcb4: 0x0  nop
    ctx->pc = 0x23bcb4u;
    // NOP
    // 0x23bcb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23bcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23bcbc: 0x1603002e  bne         $s0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x23BCBCu;
    {
        const bool branch_taken_0x23bcbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bcbc) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BCC4u;
    // 0x23bcc4: 0x938394ce  lbu         $v1, -0x6B32($gp)
    ctx->pc = 0x23bcc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939854)));
    // 0x23bcc8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23bcc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23bccc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23bcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23bcd0: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23BCD0u;
    {
        const bool branch_taken_0x23bcd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bcd0) {
            ctx->pc = 0x23BCECu;
            goto label_23bcec;
        }
    }
    ctx->pc = 0x23BCD8u;
    // 0x23bcd8: 0x938394cf  lbu         $v1, -0x6B31($gp)
    ctx->pc = 0x23bcd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939855)));
    // 0x23bcdc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23bcdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23bce0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23bce4: 0x14830024  bne         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x23BCE4u;
    {
        const bool branch_taken_0x23bce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bce4) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BCECu;
label_23bcec:
    // 0x23bcec: 0x0  nop
    ctx->pc = 0x23bcecu;
    // NOP
    // 0x23bcf0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23bcf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23bcf4: 0x842349ac  lh          $v1, 0x49AC($at)
    ctx->pc = 0x23bcf4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949ACu));
    // 0x23bcf8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23bcf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bcfc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23bcfcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23bd00: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x23BD00u;
    {
        const bool branch_taken_0x23bd00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bd00) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BD08u;
    // 0x23bd08: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23bd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23bd0c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23bd0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23bd10: 0xa42349ac  sh          $v1, 0x49AC($at)
    ctx->pc = 0x23bd10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x2949ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949ACu, _value); } while (0);
    // 0x23bd14: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23BD14u;
    {
        const bool branch_taken_0x23bd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bd14) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BD1Cu;
label_23bd1c:
    // 0x23bd1c: 0x0  nop
    ctx->pc = 0x23bd1cu;
    // NOP
    // 0x23bd20: 0x278394cc  addiu       $v1, $gp, -0x6B34
    ctx->pc = 0x23bd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939852));
    // 0x23bd24: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23bd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23bd28: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x23bd28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23bd2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x23bd2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x23bd30: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x23bd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23bd34: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x23BD34u;
    {
        const bool branch_taken_0x23bd34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23bd34) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BD3Cu;
    // 0x23bd3c: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bd40: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bd40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bd44: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bd48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bd4c: 0x8463000a  lh          $v1, 0xA($v1)
    ctx->pc = 0x23bd4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23bd50: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23bd50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bd54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23bd54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23bd58: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23BD58u;
    {
        const bool branch_taken_0x23bd58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bd58) {
            ctx->pc = 0x23BD78u;
            goto label_23bd78;
        }
    }
    ctx->pc = 0x23BD60u;
    // 0x23bd60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23bd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23bd64: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x23bd64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x23bd68: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23bd68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23bd6c: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23bd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23bd70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23bd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23bd74: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x23bd74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
label_23bd78:
    // 0x23bd78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23bd78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_23bd7c:
    // 0x23bd7c: 0x0  nop
    ctx->pc = 0x23bd7cu;
    // NOP
    // 0x23bd80: 0x213182a  slt         $v1, $s0, $s3
    ctx->pc = 0x23bd80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x23bd84: 0x1460fef1  bnez        $v1, . + 4 + (-0x10F << 2)
    ctx->pc = 0x23BD84u;
    {
        const bool branch_taken_0x23bd84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23bd84) {
            ctx->pc = 0x23B94Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b94c;
        }
    }
    ctx->pc = 0x23BD8Cu;
    // 0x23bd8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23bd8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bd90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23bd90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23bd94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23bd94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bd98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23bd98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bd9c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x23bd9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x23bda0: 0x3e00008  jr          $ra
    ctx->pc = 0x23BDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BDA8u;
    // 0x23bda8: 0x0  nop
    ctx->pc = 0x23bda8u;
    // NOP
    // 0x23bdac: 0x0  nop
    ctx->pc = 0x23bdacu;
    // NOP
    ctx->pc = 0x23bdb0u;
}
