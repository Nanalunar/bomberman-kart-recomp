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

// Function: sub_00216C10
// Address: 0x216c10 - 0x217690
void sub_00216C10_0x216c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216C10_0x216c10");
#endif

    switch (ctx->pc) {
        case 0x216c48u: goto label_216c48;
        case 0x216dd8u: goto label_216dd8;
        case 0x216fd8u: goto label_216fd8;
        case 0x2170b0u: goto label_2170b0;
        case 0x2171a4u: goto label_2171a4;
        case 0x2171b0u: goto label_2171b0;
        case 0x217258u: goto label_217258;
        case 0x217260u: goto label_217260;
        case 0x217290u: goto label_217290;
        case 0x2172b8u: goto label_2172b8;
        case 0x217320u: goto label_217320;
        case 0x217358u: goto label_217358;
        case 0x217370u: goto label_217370;
        case 0x217378u: goto label_217378;
        case 0x2173c0u: goto label_2173c0;
        case 0x217404u: goto label_217404;
        case 0x217464u: goto label_217464;
        case 0x217470u: goto label_217470;
        case 0x217490u: goto label_217490;
        case 0x2174a0u: goto label_2174a0;
        case 0x2174b0u: goto label_2174b0;
        case 0x2174c0u: goto label_2174c0;
        case 0x2174d0u: goto label_2174d0;
        case 0x217500u: goto label_217500;
        case 0x217528u: goto label_217528;
        case 0x217590u: goto label_217590;
        case 0x2175a8u: goto label_2175a8;
        case 0x2175b0u: goto label_2175b0;
        case 0x2175c8u: goto label_2175c8;
        case 0x2175d0u: goto label_2175d0;
        case 0x2175e8u: goto label_2175e8;
        case 0x2175f0u: goto label_2175f0;
        case 0x217604u: goto label_217604;
        case 0x217628u: goto label_217628;
        case 0x217630u: goto label_217630;
        case 0x217648u: goto label_217648;
        default: break;
    }

    ctx->pc = 0x216c10u;

label_216c10:
    // 0x216c10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x216c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x216c14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x216c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x216c18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x216c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x216c1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x216c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x216c20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216c24: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x216c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x216c28: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x216c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x216c2c: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x216c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x216c30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x216c30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c34: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x216c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216c38: 0x90850028  lbu         $a1, 0x28($a0)
    ctx->pc = 0x216c38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x216c3c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x216c3cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x216c40: 0x10000284  b           . + 4 + (0x284 << 2)
    ctx->pc = 0x216C40u;
    {
        const bool branch_taken_0x216c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216c40) {
            ctx->pc = 0x217654u;
            goto label_217654;
        }
    }
    ctx->pc = 0x216C48u;
label_216c48:
    // 0x216c48: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x216c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x216c4c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x216c4cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x216c50: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x216c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x216c54: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x216c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x216c58: 0x14600155  bnez        $v1, . + 4 + (0x155 << 2)
    ctx->pc = 0x216C58u;
    {
        const bool branch_taken_0x216c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216c58) {
            ctx->pc = 0x2171B0u;
            goto label_2171b0;
        }
    }
    ctx->pc = 0x216C60u;
    // 0x216c60: 0xa78092dc  sh          $zero, -0x6D24($gp)
    ctx->pc = 0x216c60u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939356), (uint16_t)GPR_U32(ctx, 0));
    // 0x216c64: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x216c64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x216c68: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x216c68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x216c6c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x216c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x216c70: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x216c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x216c74: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x216C74u;
    {
        const bool branch_taken_0x216c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216c74) {
            ctx->pc = 0x216CA4u;
            goto label_216ca4;
        }
    }
    ctx->pc = 0x216C7Cu;
    // 0x216c7c: 0x87839358  lh          $v1, -0x6CA8($gp)
    ctx->pc = 0x216c7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939480)));
    // 0x216c80: 0x246501f0  addiu       $a1, $v1, 0x1F0
    ctx->pc = 0x216c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 496));
    // 0x216c84: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x216c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216c88: 0x84830024  lh          $v1, 0x24($a0)
    ctx->pc = 0x216c88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x216c8c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x216c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x216c90: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216c94: 0xa4640012  sh          $a0, 0x12($v1)
    ctx->pc = 0x216c94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 4));
    // 0x216c98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x216c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x216C9Cu;
    {
        const bool branch_taken_0x216c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216c9c) {
            ctx->pc = 0x216CE8u;
            goto label_216ce8;
        }
    }
    ctx->pc = 0x216CA4u;
label_216ca4:
    // 0x216ca4: 0x0  nop
    ctx->pc = 0x216ca4u;
    // NOP
    // 0x216ca8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x216ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x216cac: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x216cacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x216cb0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x216cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x216cb4: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x216cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x216cb8: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x216cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x216cbc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x216CBCu;
    {
        const bool branch_taken_0x216cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x216cbc) {
            ctx->pc = 0x216CE8u;
            goto label_216ce8;
        }
    }
    ctx->pc = 0x216CC4u;
    // 0x216cc4: 0x87829358  lh          $v0, -0x6CA8($gp)
    ctx->pc = 0x216cc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939480)));
    // 0x216cc8: 0x244401f1  addiu       $a0, $v0, 0x1F1
    ctx->pc = 0x216cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 497));
    // 0x216ccc: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x216cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216cd0: 0x84a60024  lh          $a2, 0x24($a1)
    ctx->pc = 0x216cd0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x216cd4: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x216cd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x216cd8: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x216cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216cdc: 0xa4470012  sh          $a3, 0x12($v0)
    ctx->pc = 0x216cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 7));
    // 0x216ce0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x216ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216ce4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x216ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_216ce8:
    // 0x216ce8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x216ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x216cec: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x216cecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x216cf0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x216cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x216cf4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x216cf4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x216cf8: 0x30833fff  andi        $v1, $a0, 0x3FFF
    ctx->pc = 0x216cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x216cfc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x216cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x216d00: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x216d00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x216d04: 0x162000b4  bnez        $s1, . + 4 + (0xB4 << 2)
    ctx->pc = 0x216D04u;
    {
        const bool branch_taken_0x216d04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x216d04) {
            ctx->pc = 0x216FD8u;
            goto label_216fd8;
        }
    }
    ctx->pc = 0x216D0Cu;
    // 0x216d0c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x216d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216d10: 0x28610200  slti        $at, $v1, 0x200
    ctx->pc = 0x216d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x216d14: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x216D14u;
    {
        const bool branch_taken_0x216d14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216d14) {
            ctx->pc = 0x216DD8u;
            goto label_216dd8;
        }
    }
    ctx->pc = 0x216D1Cu;
    // 0x216d1c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x216d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x216d20: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216d24: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x216d24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x216d28: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x216d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x216d2c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216d30: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x216d30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x216d34: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x216d34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216d38: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x216d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x216d3c: 0x3083001f  andi        $v1, $a0, 0x1F
    ctx->pc = 0x216d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x216d40: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x216D40u;
    {
        const bool branch_taken_0x216d40 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x216d40) {
            ctx->pc = 0x216D54u;
            goto label_216d54;
        }
    }
    ctx->pc = 0x216D48u;
    // 0x216d48: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x216D48u;
    {
        const bool branch_taken_0x216d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x216d48) {
            ctx->pc = 0x216D54u;
            goto label_216d54;
        }
    }
    ctx->pc = 0x216D50u;
    // 0x216d50: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x216d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
label_216d54:
    // 0x216d54: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x216d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216d58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x216d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x216d5c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216d60: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x216d60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x216d64: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x216d64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216d68: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x216d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x216d6c: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x216d6cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x216d70: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216D70u;
    {
        const bool branch_taken_0x216d70 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x216d70) {
            ctx->pc = 0x216D80u;
            goto label_216d80;
        }
    }
    ctx->pc = 0x216D78u;
    // 0x216d78: 0x2483001f  addiu       $v1, $a0, 0x1F
    ctx->pc = 0x216d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
    // 0x216d7c: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x216d7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_216d80:
    // 0x216d80: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x216d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x216d84: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x216d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x216d88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x216d88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x216d8c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x216d8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x216d90: 0x8f859384  lw          $a1, -0x6C7C($gp)
    ctx->pc = 0x216d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216d94: 0xa0a4000f  sb          $a0, 0xF($a1)
    ctx->pc = 0x216d94u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 15), (uint8_t)GPR_U32(ctx, 4));
    // 0x216d98: 0x87869368  lh          $a2, -0x6C98($gp)
    ctx->pc = 0x216d98u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x216d9c: 0x24c7ff60  addiu       $a3, $a2, -0xA0
    ctx->pc = 0x216d9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967136));
    // 0x216da0: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x216da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216da4: 0xa4470004  sh          $a3, 0x4($v0)
    ctx->pc = 0x216da4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x216da8: 0x87829364  lh          $v0, -0x6C9C($gp)
    ctx->pc = 0x216da8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x216dac: 0x2442ff88  addiu       $v0, $v0, -0x78
    ctx->pc = 0x216dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x216db0: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216db4: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x216db4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x216db8: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x216db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x216dbc: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x216dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216dc0: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x216dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x216dc4: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x216dc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x216dc8: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x216dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x216dcc: 0xa7829368  sh          $v0, -0x6C98($gp)
    ctx->pc = 0x216dccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 2));
    // 0x216dd0: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x216DD0u;
    {
        const bool branch_taken_0x216dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216dd0) {
            ctx->pc = 0x217188u;
            goto label_217188;
        }
    }
    ctx->pc = 0x216DD8u;
label_216dd8:
    // 0x216dd8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x216dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216ddc: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x216ddcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x216de0: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x216DE0u;
    {
        const bool branch_taken_0x216de0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216de0) {
            ctx->pc = 0x216EACu;
            goto label_216eac;
        }
    }
    ctx->pc = 0x216DE8u;
    // 0x216de8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x216de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x216dec: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x216decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216df0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x216df0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x216df4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x216df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x216df8: 0x8f859384  lw          $a1, -0x6C7C($gp)
    ctx->pc = 0x216df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216dfc: 0xa4a4000a  sh          $a0, 0xA($a1)
    ctx->pc = 0x216dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x216e00: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x216e00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216e04: 0x24c7fe00  addiu       $a3, $a2, -0x200
    ctx->pc = 0x216e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966784));
    // 0x216e08: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x216e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x216e0c: 0x30e3001f  andi        $v1, $a3, 0x1F
    ctx->pc = 0x216e0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x216e10: 0x4e10004  bgez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x216E10u;
    {
        const bool branch_taken_0x216e10 = (GPR_S64(ctx, 7) >= 0);
        if (branch_taken_0x216e10) {
            ctx->pc = 0x216E24u;
            goto label_216e24;
        }
    }
    ctx->pc = 0x216E18u;
    // 0x216e18: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x216E18u;
    {
        const bool branch_taken_0x216e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x216e18) {
            ctx->pc = 0x216E24u;
            goto label_216e24;
        }
    }
    ctx->pc = 0x216E20u;
    // 0x216e20: 0x2463ffe0  addiu       $v1, $v1, -0x20
    ctx->pc = 0x216e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
label_216e24:
    // 0x216e24: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x216e24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x216e28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x216e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216e2c: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x216e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216e30: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x216e30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x216e34: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x216e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216e38: 0x2444fe00  addiu       $a0, $v0, -0x200
    ctx->pc = 0x216e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966784));
    // 0x216e3c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x216e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x216e40: 0x43143  sra         $a2, $a0, 5
    ctx->pc = 0x216e40u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 4), 5));
    // 0x216e44: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216E44u;
    {
        const bool branch_taken_0x216e44 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x216e44) {
            ctx->pc = 0x216E54u;
            goto label_216e54;
        }
    }
    ctx->pc = 0x216E4Cu;
    // 0x216e4c: 0x2483001f  addiu       $v1, $a0, 0x1F
    ctx->pc = 0x216e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
    // 0x216e50: 0x33143  sra         $a2, $v1, 5
    ctx->pc = 0x216e50u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 5));
label_216e54:
    // 0x216e54: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x216e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x216e58: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x216e58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x216e5c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x216e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x216e60: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x216e60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216e64: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x216e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216e68: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x216e68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x216e6c: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x216e6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x216e70: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x216e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x216e74: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x216e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216e78: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x216e78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x216e7c: 0x87869364  lh          $a2, -0x6C9C($gp)
    ctx->pc = 0x216e7cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x216e80: 0x24c4ff88  addiu       $a0, $a2, -0x78
    ctx->pc = 0x216e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967176));
    // 0x216e84: 0x8f859384  lw          $a1, -0x6C7C($gp)
    ctx->pc = 0x216e84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216e88: 0xa4a40006  sh          $a0, 0x6($a1)
    ctx->pc = 0x216e88u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x216e8c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x216e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x216e90: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216e94: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x216e94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x216e98: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x216e98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x216e9c: 0x24630007  addiu       $v1, $v1, 0x7
    ctx->pc = 0x216e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x216ea0: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x216ea0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x216ea4: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x216EA4u;
    {
        const bool branch_taken_0x216ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216ea4) {
            ctx->pc = 0x217188u;
            goto label_217188;
        }
    }
    ctx->pc = 0x216EACu;
label_216eac:
    // 0x216eac: 0x0  nop
    ctx->pc = 0x216eacu;
    // NOP
    // 0x216eb0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x216eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216eb4: 0x28631000  slti        $v1, $v1, 0x1000
    ctx->pc = 0x216eb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4096) ? 1 : 0);
    // 0x216eb8: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x216EB8u;
    {
        const bool branch_taken_0x216eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x216eb8) {
            ctx->pc = 0x216F54u;
            goto label_216f54;
        }
    }
    ctx->pc = 0x216EC0u;
    // 0x216ec0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x216ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216ec4: 0x28611010  slti        $at, $v1, 0x1010
    ctx->pc = 0x216ec4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4112) ? 1 : 0);
    // 0x216ec8: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x216EC8u;
    {
        const bool branch_taken_0x216ec8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216ec8) {
            ctx->pc = 0x216F54u;
            goto label_216f54;
        }
    }
    ctx->pc = 0x216ED0u;
    // 0x216ed0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x216ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x216ed4: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216ed8: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x216ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x216edc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x216edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216ee0: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216ee4: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x216ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x216ee8: 0x240300a8  addiu       $v1, $zero, 0xA8
    ctx->pc = 0x216ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x216eec: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x216eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216ef0: 0xa083000e  sb          $v1, 0xE($a0)
    ctx->pc = 0x216ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x216ef4: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x216ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x216ef8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x216ef8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x216efc: 0x2463f000  addiu       $v1, $v1, -0x1000
    ctx->pc = 0x216efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963200));
    // 0x216f00: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x216f00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x216f04: 0x24630038  addiu       $v1, $v1, 0x38
    ctx->pc = 0x216f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x216f08: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x216f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x216f0c: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x216f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216f10: 0xa083000f  sb          $v1, 0xF($a0)
    ctx->pc = 0x216f10u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x216f14: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x216f14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x216f18: 0x2464ff60  addiu       $a0, $v1, -0xA0
    ctx->pc = 0x216f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967136));
    // 0x216f1c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216f20: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x216f20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x216f24: 0x87839364  lh          $v1, -0x6C9C($gp)
    ctx->pc = 0x216f24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x216f28: 0x2464ff88  addiu       $a0, $v1, -0x78
    ctx->pc = 0x216f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967176));
    // 0x216f2c: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x216f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216f30: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x216f30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x216f34: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x216f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x216f38: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x216f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216f3c: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x216f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x216f40: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x216f40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x216f44: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x216f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x216f48: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x216f48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x216f4c: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x216F4Cu;
    {
        const bool branch_taken_0x216f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216f4c) {
            ctx->pc = 0x217188u;
            goto label_217188;
        }
    }
    ctx->pc = 0x216F54u;
label_216f54:
    // 0x216f54: 0x0  nop
    ctx->pc = 0x216f54u;
    // NOP
    // 0x216f58: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x216f58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216f5c: 0x28851010  slti        $a1, $a0, 0x1010
    ctx->pc = 0x216f5cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4112) ? 1 : 0);
    // 0x216f60: 0x14a00089  bnez        $a1, . + 4 + (0x89 << 2)
    ctx->pc = 0x216F60u;
    {
        const bool branch_taken_0x216f60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x216f60) {
            ctx->pc = 0x217188u;
            goto label_217188;
        }
    }
    ctx->pc = 0x216F68u;
    // 0x216f68: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x216f68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x216f6c: 0x8f879384  lw          $a3, -0x6C7C($gp)
    ctx->pc = 0x216f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216f70: 0xa4e60008  sh          $a2, 0x8($a3)
    ctx->pc = 0x216f70u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x216f74: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x216f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216f78: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x216f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216f7c: 0xa482000a  sh          $v0, 0xA($a0)
    ctx->pc = 0x216f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x216f80: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x216f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x216f84: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x216f84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216f88: 0xa0c5000e  sb          $a1, 0xE($a2)
    ctx->pc = 0x216f88u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x216f8c: 0x24070058  addiu       $a3, $zero, 0x58
    ctx->pc = 0x216f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x216f90: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x216f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216f94: 0xa047000f  sb          $a3, 0xF($v0)
    ctx->pc = 0x216f94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 7));
    // 0x216f98: 0x87849368  lh          $a0, -0x6C98($gp)
    ctx->pc = 0x216f98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x216f9c: 0x2485ff60  addiu       $a1, $a0, -0xA0
    ctx->pc = 0x216f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967136));
    // 0x216fa0: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x216fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216fa4: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x216fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x216fa8: 0x87879364  lh          $a3, -0x6C9C($gp)
    ctx->pc = 0x216fa8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x216fac: 0x24e2ff88  addiu       $v0, $a3, -0x78
    ctx->pc = 0x216facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967176));
    // 0x216fb0: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x216fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216fb4: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x216fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x216fb8: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x216fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x216fbc: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x216fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216fc0: 0xa4c5000c  sh          $a1, 0xC($a2)
    ctx->pc = 0x216fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x216fc4: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x216fc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x216fc8: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x216fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x216fcc: 0xa7849368  sh          $a0, -0x6C98($gp)
    ctx->pc = 0x216fccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 4));
    // 0x216fd0: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x216FD0u;
    {
        const bool branch_taken_0x216fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216fd0) {
            ctx->pc = 0x217188u;
            goto label_217188;
        }
    }
    ctx->pc = 0x216FD8u;
label_216fd8:
    // 0x216fd8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x216fd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x216fdc: 0x28a10200  slti        $at, $a1, 0x200
    ctx->pc = 0x216fdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x216fe0: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x216FE0u;
    {
        const bool branch_taken_0x216fe0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x216fe0) {
            ctx->pc = 0x2170B0u;
            goto label_2170b0;
        }
    }
    ctx->pc = 0x216FE8u;
    // 0x216fe8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x216fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x216fec: 0x8f879384  lw          $a3, -0x6C7C($gp)
    ctx->pc = 0x216fecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216ff0: 0xa4e60008  sh          $a2, 0x8($a3)
    ctx->pc = 0x216ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x216ff4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x216ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x216ff8: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x216ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x216ffc: 0xa482000a  sh          $v0, 0xA($a0)
    ctx->pc = 0x216ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x217000: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x217000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x217004: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x217004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x217008: 0xa6001a  div         $zero, $a1, $a2
    ctx->pc = 0x217008u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21700c: 0x0  nop
    ctx->pc = 0x21700cu;
    // NOP
    // 0x217010: 0x0  nop
    ctx->pc = 0x217010u;
    // NOP
    // 0x217014: 0x3810  mfhi        $a3
    ctx->pc = 0x217014u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x217018: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x217018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x21701c: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x21701cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x217020: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x217020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x217024: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x217024u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x217028: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x217028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21702c: 0xa064000e  sb          $a0, 0xE($v1)
    ctx->pc = 0x21702cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x217030: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x217030u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x217034: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x217034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x217038: 0x3c0230c3  lui         $v0, 0x30C3
    ctx->pc = 0x217038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12483 << 16));
    // 0x21703c: 0x34420c31  ori         $v0, $v0, 0xC31
    ctx->pc = 0x21703cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3121);
    // 0x217040: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x217040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x217044: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x217044u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x217048: 0x0  nop
    ctx->pc = 0x217048u;
    // NOP
    // 0x21704c: 0x1010  mfhi        $v0
    ctx->pc = 0x21704cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x217050: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x217050u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x217054: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x217054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217058: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x217058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21705c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21705cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217060: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x217060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217064: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x217064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x217068: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21706c: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x21706cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x217070: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x217070u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217074: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x217074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x217078: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21707c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21707cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x217080: 0x87829364  lh          $v0, -0x6C9C($gp)
    ctx->pc = 0x217080u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x217084: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x217084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x217088: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21708c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21708cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x217090: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x217090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x217094: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217098: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x217098u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x21709c: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x21709cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x2170a0: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x2170a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2170a4: 0xa7829368  sh          $v0, -0x6C98($gp)
    ctx->pc = 0x2170a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 2));
    // 0x2170a8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2170A8u;
    {
        const bool branch_taken_0x2170a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2170a8) {
            ctx->pc = 0x217188u;
            goto label_217188;
        }
    }
    ctx->pc = 0x2170B0u;
label_2170b0:
    // 0x2170b0: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2170b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2170b4: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x2170b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2170b8: 0x10200033  beqz        $at, . + 4 + (0x33 << 2)
    ctx->pc = 0x2170B8u;
    {
        const bool branch_taken_0x2170b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2170b8) {
            ctx->pc = 0x217188u;
            goto label_217188;
        }
    }
    ctx->pc = 0x2170C0u;
    // 0x2170c0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2170c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2170c4: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x2170c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2170c8: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2170c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2170cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2170ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2170d0: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x2170d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2170d4: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2170d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2170d8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2170d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x2170dc: 0x2443fe00  addiu       $v1, $v0, -0x200
    ctx->pc = 0x2170dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966784));
    // 0x2170e0: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x2170e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2170e4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2170e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2170e8: 0x0  nop
    ctx->pc = 0x2170e8u;
    // NOP
    // 0x2170ec: 0x0  nop
    ctx->pc = 0x2170ecu;
    // NOP
    // 0x2170f0: 0x1810  mfhi        $v1
    ctx->pc = 0x2170f0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2170f4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2170f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2170f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2170f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2170fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2170fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217100: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x217100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x217104: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217108: 0xa043000e  sb          $v1, 0xE($v0)
    ctx->pc = 0x217108u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x21710c: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x21710cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x217110: 0x2443fe00  addiu       $v1, $v0, -0x200
    ctx->pc = 0x217110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966784));
    // 0x217114: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x217114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x217118: 0x3c0230c3  lui         $v0, 0x30C3
    ctx->pc = 0x217118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12483 << 16));
    // 0x21711c: 0x34420c31  ori         $v0, $v0, 0xC31
    ctx->pc = 0x21711cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3121);
    // 0x217120: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x217120u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x217124: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x217124u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x217128: 0x0  nop
    ctx->pc = 0x217128u;
    // NOP
    // 0x21712c: 0x1010  mfhi        $v0
    ctx->pc = 0x21712cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x217130: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x217130u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x217134: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x217134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217138: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x217138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21713c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21713cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217140: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x217140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217144: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x217144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x217148: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21714c: 0xa043000f  sb          $v1, 0xF($v0)
    ctx->pc = 0x21714cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x217150: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x217150u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217154: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x217154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x217158: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21715c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x21715cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x217160: 0x87829364  lh          $v0, -0x6C9C($gp)
    ctx->pc = 0x217160u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x217164: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x217164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x217168: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21716c: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21716cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x217170: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x217170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x217174: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x217174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217178: 0xa443000c  sh          $v1, 0xC($v0)
    ctx->pc = 0x217178u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x21717c: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x21717cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217180: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x217180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x217184: 0xa7829368  sh          $v0, -0x6C98($gp)
    ctx->pc = 0x217184u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 2));
label_217188:
    // 0x217188: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21718c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x21718cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217190: 0x8f929384  lw          $s2, -0x6C7C($gp)
    ctx->pc = 0x217190u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217194: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x217194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217198: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x217198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21719c: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x21719Cu;
    SET_GPR_U32(ctx, 31, 0x2171A4u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x21719Cu, 0x2171A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2171A4u;
label_2171a4:
    // 0x2171a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2171a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2171a8: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x2171A8u;
    {
        const bool branch_taken_0x2171a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2171a8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2171B0u;
label_2171b0:
    // 0x2171b0: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x2171b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2171b4: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2171b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2171b8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2171b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2171bc: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x2171bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2171c0: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x2171c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x2171c4: 0x14830120  bne         $a0, $v1, . + 4 + (0x120 << 2)
    ctx->pc = 0x2171C4u;
    {
        const bool branch_taken_0x2171c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2171c4) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2171CCu;
    // 0x2171cc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x2171ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2171d0: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x2171d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2171d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x2171d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2171d8: 0x3c01ffff  lui         $at, 0xFFFF
    ctx->pc = 0x2171d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)65535 << 16));
    // 0x2171dc: 0x34217fff  ori         $at, $at, 0x7FFF
    ctx->pc = 0x2171dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32767);
    // 0x2171e0: 0x612820  add         $a1, $v1, $at
    ctx->pc = 0x2171e0u;
    {     int32_t rs_val = GPR_S32(ctx, 3);     int32_t rt_val = GPR_S32(ctx, 1);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 5, (int32_t)result);     } }
    // 0x2171e4: 0x2ca1002e  sltiu       $at, $a1, 0x2E
    ctx->pc = 0x2171e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x2171e8: 0x10200117  beqz        $at, . + 4 + (0x117 << 2)
    ctx->pc = 0x2171E8u;
    {
        const bool branch_taken_0x2171e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2171e8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2171F0u;
    // 0x2171f0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x2171f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x2171f4: 0x248460c0  addiu       $a0, $a0, 0x60C0
    ctx->pc = 0x2171f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24768));
    // 0x2171f8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2171f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2171fc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2171fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217200: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x217200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x217204: 0x600008  jr          $v1
    ctx->pc = 0x217204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21720Cu: goto label_21720c;
            case 0x217260u: goto label_217260;
            case 0x217320u: goto label_217320;
            case 0x217358u: goto label_217358;
            case 0x217378u: goto label_217378;
            case 0x2173D4u: goto label_2173d4;
            case 0x21741Cu: goto label_21741c;
            case 0x217470u: goto label_217470;
            case 0x21747Cu: goto label_21747c;
            case 0x217490u: goto label_217490;
            case 0x2174A0u: goto label_2174a0;
            case 0x2174B0u: goto label_2174b0;
            case 0x2174C0u: goto label_2174c0;
            case 0x2174D0u: goto label_2174d0;
            case 0x217590u: goto label_217590;
            case 0x2175B0u: goto label_2175b0;
            case 0x2175D0u: goto label_2175d0;
            case 0x2175F0u: goto label_2175f0;
            case 0x21760Cu: goto label_21760c;
            case 0x217630u: goto label_217630;
            case 0x217648u: goto label_217648;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217204u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21720Cu;
label_21720c:
    // 0x21720c: 0x0  nop
    ctx->pc = 0x21720cu;
    // NOP
    // 0x217210: 0x87829360  lh          $v0, -0x6CA0($gp)
    ctx->pc = 0x217210u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939488)));
    // 0x217214: 0xa7829368  sh          $v0, -0x6C98($gp)
    ctx->pc = 0x217214u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 2));
    // 0x217218: 0x87829364  lh          $v0, -0x6C9C($gp)
    ctx->pc = 0x217218u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x21721c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x21721cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x217220: 0xa7829364  sh          $v0, -0x6C9C($gp)
    ctx->pc = 0x217220u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939492), (uint16_t)GPR_U32(ctx, 2));
    // 0x217224: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x217224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217228: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x217228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x21722c: 0x24421860  addiu       $v0, $v0, 0x1860
    ctx->pc = 0x21722cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6240));
    // 0x217230: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217230u;
    {
        const bool branch_taken_0x217230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x217230) {
            ctx->pc = 0x217240u;
            goto label_217240;
        }
    }
    ctx->pc = 0x217238u;
    // 0x217238: 0x878292f8  lh          $v0, -0x6D08($gp)
    ctx->pc = 0x217238u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939384)));
    // 0x21723c: 0xa7829368  sh          $v0, -0x6C98($gp)
    ctx->pc = 0x21723cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 2));
label_217240:
    // 0x217240: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217244: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x217244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217248: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x217248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21724c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x21724cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217250: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x217250u;
    SET_GPR_U32(ctx, 31, 0x217258u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x217250u, 0x217258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217258u;
label_217258:
    // 0x217258: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x217258u;
    {
        const bool branch_taken_0x217258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217258) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217260u;
label_217260:
    // 0x217260: 0x878392dc  lh          $v1, -0x6D24($gp)
    ctx->pc = 0x217260u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939356)));
    // 0x217264: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x217264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217268: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217268u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21726c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21726cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217270: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x217270u;
    {
        const bool branch_taken_0x217270 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217270) {
            ctx->pc = 0x217290u;
            goto label_217290;
        }
    }
    ctx->pc = 0x217278u;
    // 0x217278: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21727c: 0x8483046a  lh          $v1, 0x46A($a0)
    ctx->pc = 0x21727cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1130)));
    // 0x217280: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x217280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x217284: 0xa483046a  sh          $v1, 0x46A($a0)
    ctx->pc = 0x217284u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1130), (uint16_t)GPR_U32(ctx, 3));
    // 0x217288: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x217288u;
    {
        const bool branch_taken_0x217288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217288) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217290u;
label_217290:
    // 0x217290: 0x8fb00040  lw          $s0, 0x40($sp)
    ctx->pc = 0x217290u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217294: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x217294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x217298: 0x24631860  addiu       $v1, $v1, 0x1860
    ctx->pc = 0x217298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6240));
    // 0x21729c: 0x16030006  bne         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21729Cu;
    {
        const bool branch_taken_0x21729c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x21729c) {
            ctx->pc = 0x2172B8u;
            goto label_2172b8;
        }
    }
    ctx->pc = 0x2172A4u;
    // 0x2172a4: 0x87849368  lh          $a0, -0x6C98($gp)
    ctx->pc = 0x2172a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x2172a8: 0x24830005  addiu       $v1, $a0, 0x5
    ctx->pc = 0x2172a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x2172ac: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x2172acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x2172b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2172B0u;
    {
        const bool branch_taken_0x2172b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2172b0) {
            ctx->pc = 0x217308u;
            goto label_217308;
        }
    }
    ctx->pc = 0x2172B8u;
label_2172b8:
    // 0x2172b8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2172b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2172bc: 0x90830525  lbu         $v1, 0x525($a0)
    ctx->pc = 0x2172bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1317)));
    // 0x2172c0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2172c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2172c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2172c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2172c8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2172C8u;
    {
        const bool branch_taken_0x2172c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2172c8) {
            ctx->pc = 0x2172E4u;
            goto label_2172e4;
        }
    }
    ctx->pc = 0x2172D0u;
    // 0x2172d0: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x2172d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x2172d4: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x2172d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x2172d8: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x2172d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x2172dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2172DCu;
    {
        const bool branch_taken_0x2172dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2172dc) {
            ctx->pc = 0x217308u;
            goto label_217308;
        }
    }
    ctx->pc = 0x2172E4u;
label_2172e4:
    // 0x2172e4: 0x0  nop
    ctx->pc = 0x2172e4u;
    // NOP
    // 0x2172e8: 0x878392dc  lh          $v1, -0x6D24($gp)
    ctx->pc = 0x2172e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939356)));
    // 0x2172ec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2172ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2172f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2172f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2172f4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2172F4u;
    {
        const bool branch_taken_0x2172f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2172f4) {
            ctx->pc = 0x217308u;
            goto label_217308;
        }
    }
    ctx->pc = 0x2172FCu;
    // 0x2172fc: 0x87849368  lh          $a0, -0x6C98($gp)
    ctx->pc = 0x2172fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217300: 0x24830005  addiu       $v1, $a0, 0x5
    ctx->pc = 0x217300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x217304: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x217304u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
label_217308:
    // 0x217308: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21730c: 0x8483046a  lh          $v1, 0x46A($a0)
    ctx->pc = 0x21730cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1130)));
    // 0x217310: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x217310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x217314: 0xa483046a  sh          $v1, 0x46A($a0)
    ctx->pc = 0x217314u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1130), (uint16_t)GPR_U32(ctx, 3));
    // 0x217318: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x217318u;
    {
        const bool branch_taken_0x217318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217318) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217320u;
label_217320:
    // 0x217320: 0x878392dc  lh          $v1, -0x6D24($gp)
    ctx->pc = 0x217320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939356)));
    // 0x217324: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x217324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217328: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217328u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21732c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21732Cu;
    {
        const bool branch_taken_0x21732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21732c) {
            ctx->pc = 0x217340u;
            goto label_217340;
        }
    }
    ctx->pc = 0x217334u;
    // 0x217334: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x217334u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217338: 0x24630005  addiu       $v1, $v1, 0x5
    ctx->pc = 0x217338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x21733c: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x21733cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
label_217340:
    // 0x217340: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217344: 0x8483046a  lh          $v1, 0x46A($a0)
    ctx->pc = 0x217344u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1130)));
    // 0x217348: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x217348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21734c: 0xa483046a  sh          $v1, 0x46A($a0)
    ctx->pc = 0x21734cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1130), (uint16_t)GPR_U32(ctx, 3));
    // 0x217350: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x217350u;
    {
        const bool branch_taken_0x217350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217350) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217358u;
label_217358:
    // 0x217358: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21735c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x21735cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217360: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x217360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217364: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x217364u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217368: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x217368u;
    SET_GPR_U32(ctx, 31, 0x217370u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x217368u, 0x217370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217370u;
label_217370:
    // 0x217370: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x217370u;
    {
        const bool branch_taken_0x217370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217370) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217378u;
label_217378:
    // 0x217378: 0x878292b8  lh          $v0, -0x6D48($gp)
    ctx->pc = 0x217378u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939320)));
    // 0x21737c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21737cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217380: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x217380u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x217384: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x217384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217388: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x217388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21738c: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x21738cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217390: 0x878292b8  lh          $v0, -0x6D48($gp)
    ctx->pc = 0x217390u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939320)));
    // 0x217394: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x217394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217398: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x217398u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21739c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21739cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2173a0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2173a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2173a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2173a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2173a8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2173a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2173ac: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2173acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2173b0: 0x8cc60498  lw          $a2, 0x498($a2)
    ctx->pc = 0x2173b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1176)));
    // 0x2173b4: 0x844704b8  lh          $a3, 0x4B8($v0)
    ctx->pc = 0x2173b4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1208)));
    // 0x2173b8: 0xc085f3c  jal         func_217CF0
    ctx->pc = 0x2173B8u;
    SET_GPR_U32(ctx, 31, 0x2173C0u);
    ctx->pc = 0x217CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217CF0u, 0x2173B8u, 0x2173C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2173C0u;
label_2173c0:
    // 0x2173c0: 0x878392b8  lh          $v1, -0x6D48($gp)
    ctx->pc = 0x2173c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939320)));
    // 0x2173c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2173c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2173c8: 0xa78392b8  sh          $v1, -0x6D48($gp)
    ctx->pc = 0x2173c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939320), (uint16_t)GPR_U32(ctx, 3));
    // 0x2173cc: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x2173CCu;
    {
        const bool branch_taken_0x2173cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2173cc) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2173D4u;
label_2173d4:
    // 0x2173d4: 0x0  nop
    ctx->pc = 0x2173d4u;
    // NOP
    // 0x2173d8: 0x878392b4  lh          $v1, -0x6D4C($gp)
    ctx->pc = 0x2173d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939316)));
    // 0x2173dc: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2173dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2173e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2173e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2173e4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2173e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2173e8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2173e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2173ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2173ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2173f0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2173f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2173f4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2173f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2173f8: 0x8c460474  lw          $a2, 0x474($v0)
    ctx->pc = 0x2173f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1140)));
    // 0x2173fc: 0xc085b04  jal         func_216C10
    ctx->pc = 0x2173FCu;
    SET_GPR_U32(ctx, 31, 0x217404u);
    ctx->pc = 0x216C10u;
    goto label_216c10;
    ctx->pc = 0x217404u;
label_217404:
    // 0x217404: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x217404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217408: 0x878392b4  lh          $v1, -0x6D4C($gp)
    ctx->pc = 0x217408u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939316)));
    // 0x21740c: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x21740cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x217410: 0xa78692b4  sh          $a2, -0x6D4C($gp)
    ctx->pc = 0x217410u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939316), (uint16_t)GPR_U32(ctx, 6));
    // 0x217414: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x217414u;
    {
        const bool branch_taken_0x217414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217414) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x21741Cu;
label_21741c:
    // 0x21741c: 0x0  nop
    ctx->pc = 0x21741cu;
    // NOP
    // 0x217420: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x217420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217424: 0xa78692dc  sh          $a2, -0x6D24($gp)
    ctx->pc = 0x217424u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939356), (uint16_t)GPR_U32(ctx, 6));
    // 0x217428: 0x878293d8  lh          $v0, -0x6C28($gp)
    ctx->pc = 0x217428u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939608)));
    // 0x21742c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21742cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x217430: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217430u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217434: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x217434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x217438: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x217438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21743c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21743cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x217440: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x217440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x217444: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x217444u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x217448: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x217448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x21744c: 0x24421f90  addiu       $v0, $v0, 0x1F90
    ctx->pc = 0x21744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8080));
    // 0x217450: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x217450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217454: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217458: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x217458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21745c: 0xc085b04  jal         func_216C10
    ctx->pc = 0x21745Cu;
    SET_GPR_U32(ctx, 31, 0x217464u);
    ctx->pc = 0x216C10u;
    goto label_216c10;
    ctx->pc = 0x217464u;
label_217464:
    // 0x217464: 0xa78092dc  sh          $zero, -0x6D24($gp)
    ctx->pc = 0x217464u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939356), (uint16_t)GPR_U32(ctx, 0));
    // 0x217468: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x217468u;
    {
        const bool branch_taken_0x217468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217468) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217470u;
label_217470:
    // 0x217470: 0xa7809358  sh          $zero, -0x6CA8($gp)
    ctx->pc = 0x217470u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939480), (uint16_t)GPR_U32(ctx, 0));
    // 0x217474: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x217474u;
    {
        const bool branch_taken_0x217474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217474) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x21747Cu;
label_21747c:
    // 0x21747c: 0x0  nop
    ctx->pc = 0x21747cu;
    // NOP
    // 0x217480: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x217480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217484: 0xa7839358  sh          $v1, -0x6CA8($gp)
    ctx->pc = 0x217484u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939480), (uint16_t)GPR_U32(ctx, 3));
    // 0x217488: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x217488u;
    {
        const bool branch_taken_0x217488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217488) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217490u;
label_217490:
    // 0x217490: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x217490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217494: 0xa7839358  sh          $v1, -0x6CA8($gp)
    ctx->pc = 0x217494u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939480), (uint16_t)GPR_U32(ctx, 3));
    // 0x217498: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x217498u;
    {
        const bool branch_taken_0x217498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217498) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2174A0u;
label_2174a0:
    // 0x2174a0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2174a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2174a4: 0xa7839358  sh          $v1, -0x6CA8($gp)
    ctx->pc = 0x2174a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939480), (uint16_t)GPR_U32(ctx, 3));
    // 0x2174a8: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x2174A8u;
    {
        const bool branch_taken_0x2174a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2174a8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2174B0u;
label_2174b0:
    // 0x2174b0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2174b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2174b4: 0xa7839358  sh          $v1, -0x6CA8($gp)
    ctx->pc = 0x2174b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939480), (uint16_t)GPR_U32(ctx, 3));
    // 0x2174b8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x2174B8u;
    {
        const bool branch_taken_0x2174b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2174b8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2174C0u;
label_2174c0:
    // 0x2174c0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2174c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2174c4: 0xa7839358  sh          $v1, -0x6CA8($gp)
    ctx->pc = 0x2174c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939480), (uint16_t)GPR_U32(ctx, 3));
    // 0x2174c8: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x2174C8u;
    {
        const bool branch_taken_0x2174c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2174c8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2174D0u;
label_2174d0:
    // 0x2174d0: 0x878392dc  lh          $v1, -0x6D24($gp)
    ctx->pc = 0x2174d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939356)));
    // 0x2174d4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2174d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2174d8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2174d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2174dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2174dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2174e0: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2174E0u;
    {
        const bool branch_taken_0x2174e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2174e0) {
            ctx->pc = 0x217500u;
            goto label_217500;
        }
    }
    ctx->pc = 0x2174E8u;
    // 0x2174e8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2174e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2174ec: 0x8483046a  lh          $v1, 0x46A($a0)
    ctx->pc = 0x2174ecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1130)));
    // 0x2174f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2174f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2174f4: 0xa483046a  sh          $v1, 0x46A($a0)
    ctx->pc = 0x2174f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1130), (uint16_t)GPR_U32(ctx, 3));
    // 0x2174f8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2174F8u;
    {
        const bool branch_taken_0x2174f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2174f8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217500u;
label_217500:
    // 0x217500: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217504: 0x3c030028  lui         $v1, 0x28
    ctx->pc = 0x217504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)40 << 16));
    // 0x217508: 0x24631860  addiu       $v1, $v1, 0x1860
    ctx->pc = 0x217508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6240));
    // 0x21750c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21750Cu;
    {
        const bool branch_taken_0x21750c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21750c) {
            ctx->pc = 0x217528u;
            goto label_217528;
        }
    }
    ctx->pc = 0x217514u;
    // 0x217514: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x217514u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217518: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x217518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x21751c: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x21751cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x217520: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x217520u;
    {
        const bool branch_taken_0x217520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217520) {
            ctx->pc = 0x217578u;
            goto label_217578;
        }
    }
    ctx->pc = 0x217528u;
label_217528:
    // 0x217528: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x217528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21752c: 0x90630525  lbu         $v1, 0x525($v1)
    ctx->pc = 0x21752cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1317)));
    // 0x217530: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x217530u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x217534: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217538: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x217538u;
    {
        const bool branch_taken_0x217538 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217538) {
            ctx->pc = 0x217554u;
            goto label_217554;
        }
    }
    ctx->pc = 0x217540u;
    // 0x217540: 0x87849368  lh          $a0, -0x6C98($gp)
    ctx->pc = 0x217540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217544: 0x24830002  addiu       $v1, $a0, 0x2
    ctx->pc = 0x217544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x217548: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x217548u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x21754c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21754Cu;
    {
        const bool branch_taken_0x21754c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21754c) {
            ctx->pc = 0x217578u;
            goto label_217578;
        }
    }
    ctx->pc = 0x217554u;
label_217554:
    // 0x217554: 0x0  nop
    ctx->pc = 0x217554u;
    // NOP
    // 0x217558: 0x878392dc  lh          $v1, -0x6D24($gp)
    ctx->pc = 0x217558u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939356)));
    // 0x21755c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21755cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217560: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217560u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217564: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x217564u;
    {
        const bool branch_taken_0x217564 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x217564) {
            ctx->pc = 0x217578u;
            goto label_217578;
        }
    }
    ctx->pc = 0x21756Cu;
    // 0x21756c: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x21756cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x217570: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x217570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x217574: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x217574u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
label_217578:
    // 0x217578: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21757c: 0x8483046a  lh          $v1, 0x46A($a0)
    ctx->pc = 0x21757cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1130)));
    // 0x217580: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x217580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x217584: 0xa483046a  sh          $v1, 0x46A($a0)
    ctx->pc = 0x217584u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1130), (uint16_t)GPR_U32(ctx, 3));
    // 0x217588: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x217588u;
    {
        const bool branch_taken_0x217588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217588) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217590u;
label_217590:
    // 0x217590: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217594: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x217594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217598: 0x8f869374  lw          $a2, -0x6C8C($gp)
    ctx->pc = 0x217598u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939508)));
    // 0x21759c: 0x87879370  lh          $a3, -0x6C90($gp)
    ctx->pc = 0x21759cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939504)));
    // 0x2175a0: 0xc085f3c  jal         func_217CF0
    ctx->pc = 0x2175A0u;
    SET_GPR_U32(ctx, 31, 0x2175A8u);
    ctx->pc = 0x217CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217CF0u, 0x2175A0u, 0x2175A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2175A8u;
label_2175a8:
    // 0x2175a8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2175A8u;
    {
        const bool branch_taken_0x2175a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2175a8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2175B0u;
label_2175b0:
    // 0x2175b0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2175b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2175b4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2175b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2175b8: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x2175b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2175bc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2175bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2175c0: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x2175C0u;
    SET_GPR_U32(ctx, 31, 0x2175C8u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x2175C0u, 0x2175C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2175C8u;
label_2175c8:
    // 0x2175c8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2175C8u;
    {
        const bool branch_taken_0x2175c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2175c8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2175D0u;
label_2175d0:
    // 0x2175d0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2175d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2175d4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2175d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2175d8: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x2175d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x2175dc: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x2175dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2175e0: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x2175E0u;
    SET_GPR_U32(ctx, 31, 0x2175E8u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x2175E0u, 0x2175E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2175E8u;
label_2175e8:
    // 0x2175e8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2175E8u;
    {
        const bool branch_taken_0x2175e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2175e8) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x2175F0u;
label_2175f0:
    // 0x2175f0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2175f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2175f4: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2175f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2175f8: 0x8f86936c  lw          $a2, -0x6C94($gp)
    ctx->pc = 0x2175f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939500)));
    // 0x2175fc: 0xc085b04  jal         func_216C10
    ctx->pc = 0x2175FCu;
    SET_GPR_U32(ctx, 31, 0x217604u);
    ctx->pc = 0x216C10u;
    goto label_216c10;
    ctx->pc = 0x217604u;
label_217604:
    // 0x217604: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x217604u;
    {
        const bool branch_taken_0x217604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217604) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x21760Cu;
label_21760c:
    // 0x21760c: 0x0  nop
    ctx->pc = 0x21760cu;
    // NOP
    // 0x217610: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217614: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x217614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217618: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x217618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21761c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x21761cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x217620: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x217620u;
    SET_GPR_U32(ctx, 31, 0x217628u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x217620u, 0x217628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217628u;
label_217628:
    // 0x217628: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x217628u;
    {
        const bool branch_taken_0x217628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217628) {
            ctx->pc = 0x217648u;
            goto label_217648;
        }
    }
    ctx->pc = 0x217630u;
label_217630:
    // 0x217630: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x217630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217634: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x217634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217638: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x217638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21763c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x21763cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x217640: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x217640u;
    SET_GPR_U32(ctx, 31, 0x217648u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x217640u, 0x217648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217648u;
label_217648:
    // 0x217648: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x217648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21764c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x21764cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x217650: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x217650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_217654:
    // 0x217654: 0x0  nop
    ctx->pc = 0x217654u;
    // NOP
    // 0x217658: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x217658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21765c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x21765cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x217660: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x217660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x217664: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x217664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x217668: 0x1483fd77  bne         $a0, $v1, . + 4 + (-0x289 << 2)
    ctx->pc = 0x217668u;
    {
        const bool branch_taken_0x217668 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217668) {
            ctx->pc = 0x216C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_216c48;
        }
    }
    ctx->pc = 0x217670u;
    // 0x217670: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x217670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x217674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217678: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21767c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21767cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217680: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x217680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x217684: 0x3e00008  jr          $ra
    ctx->pc = 0x217684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21768Cu;
    // 0x21768c: 0x0  nop
    ctx->pc = 0x21768cu;
    // NOP
    ctx->pc = 0x217690u;
}
