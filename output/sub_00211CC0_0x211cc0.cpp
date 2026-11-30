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

// Function: sub_00211CC0
// Address: 0x211cc0 - 0x212000
void sub_00211CC0_0x211cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00211CC0_0x211cc0");
#endif

    switch (ctx->pc) {
        case 0x211dacu: goto label_211dac;
        case 0x211decu: goto label_211dec;
        case 0x211e44u: goto label_211e44;
        case 0x211e94u: goto label_211e94;
        case 0x211ed4u: goto label_211ed4;
        case 0x211f1cu: goto label_211f1c;
        case 0x211f98u: goto label_211f98;
        case 0x211fb0u: goto label_211fb0;
        case 0x211fc0u: goto label_211fc0;
        case 0x211fd0u: goto label_211fd0;
        default: break;
    }

    ctx->pc = 0x211cc0u;

    // 0x211cc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x211cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x211cc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x211cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x211cc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x211cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x211ccc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x211cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x211cd0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x211cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x211cd4: 0xa3a50040  sb          $a1, 0x40($sp)
    ctx->pc = 0x211cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 5));
    // 0x211cd8: 0xa3a60050  sb          $a2, 0x50($sp)
    ctx->pc = 0x211cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 6));
    // 0x211cdc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211ce0: 0x2471006c  addiu       $s1, $v1, 0x6C
    ctx->pc = 0x211ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 108));
    // 0x211ce4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211ce8: 0x24720074  addiu       $s2, $v1, 0x74
    ctx->pc = 0x211ce8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
    // 0x211cec: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211cf0: 0x24700064  addiu       $s0, $v1, 0x64
    ctx->pc = 0x211cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x211cf4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211cf8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x211cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211cfc: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x211cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x211d00: 0x2487006c  addiu       $a3, $a0, 0x6C
    ctx->pc = 0x211d00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
    // 0x211d04: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x211d04u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211d08: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x211d08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x211d0c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x211d0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x211d10: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x211d10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x211d14: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x211d14u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x211d18: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x211d18u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x211d1c: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x211d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x211d20: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x211d20u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x211d24: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211d28: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x211d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211d2c: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x211d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x211d30: 0x24870074  addiu       $a3, $a0, 0x74
    ctx->pc = 0x211d30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x211d34: 0x84660000  lh          $a2, 0x0($v1)
    ctx->pc = 0x211d34u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211d38: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x211d38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x211d3c: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x211d3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x211d40: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x211d40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x211d44: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x211d44u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x211d48: 0xa4e50002  sh          $a1, 0x2($a3)
    ctx->pc = 0x211d48u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x211d4c: 0xa4e40004  sh          $a0, 0x4($a3)
    ctx->pc = 0x211d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x211d50: 0xa4e30006  sh          $v1, 0x6($a3)
    ctx->pc = 0x211d50u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x211d54: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x211d54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211d58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211d58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x211d5c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x211d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x211d60: 0x1083006e  beq         $a0, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x211D60u;
    {
        const bool branch_taken_0x211d60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211d60) {
            ctx->pc = 0x211F1Cu;
            goto label_211f1c;
        }
    }
    ctx->pc = 0x211D68u;
    // 0x211d68: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x211d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x211d6c: 0x10830059  beq         $a0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x211D6Cu;
    {
        const bool branch_taken_0x211d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211d6c) {
            ctx->pc = 0x211ED4u;
            goto label_211ed4;
        }
    }
    ctx->pc = 0x211D74u;
    // 0x211d74: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x211d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211d78: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x211D78u;
    {
        const bool branch_taken_0x211d78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211d78) {
            ctx->pc = 0x211E94u;
            goto label_211e94;
        }
    }
    ctx->pc = 0x211D80u;
    // 0x211d80: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x211d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x211d84: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x211D84u;
    {
        const bool branch_taken_0x211d84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211d84) {
            ctx->pc = 0x211E44u;
            goto label_211e44;
        }
    }
    ctx->pc = 0x211D8Cu;
    // 0x211d8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x211d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x211d90: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x211D90u;
    {
        const bool branch_taken_0x211d90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211d90) {
            ctx->pc = 0x211DECu;
            goto label_211dec;
        }
    }
    ctx->pc = 0x211D98u;
    // 0x211d98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x211d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211d9c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x211D9Cu;
    {
        const bool branch_taken_0x211d9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211d9c) {
            ctx->pc = 0x211DACu;
            goto label_211dac;
        }
    }
    ctx->pc = 0x211DA4u;
    // 0x211da4: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x211DA4u;
    {
        const bool branch_taken_0x211da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211da4) {
            ctx->pc = 0x211F4Cu;
            goto label_211f4c;
        }
    }
    ctx->pc = 0x211DACu;
label_211dac:
    // 0x211dac: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x211dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x211db0: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x211db0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x211db4: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x211db4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211db8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211dbc: 0xa4640438  sh          $a0, 0x438($v1)
    ctx->pc = 0x211dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1080), (uint16_t)GPR_U32(ctx, 4));
    // 0x211dc0: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x211dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x211dc4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211dc8: 0xa464043a  sh          $a0, 0x43A($v1)
    ctx->pc = 0x211dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1082), (uint16_t)GPR_U32(ctx, 4));
    // 0x211dcc: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x211dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211dd0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211dd4: 0xa464043c  sh          $a0, 0x43C($v1)
    ctx->pc = 0x211dd4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1084), (uint16_t)GPR_U32(ctx, 4));
    // 0x211dd8: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x211dd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211ddc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211de0: 0xa464043e  sh          $a0, 0x43E($v1)
    ctx->pc = 0x211de0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1086), (uint16_t)GPR_U32(ctx, 4));
    // 0x211de4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x211DE4u;
    {
        const bool branch_taken_0x211de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211de4) {
            ctx->pc = 0x211F4Cu;
            goto label_211f4c;
        }
    }
    ctx->pc = 0x211DECu;
label_211dec:
    // 0x211dec: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x211decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x211df0: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x211df0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211df4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211df4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211df8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x211df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x211dfc: 0x31823  negu        $v1, $v1
    ctx->pc = 0x211dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x211e00: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x211e00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x211e04: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x211e04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211e08: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e0c: 0xa4640438  sh          $a0, 0x438($v1)
    ctx->pc = 0x211e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1080), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e10: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x211e10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211e14: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211e14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211e18: 0x32023  negu        $a0, $v1
    ctx->pc = 0x211e18u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x211e1c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e20: 0xa464043a  sh          $a0, 0x43A($v1)
    ctx->pc = 0x211e20u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1082), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e24: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x211e24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211e28: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e2c: 0xa464043c  sh          $a0, 0x43C($v1)
    ctx->pc = 0x211e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1084), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e30: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x211e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211e34: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e38: 0xa464043e  sh          $a0, 0x43E($v1)
    ctx->pc = 0x211e38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1086), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e3c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x211E3Cu;
    {
        const bool branch_taken_0x211e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211e3c) {
            ctx->pc = 0x211F4Cu;
            goto label_211f4c;
        }
    }
    ctx->pc = 0x211E44u;
label_211e44:
    // 0x211e44: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x211e44u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211e48: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211e4c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x211e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x211e50: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x211e50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x211e54: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x211e54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211e58: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211e5c: 0x32023  negu        $a0, $v1
    ctx->pc = 0x211e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x211e60: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e64: 0xa4640438  sh          $a0, 0x438($v1)
    ctx->pc = 0x211e64u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1080), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e68: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x211e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x211e6c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e70: 0xa464043a  sh          $a0, 0x43A($v1)
    ctx->pc = 0x211e70u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1082), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e74: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x211e74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211e78: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e7c: 0xa464043c  sh          $a0, 0x43C($v1)
    ctx->pc = 0x211e7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1084), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e80: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x211e80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211e84: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e88: 0xa464043e  sh          $a0, 0x43E($v1)
    ctx->pc = 0x211e88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1086), (uint16_t)GPR_U32(ctx, 4));
    // 0x211e8c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x211E8Cu;
    {
        const bool branch_taken_0x211e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211e8c) {
            ctx->pc = 0x211F4Cu;
            goto label_211f4c;
        }
    }
    ctx->pc = 0x211E94u;
label_211e94:
    // 0x211e94: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x211e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x211e98: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x211e98u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x211e9c: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x211e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x211ea0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211ea4: 0xa4640438  sh          $a0, 0x438($v1)
    ctx->pc = 0x211ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1080), (uint16_t)GPR_U32(ctx, 4));
    // 0x211ea8: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x211ea8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x211eac: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211eb0: 0xa464043a  sh          $a0, 0x43A($v1)
    ctx->pc = 0x211eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1082), (uint16_t)GPR_U32(ctx, 4));
    // 0x211eb4: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x211eb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211eb8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211ebc: 0xa464043c  sh          $a0, 0x43C($v1)
    ctx->pc = 0x211ebcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1084), (uint16_t)GPR_U32(ctx, 4));
    // 0x211ec0: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x211ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211ec4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211ec8: 0xa464043e  sh          $a0, 0x43E($v1)
    ctx->pc = 0x211ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1086), (uint16_t)GPR_U32(ctx, 4));
    // 0x211ecc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x211ECCu;
    {
        const bool branch_taken_0x211ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211ecc) {
            ctx->pc = 0x211F4Cu;
            goto label_211f4c;
        }
    }
    ctx->pc = 0x211ED4u;
label_211ed4:
    // 0x211ed4: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x211ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x211ed8: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x211ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x211edc: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x211edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x211ee0: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x211ee0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x211ee4: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x211ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x211ee8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211eec: 0xa4640438  sh          $a0, 0x438($v1)
    ctx->pc = 0x211eecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1080), (uint16_t)GPR_U32(ctx, 4));
    // 0x211ef0: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x211ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x211ef4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211ef8: 0xa464043a  sh          $a0, 0x43A($v1)
    ctx->pc = 0x211ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1082), (uint16_t)GPR_U32(ctx, 4));
    // 0x211efc: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x211efcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211f00: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211f04: 0xa464043c  sh          $a0, 0x43C($v1)
    ctx->pc = 0x211f04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1084), (uint16_t)GPR_U32(ctx, 4));
    // 0x211f08: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x211f08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211f0c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211f10: 0xa464043e  sh          $a0, 0x43E($v1)
    ctx->pc = 0x211f10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1086), (uint16_t)GPR_U32(ctx, 4));
    // 0x211f14: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x211F14u;
    {
        const bool branch_taken_0x211f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211f14) {
            ctx->pc = 0x211F4Cu;
            goto label_211f4c;
        }
    }
    ctx->pc = 0x211F1Cu;
label_211f1c:
    // 0x211f1c: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x211f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211f20: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211f24: 0xa4640438  sh          $a0, 0x438($v1)
    ctx->pc = 0x211f24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1080), (uint16_t)GPR_U32(ctx, 4));
    // 0x211f28: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x211f28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x211f2c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211f30: 0xa464043a  sh          $a0, 0x43A($v1)
    ctx->pc = 0x211f30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1082), (uint16_t)GPR_U32(ctx, 4));
    // 0x211f34: 0x86040004  lh          $a0, 0x4($s0)
    ctx->pc = 0x211f34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211f38: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211f3c: 0xa464043c  sh          $a0, 0x43C($v1)
    ctx->pc = 0x211f3cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1084), (uint16_t)GPR_U32(ctx, 4));
    // 0x211f40: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x211f40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211f44: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x211f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211f48: 0xa464043e  sh          $a0, 0x43E($v1)
    ctx->pc = 0x211f48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 1086), (uint16_t)GPR_U32(ctx, 4));
label_211f4c:
    // 0x211f4c: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x211f4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211f50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x211f50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x211f54: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x211f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x211f58: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x211F58u;
    {
        const bool branch_taken_0x211f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211f58) {
            ctx->pc = 0x211FE0u;
            goto label_211fe0;
        }
    }
    ctx->pc = 0x211F60u;
    // 0x211f60: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x211f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211f64: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x211F64u;
    {
        const bool branch_taken_0x211f64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211f64) {
            ctx->pc = 0x211FD0u;
            goto label_211fd0;
        }
    }
    ctx->pc = 0x211F6Cu;
    // 0x211f6c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x211f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x211f70: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x211F70u;
    {
        const bool branch_taken_0x211f70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211f70) {
            ctx->pc = 0x211FC0u;
            goto label_211fc0;
        }
    }
    ctx->pc = 0x211F78u;
    // 0x211f78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x211f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x211f7c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x211F7Cu;
    {
        const bool branch_taken_0x211f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211f7c) {
            ctx->pc = 0x211FB0u;
            goto label_211fb0;
        }
    }
    ctx->pc = 0x211F84u;
    // 0x211f84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x211f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211f88: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x211F88u;
    {
        const bool branch_taken_0x211f88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x211f88) {
            ctx->pc = 0x211F98u;
            goto label_211f98;
        }
    }
    ctx->pc = 0x211F90u;
    // 0x211f90: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x211F90u;
    {
        const bool branch_taken_0x211f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211f90) {
            ctx->pc = 0x211FE0u;
            goto label_211fe0;
        }
    }
    ctx->pc = 0x211F98u;
label_211f98:
    // 0x211f98: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x211f98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x211f9c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211fa0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x211fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x211fa4: 0xa6430002  sh          $v1, 0x2($s2)
    ctx->pc = 0x211fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x211fa8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x211FA8u;
    {
        const bool branch_taken_0x211fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211fa8) {
            ctx->pc = 0x211FE0u;
            goto label_211fe0;
        }
    }
    ctx->pc = 0x211FB0u;
label_211fb0:
    // 0x211fb0: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x211fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x211fb4: 0xa6430002  sh          $v1, 0x2($s2)
    ctx->pc = 0x211fb4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x211fb8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x211FB8u;
    {
        const bool branch_taken_0x211fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211fb8) {
            ctx->pc = 0x211FE0u;
            goto label_211fe0;
        }
    }
    ctx->pc = 0x211FC0u;
label_211fc0:
    // 0x211fc0: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x211fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x211fc4: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x211fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x211fc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x211FC8u;
    {
        const bool branch_taken_0x211fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x211fc8) {
            ctx->pc = 0x211FE0u;
            goto label_211fe0;
        }
    }
    ctx->pc = 0x211FD0u;
label_211fd0:
    // 0x211fd0: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x211fd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211fd4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x211fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x211fd8: 0x31823  negu        $v1, $v1
    ctx->pc = 0x211fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x211fdc: 0xa6430000  sh          $v1, 0x0($s2)
    ctx->pc = 0x211fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 3));
label_211fe0:
    // 0x211fe0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x211fe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211fe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x211fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211fe8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x211fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211fec: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x211fecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x211ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x211FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211FF8u;
    // 0x211ff8: 0x0  nop
    ctx->pc = 0x211ff8u;
    // NOP
    // 0x211ffc: 0x0  nop
    ctx->pc = 0x211ffcu;
    // NOP
    ctx->pc = 0x212000u;
}
