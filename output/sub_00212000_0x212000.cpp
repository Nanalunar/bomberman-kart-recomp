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

// Function: sub_00212000
// Address: 0x212000 - 0x212400
void sub_00212000_0x212000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212000_0x212000");
#endif

    switch (ctx->pc) {
        case 0x212030u: goto label_212030;
        default: break;
    }

    ctx->pc = 0x212000u;

    // 0x212000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x212000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x212004: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x212008: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21200c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21200cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x212010: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x212010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212014: 0x24710024  addiu       $s1, $v1, 0x24
    ctx->pc = 0x212014u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x212018: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x212018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21201c: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x21201cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212020: 0xa4640436  sh          $a0, 0x436($v1)
    ctx->pc = 0x212020u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1078), (uint16_t)GPR_U32(ctx, 4));
    // 0x212024: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x212024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212028: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x212028u;
    {
        const bool branch_taken_0x212028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212028) {
            ctx->pc = 0x2123D4u;
            goto label_2123d4;
        }
    }
    ctx->pc = 0x212030u;
label_212030:
    // 0x212030: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x212030u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212034: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x212034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x212038: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212038u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21203c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21203cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212040: 0x1483006c  bne         $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x212040u;
    {
        const bool branch_taken_0x212040 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212040) {
            ctx->pc = 0x2121F4u;
            goto label_2121f4;
        }
    }
    ctx->pc = 0x212048u;
    // 0x212048: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x212048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x21204c: 0x90630470  lbu         $v1, 0x470($v1)
    ctx->pc = 0x21204cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1136)));
    // 0x212050: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212054: 0x702018  mult        $a0, $v1, $s0
    ctx->pc = 0x212054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x212058: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x212058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21205c: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x21205cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x212060: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x212060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x212064: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x212064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x212068: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x212068u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x21206c: 0x0  nop
    ctx->pc = 0x21206cu;
    // NOP
    // 0x212070: 0x1810  mfhi        $v1
    ctx->pc = 0x212070u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x212074: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212078: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21207c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21207cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212080: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212084: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212088: 0xa064000c  sb          $a0, 0xC($v1)
    ctx->pc = 0x212088u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x21208c: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x21208cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212090: 0x90630471  lbu         $v1, 0x471($v1)
    ctx->pc = 0x212090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1137)));
    // 0x212094: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212098: 0x702018  mult        $a0, $v1, $s0
    ctx->pc = 0x212098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21209c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21209cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2120a0: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x2120a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x2120a4: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x2120a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x2120a8: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2120a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2120ac: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x2120acu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2120b0: 0x0  nop
    ctx->pc = 0x2120b0u;
    // NOP
    // 0x2120b4: 0x1810  mfhi        $v1
    ctx->pc = 0x2120b4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2120b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2120b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2120bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2120bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2120c0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2120c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2120c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2120c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2120c8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2120c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2120cc: 0xa064000d  sb          $a0, 0xD($v1)
    ctx->pc = 0x2120ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x2120d0: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x2120d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x2120d4: 0x90630472  lbu         $v1, 0x472($v1)
    ctx->pc = 0x2120d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1138)));
    // 0x2120d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2120d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2120dc: 0x702018  mult        $a0, $v1, $s0
    ctx->pc = 0x2120dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2120e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2120e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2120e4: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x2120e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x2120e8: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x2120e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x2120ec: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2120ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2120f0: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x2120f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2120f4: 0x0  nop
    ctx->pc = 0x2120f4u;
    // NOP
    // 0x2120f8: 0x1810  mfhi        $v1
    ctx->pc = 0x2120f8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2120fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2120fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212100: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212104: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x212104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212108: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21210c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x21210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212110: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x212110u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x212114: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x212114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212118: 0x90640470  lbu         $a0, 0x470($v1)
    ctx->pc = 0x212118u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1136)));
    // 0x21211c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21211cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212120: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212124: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212128: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x212128u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x21212c: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x21212cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212130: 0x90640471  lbu         $a0, 0x471($v1)
    ctx->pc = 0x212130u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1137)));
    // 0x212134: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x212134u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212138: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21213c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x21213cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212140: 0xa0640019  sb          $a0, 0x19($v1)
    ctx->pc = 0x212140u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x212144: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x212144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212148: 0x90640472  lbu         $a0, 0x472($v1)
    ctx->pc = 0x212148u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1138)));
    // 0x21214c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21214cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212150: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212154: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212158: 0xa064001a  sb          $a0, 0x1A($v1)
    ctx->pc = 0x212158u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 4));
    // 0x21215c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21215cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212160: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212164: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x212164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212168: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x212168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21216c: 0x2463e950  addiu       $v1, $v1, -0x16B0
    ctx->pc = 0x21216cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961488));
    // 0x212170: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212174: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x212174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212178: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x212178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x21217c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21217cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212180: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x212180u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212184: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212188: 0xa4640024  sh          $a0, 0x24($v1)
    ctx->pc = 0x212188u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x21218c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21218cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212190: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212194: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x212194u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212198: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x212198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21219c: 0x2463e950  addiu       $v1, $v1, -0x16B0
    ctx->pc = 0x21219cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961488));
    // 0x2121a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2121a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2121a4: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x2121a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2121a8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2121a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2121ac: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2121acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2121b0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2121b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2121b4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2121b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2121b8: 0xa4640026  sh          $a0, 0x26($v1)
    ctx->pc = 0x2121b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 4));
    // 0x2121bc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2121bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2121c0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2121c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2121c4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2121c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2121c8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2121c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2121cc: 0x2463e950  addiu       $v1, $v1, -0x16B0
    ctx->pc = 0x2121ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961488));
    // 0x2121d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2121d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2121d4: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x2121d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2121d8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2121d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2121dc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2121dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2121e0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2121e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2121e4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2121e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2121e8: 0xa4640028  sh          $a0, 0x28($v1)
    ctx->pc = 0x2121e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x2121ec: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x2121ECu;
    {
        const bool branch_taken_0x2121ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2121ec) {
            ctx->pc = 0x2123CCu;
            goto label_2123cc;
        }
    }
    ctx->pc = 0x2121F4u;
label_2121f4:
    // 0x2121f4: 0x0  nop
    ctx->pc = 0x2121f4u;
    // NOP
    // 0x2121f8: 0x87a30020  lh          $v1, 0x20($sp)
    ctx->pc = 0x2121f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2121fc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2121fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x212200: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212200u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x212204: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x212204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x212208: 0x14830070  bne         $a0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x212208u;
    {
        const bool branch_taken_0x212208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212208) {
            ctx->pc = 0x2123CCu;
            goto label_2123cc;
        }
    }
    ctx->pc = 0x212210u;
    // 0x212210: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x212210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212214: 0x90630470  lbu         $v1, 0x470($v1)
    ctx->pc = 0x212214u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1136)));
    // 0x212218: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21221c: 0x702018  mult        $a0, $v1, $s0
    ctx->pc = 0x21221cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x212220: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x212220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x212224: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x212224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x212228: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x212228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x21222c: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x21222cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x212230: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x212230u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x212234: 0x0  nop
    ctx->pc = 0x212234u;
    // NOP
    // 0x212238: 0x1810  mfhi        $v1
    ctx->pc = 0x212238u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x21223c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x21223cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212240: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x212240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x212244: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x212244u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212248: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21224c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21224cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212250: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212254: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212258: 0xa064000c  sb          $a0, 0xC($v1)
    ctx->pc = 0x212258u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x21225c: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x21225cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212260: 0x90630471  lbu         $v1, 0x471($v1)
    ctx->pc = 0x212260u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1137)));
    // 0x212264: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x212264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212268: 0x702018  mult        $a0, $v1, $s0
    ctx->pc = 0x212268u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21226c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21226cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x212270: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x212270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x212274: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x212274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x212278: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x212278u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x21227c: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x21227cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x212280: 0x0  nop
    ctx->pc = 0x212280u;
    // NOP
    // 0x212284: 0x1810  mfhi        $v1
    ctx->pc = 0x212284u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x212288: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x212288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21228c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x21228cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x212290: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x212290u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212294: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x212294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212298: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x212298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x21229c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21229cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2122a0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2122a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2122a4: 0xa064000d  sb          $a0, 0xD($v1)
    ctx->pc = 0x2122a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x2122a8: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x2122a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x2122ac: 0x90630472  lbu         $v1, 0x472($v1)
    ctx->pc = 0x2122acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1138)));
    // 0x2122b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2122b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2122b4: 0x702018  mult        $a0, $v1, $s0
    ctx->pc = 0x2122b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2122b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2122b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2122bc: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x2122bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x2122c0: 0x34635556  ori         $v1, $v1, 0x5556
    ctx->pc = 0x2122c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x2122c4: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x2122c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2122c8: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x2122c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x2122cc: 0x0  nop
    ctx->pc = 0x2122ccu;
    // NOP
    // 0x2122d0: 0x1810  mfhi        $v1
    ctx->pc = 0x2122d0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2122d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2122d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2122d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2122d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2122dc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2122dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2122e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2122e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2122e4: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2122e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2122e8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2122e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2122ec: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2122ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2122f0: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x2122f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x2122f4: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x2122f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x2122f8: 0x90640470  lbu         $a0, 0x470($v1)
    ctx->pc = 0x2122f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1136)));
    // 0x2122fc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2122fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212300: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212304: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212308: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x212308u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x21230c: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x21230cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212310: 0x90640471  lbu         $a0, 0x471($v1)
    ctx->pc = 0x212310u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1137)));
    // 0x212314: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x212314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212318: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x21231c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x21231cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212320: 0xa0640019  sb          $a0, 0x19($v1)
    ctx->pc = 0x212320u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x212324: 0x8f8393c0  lw          $v1, -0x6C40($gp)
    ctx->pc = 0x212324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939584)));
    // 0x212328: 0x90640472  lbu         $a0, 0x472($v1)
    ctx->pc = 0x212328u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1138)));
    // 0x21232c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21232cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212330: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212334: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212338: 0xa064001a  sb          $a0, 0x1A($v1)
    ctx->pc = 0x212338u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 4));
    // 0x21233c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21233cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212340: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212344: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x212344u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212348: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x212348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21234c: 0x2463e950  addiu       $v1, $v1, -0x16B0
    ctx->pc = 0x21234cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961488));
    // 0x212350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212354: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x212354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212358: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x212358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x21235c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21235cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212360: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x212360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212364: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212368: 0xa4640024  sh          $a0, 0x24($v1)
    ctx->pc = 0x212368u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x21236c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21236cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x212370: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x212370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212374: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x212374u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212378: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x212378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21237c: 0x2463e950  addiu       $v1, $v1, -0x16B0
    ctx->pc = 0x21237cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961488));
    // 0x212380: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212384: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x212384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x212388: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x212388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x21238c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x21238cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x212390: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x212390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x212394: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x212394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x212398: 0xa4640026  sh          $a0, 0x26($v1)
    ctx->pc = 0x212398u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 38), (uint16_t)GPR_U32(ctx, 4));
    // 0x21239c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x21239cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2123a0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2123a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2123a4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2123a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2123a8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2123a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2123ac: 0x2463e950  addiu       $v1, $v1, -0x16B0
    ctx->pc = 0x2123acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961488));
    // 0x2123b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2123b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2123b4: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x2123b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2123b8: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2123b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2123bc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2123bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2123c0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2123c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2123c4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2123c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2123c8: 0xa4640028  sh          $a0, 0x28($v1)
    ctx->pc = 0x2123c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 4));
label_2123cc:
    // 0x2123cc: 0x0  nop
    ctx->pc = 0x2123ccu;
    // NOP
    // 0x2123d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2123d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2123d4:
    // 0x2123d4: 0x0  nop
    ctx->pc = 0x2123d4u;
    // NOP
    // 0x2123d8: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x2123d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2123dc: 0x1460ff14  bnez        $v1, . + 4 + (-0xEC << 2)
    ctx->pc = 0x2123DCu;
    {
        const bool branch_taken_0x2123dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2123dc) {
            ctx->pc = 0x212030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212030;
        }
    }
    ctx->pc = 0x2123E4u;
    // 0x2123e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2123e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2123e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2123e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2123ec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2123ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2123f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2123F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2123F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2123F8u;
    // 0x2123f8: 0x0  nop
    ctx->pc = 0x2123f8u;
    // NOP
    // 0x2123fc: 0x0  nop
    ctx->pc = 0x2123fcu;
    // NOP
    ctx->pc = 0x212400u;
}
