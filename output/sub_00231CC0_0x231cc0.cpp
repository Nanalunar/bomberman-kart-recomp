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

// Function: sub_00231CC0
// Address: 0x231cc0 - 0x232490
void sub_00231CC0_0x231cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231CC0_0x231cc0");
#endif

    switch (ctx->pc) {
        case 0x231d64u: goto label_231d64;
        case 0x231dbcu: goto label_231dbc;
        case 0x231e0cu: goto label_231e0c;
        case 0x231e30u: goto label_231e30;
        case 0x231e64u: goto label_231e64;
        case 0x231ee8u: goto label_231ee8;
        case 0x231f0cu: goto label_231f0c;
        case 0x231f2cu: goto label_231f2c;
        case 0x231f6cu: goto label_231f6c;
        case 0x232014u: goto label_232014;
        case 0x232068u: goto label_232068;
        case 0x232090u: goto label_232090;
        case 0x2320d8u: goto label_2320d8;
        case 0x232130u: goto label_232130;
        case 0x232150u: goto label_232150;
        case 0x2321e8u: goto label_2321e8;
        case 0x232254u: goto label_232254;
        case 0x232268u: goto label_232268;
        case 0x232284u: goto label_232284;
        case 0x2322d4u: goto label_2322d4;
        case 0x232358u: goto label_232358;
        case 0x2323a8u: goto label_2323a8;
        default: break;
    }

    ctx->pc = 0x231cc0u;

    // 0x231cc0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x231cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x231cc4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x231cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x231cc8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x231cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x231ccc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x231cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x231cd0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x231cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x231cd4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x231cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x231cd8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x231cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x231cdc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x231cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x231ce0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x231ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x231ce4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x231ce8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x231ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x231cec: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x231cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x231cf0: 0xa3a500d0  sb          $a1, 0xD0($sp)
    ctx->pc = 0x231cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 5));
    // 0x231cf4: 0xa3a600e0  sb          $a2, 0xE0($sp)
    ctx->pc = 0x231cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 6));
    // 0x231cf8: 0x87a200c0  lh          $v0, 0xC0($sp)
    ctx->pc = 0x231cf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x231cfc: 0xa7a200a8  sh          $v0, 0xA8($sp)
    ctx->pc = 0x231cfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 168), (uint16_t)GPR_U32(ctx, 2));
    // 0x231d00: 0x87b100c2  lh          $s1, 0xC2($sp)
    ctx->pc = 0x231d00u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 194)));
    // 0x231d04: 0xa7b100aa  sh          $s1, 0xAA($sp)
    ctx->pc = 0x231d04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 170), (uint16_t)GPR_U32(ctx, 17));
    // 0x231d08: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231d0c: 0x8c620150  lw          $v0, 0x150($v1)
    ctx->pc = 0x231d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x231d10: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x231d10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x231d14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231d18: 0xa7a200b6  sh          $v0, 0xB6($sp)
    ctx->pc = 0x231d18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 182), (uint16_t)GPR_U32(ctx, 2));
    // 0x231d1c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231d20: 0x8c450150  lw          $a1, 0x150($v0)
    ctx->pc = 0x231d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x231d24: 0x90a7005a  lbu         $a3, 0x5A($a1)
    ctx->pc = 0x231d24u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 90)));
    // 0x231d28: 0x30e800ff  andi        $t0, $a3, 0xFF
    ctx->pc = 0x231d28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x231d2c: 0xa7a800b8  sh          $t0, 0xB8($sp)
    ctx->pc = 0x231d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 8));
    // 0x231d30: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231d34: 0x90420032  lbu         $v0, 0x32($v0)
    ctx->pc = 0x231d34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x231d38: 0xa3a200bb  sb          $v0, 0xBB($sp)
    ctx->pc = 0x231d38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 187), (uint8_t)GPR_U32(ctx, 2));
    // 0x231d3c: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231d40: 0x94620044  lhu         $v0, 0x44($v1)
    ctx->pc = 0x231d40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x231d44: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x231d44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231d48: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x231d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x231d4c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x231D4Cu;
    {
        const bool branch_taken_0x231d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x231d4c) {
            ctx->pc = 0x231D64u;
            goto label_231d64;
        }
    }
    ctx->pc = 0x231D54u;
    // 0x231d54: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x231d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x231d58: 0xa3a200bb  sb          $v0, 0xBB($sp)
    ctx->pc = 0x231d58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 187), (uint8_t)GPR_U32(ctx, 2));
    // 0x231d5c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x231D5Cu;
    {
        const bool branch_taken_0x231d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231d5c) {
            ctx->pc = 0x231D98u;
            goto label_231d98;
        }
    }
    ctx->pc = 0x231D64u;
label_231d64:
    // 0x231d64: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x231d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231d68: 0x90620035  lbu         $v0, 0x35($v1)
    ctx->pc = 0x231d68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 53)));
    // 0x231d6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x231d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231d70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x231d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231d74: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x231D74u;
    {
        const bool branch_taken_0x231d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231d74) {
            ctx->pc = 0x231D98u;
            goto label_231d98;
        }
    }
    ctx->pc = 0x231D7Cu;
    // 0x231d7c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231d80: 0x9042003e  lbu         $v0, 0x3E($v0)
    ctx->pc = 0x231d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 62)));
    // 0x231d84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231d88: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x231D88u;
    {
        const bool branch_taken_0x231d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231d88) {
            ctx->pc = 0x231D98u;
            goto label_231d98;
        }
    }
    ctx->pc = 0x231D90u;
    // 0x231d90: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x231d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x231d94: 0xa3a200bb  sb          $v0, 0xBB($sp)
    ctx->pc = 0x231d94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 187), (uint8_t)GPR_U32(ctx, 2));
label_231d98:
    // 0x231d98: 0x93a200e0  lbu         $v0, 0xE0($sp)
    ctx->pc = 0x231d98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x231d9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231da0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x231DA0u;
    {
        const bool branch_taken_0x231da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231da0) {
            ctx->pc = 0x231DBCu;
            goto label_231dbc;
        }
    }
    ctx->pc = 0x231DA8u;
    // 0x231da8: 0xa7a000b2  sh          $zero, 0xB2($sp)
    ctx->pc = 0x231da8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 178), (uint16_t)GPR_U32(ctx, 0));
    // 0x231dac: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x231dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x231db0: 0xa7a200b4  sh          $v0, 0xB4($sp)
    ctx->pc = 0x231db0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 180), (uint16_t)GPR_U32(ctx, 2));
    // 0x231db4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x231DB4u;
    {
        const bool branch_taken_0x231db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231db4) {
            ctx->pc = 0x231DCCu;
            goto label_231dcc;
        }
    }
    ctx->pc = 0x231DBCu;
label_231dbc:
    // 0x231dbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231dc0: 0xa7a200b2  sh          $v0, 0xB2($sp)
    ctx->pc = 0x231dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 178), (uint16_t)GPR_U32(ctx, 2));
    // 0x231dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231dc8: 0xa7a200b4  sh          $v0, 0xB4($sp)
    ctx->pc = 0x231dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 180), (uint16_t)GPR_U32(ctx, 2));
label_231dcc:
    // 0x231dcc: 0x9782953c  lhu         $v0, -0x6AC4($gp)
    ctx->pc = 0x231dccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939964)));
    // 0x231dd0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x231dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231dd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x231dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x231dd8: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x231dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x231ddc: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x231ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x231de0: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x231de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x231de4: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x231de4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x231de8: 0x0  nop
    ctx->pc = 0x231de8u;
    // NOP
    // 0x231dec: 0x1010  mfhi        $v0
    ctx->pc = 0x231decu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x231df0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x231df4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x231df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x231df8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231dfc: 0xa3a200bc  sb          $v0, 0xBC($sp)
    ctx->pc = 0x231dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 188), (uint8_t)GPR_U32(ctx, 2));
    // 0x231e00: 0xa3a000bd  sb          $zero, 0xBD($sp)
    ctx->pc = 0x231e00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 189), (uint8_t)GPR_U32(ctx, 0));
    // 0x231e04: 0x1000018c  b           . + 4 + (0x18C << 2)
    ctx->pc = 0x231E04u;
    {
        const bool branch_taken_0x231e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231e04) {
            ctx->pc = 0x232438u;
            goto label_232438;
        }
    }
    ctx->pc = 0x231E0Cu;
label_231e0c:
    // 0x231e0c: 0x93a200bc  lbu         $v0, 0xBC($sp)
    ctx->pc = 0x231e0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x231e10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x231e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231e18: 0x106200de  beq         $v1, $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x231E18u;
    {
        const bool branch_taken_0x231e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x231e18) {
            ctx->pc = 0x232194u;
            goto label_232194;
        }
    }
    ctx->pc = 0x231E20u;
    // 0x231e20: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x231E20u;
    {
        const bool branch_taken_0x231e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x231e20) {
            ctx->pc = 0x231E30u;
            goto label_231e30;
        }
    }
    ctx->pc = 0x231E28u;
    // 0x231e28: 0x1000017c  b           . + 4 + (0x17C << 2)
    ctx->pc = 0x231E28u;
    {
        const bool branch_taken_0x231e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231e28) {
            ctx->pc = 0x23241Cu;
            goto label_23241c;
        }
    }
    ctx->pc = 0x231E30u;
label_231e30:
    // 0x231e30: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231e34: 0x84420162  lh          $v0, 0x162($v0)
    ctx->pc = 0x231e34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x231e38: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231e3c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231e3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231e40: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x231e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x231e44: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x231e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x231e48: 0x24426cf0  addiu       $v0, $v0, 0x6CF0
    ctx->pc = 0x231e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27888));
    // 0x231e4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x231e50: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x231e50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x231e54: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x231e54u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231e58: 0xa3a000ba  sb          $zero, 0xBA($sp)
    ctx->pc = 0x231e58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 186), (uint8_t)GPR_U32(ctx, 0));
    // 0x231e5c: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x231E5Cu;
    {
        const bool branch_taken_0x231e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231e5c) {
            ctx->pc = 0x232174u;
            goto label_232174;
        }
    }
    ctx->pc = 0x231E64u;
label_231e64:
    // 0x231e64: 0x0  nop
    ctx->pc = 0x231e64u;
    // NOP
    // 0x231e68: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x231e68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x231e6c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x231e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x231e70: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x231e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x231e74: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x231E74u;
    {
        const bool branch_taken_0x231e74 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x231e74) {
            ctx->pc = 0x231E88u;
            goto label_231e88;
        }
    }
    ctx->pc = 0x231E7Cu;
    // 0x231e7c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x231E7Cu;
    {
        const bool branch_taken_0x231e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231e7c) {
            ctx->pc = 0x231E88u;
            goto label_231e88;
        }
    }
    ctx->pc = 0x231E84u;
    // 0x231e84: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x231e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_231e88:
    // 0x231e88: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x231e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x231e8c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x231e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x231e90: 0x24426ce0  addiu       $v0, $v0, 0x6CE0
    ctx->pc = 0x231e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27872));
    // 0x231e94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x231e98: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x231e98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x231e9c: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x231e9cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231ea0: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x231ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x231ea4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x231ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x231ea8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x231ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x231eac: 0x24426cd0  addiu       $v0, $v0, 0x6CD0
    ctx->pc = 0x231eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27856));
    // 0x231eb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x231eb4: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x231eb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x231eb8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x231eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x231ebc: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x231ebcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x231ec0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231ec4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x231ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x231ec8: 0x104000a7  beqz        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x231EC8u;
    {
        const bool branch_taken_0x231ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231ec8) {
            ctx->pc = 0x232168u;
            goto label_232168;
        }
    }
    ctx->pc = 0x231ED0u;
    // 0x231ed0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231ed4: 0x90420034  lbu         $v0, 0x34($v0)
    ctx->pc = 0x231ed4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x231ed8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x231ed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231edc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x231edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231ee0: 0xc08c3b0  jal         func_230EC0
    ctx->pc = 0x231EE0u;
    SET_GPR_U32(ctx, 31, 0x231EE8u);
    ctx->pc = 0x230EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230EC0u, 0x231EE0u, 0x231EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231EE8u;
label_231ee8:
    // 0x231ee8: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x231ee8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231eec: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x231eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x231ef0: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x231ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x231ef4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x231ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x231ef8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x231ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x231efc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x231efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231f00: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x231f00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231f04: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x231F04u;
    {
        const bool branch_taken_0x231f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231f04) {
            ctx->pc = 0x232158u;
            goto label_232158;
        }
    }
    ctx->pc = 0x231F0Cu;
label_231f0c:
    // 0x231f0c: 0x0  nop
    ctx->pc = 0x231f0cu;
    // NOP
    // 0x231f10: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x231f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x231f14: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x231f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231f18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x231f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231f1c: 0x27a700ac  addiu       $a3, $sp, 0xAC
    ctx->pc = 0x231f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x231f20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x231f20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231f24: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x231F24u;
    SET_GPR_U32(ctx, 31, 0x231F2Cu);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x231F24u, 0x231F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F2Cu;
label_231f2c:
    // 0x231f2c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x231f2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231f30: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x231f30u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x231f34: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x231f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x231f38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231f38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231f3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x231F3Cu;
    {
        const bool branch_taken_0x231f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231f3c) {
            ctx->pc = 0x231F58u;
            goto label_231f58;
        }
    }
    ctx->pc = 0x231F44u;
    // 0x231f44: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x231f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x231f48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231f48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231f4c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x231f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x231f50: 0x14620085  bne         $v1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x231F50u;
    {
        const bool branch_taken_0x231f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x231f50) {
            ctx->pc = 0x232168u;
            goto label_232168;
        }
    }
    ctx->pc = 0x231F58u;
label_231f58:
    // 0x231f58: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x231f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x231f5c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x231f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231f60: 0x27a600be  addiu       $a2, $sp, 0xBE
    ctx->pc = 0x231f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 190));
    // 0x231f64: 0xc08b91c  jal         func_22E470
    ctx->pc = 0x231F64u;
    SET_GPR_U32(ctx, 31, 0x231F6Cu);
    ctx->pc = 0x22E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E470u, 0x231F64u, 0x231F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F6Cu;
label_231f6c:
    // 0x231f6c: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x231f6cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231f70: 0x32c200ff  andi        $v0, $s6, 0xFF
    ctx->pc = 0x231f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x231f74: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x231f74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x231f78: 0x1020007b  beqz        $at, . + 4 + (0x7B << 2)
    ctx->pc = 0x231F78u;
    {
        const bool branch_taken_0x231f78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x231f78) {
            ctx->pc = 0x232168u;
            goto label_232168;
        }
    }
    ctx->pc = 0x231F80u;
    // 0x231f80: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x231f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x231f84: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231f88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231f88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231f8c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x231f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x231f90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x231f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x231f94: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x231f94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x231f98: 0x87a200b4  lh          $v0, 0xB4($sp)
    ctx->pc = 0x231f98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x231f9c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231fa0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231fa0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231fa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x231fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x231fa8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231fac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231facu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231fb0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x231fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231fb4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x231fb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x231fb8: 0x93a200be  lbu         $v0, 0xBE($sp)
    ctx->pc = 0x231fb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x231fbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231fc0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x231fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x231fc4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x231fc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x231fc8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x231fc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x231fcc: 0x10200066  beqz        $at, . + 4 + (0x66 << 2)
    ctx->pc = 0x231FCCu;
    {
        const bool branch_taken_0x231fcc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x231fcc) {
            ctx->pc = 0x232168u;
            goto label_232168;
        }
    }
    ctx->pc = 0x231FD4u;
    // 0x231fd4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x231fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x231fd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x231fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x231fdc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x231fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x231fe0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x231fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x231fe4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x231fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x231fe8: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x231fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x231fec: 0x24640182  addiu       $a0, $v1, 0x182
    ctx->pc = 0x231fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 386));
    // 0x231ff0: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x231ff0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x231ff4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x231ff4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x231ff8: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x231ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x231ffc: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x231ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x232000: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x232000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x232004: 0x87a500b6  lh          $a1, 0xB6($sp)
    ctx->pc = 0x232004u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x232008: 0x87a600b8  lh          $a2, 0xB8($sp)
    ctx->pc = 0x232008u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x23200c: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x23200Cu;
    SET_GPR_U32(ctx, 31, 0x232014u);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x23200Cu, 0x232014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232014u;
label_232014:
    // 0x232014: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x232014u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232018: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x232018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23201c: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x23201cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x232020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232024: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x232024u;
    {
        const bool branch_taken_0x232024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x232024) {
            ctx->pc = 0x232068u;
            goto label_232068;
        }
    }
    ctx->pc = 0x23202Cu;
    // 0x23202c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23202Cu;
    {
        const bool branch_taken_0x23202c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23202c) {
            ctx->pc = 0x232068u;
            goto label_232068;
        }
    }
    ctx->pc = 0x232034u;
    // 0x232034: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x232034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232038: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x232038u;
    {
        const bool branch_taken_0x232038 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x232038) {
            ctx->pc = 0x232054u;
            goto label_232054;
        }
    }
    ctx->pc = 0x232040u;
    // 0x232040: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x232040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x232044: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x232044u;
    {
        const bool branch_taken_0x232044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x232044) {
            ctx->pc = 0x232054u;
            goto label_232054;
        }
    }
    ctx->pc = 0x23204Cu;
    // 0x23204c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23204Cu;
    {
        const bool branch_taken_0x23204c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23204c) {
            ctx->pc = 0x232070u;
            goto label_232070;
        }
    }
    ctx->pc = 0x232054u;
label_232054:
    // 0x232054: 0x0  nop
    ctx->pc = 0x232054u;
    // NOP
    // 0x232058: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x232058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23205c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x23205cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232060: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x232060u;
    {
        const bool branch_taken_0x232060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232060) {
            ctx->pc = 0x232070u;
            goto label_232070;
        }
    }
    ctx->pc = 0x232068u;
label_232068:
    // 0x232068: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x232068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23206c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x23206cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_232070:
    // 0x232070: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x232070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x232074: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x232074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x232078: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x232078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x23207c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x23207Cu;
    {
        const bool branch_taken_0x23207c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23207c) {
            ctx->pc = 0x232150u;
            goto label_232150;
        }
    }
    ctx->pc = 0x232084u;
    // 0x232084: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x232084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232088: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x232088u;
    {
        const bool branch_taken_0x232088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232088) {
            ctx->pc = 0x232138u;
            goto label_232138;
        }
    }
    ctx->pc = 0x232090u;
label_232090:
    // 0x232090: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x232090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x232094: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x232094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x232098: 0x431007  srav        $v0, $v1, $v0
    ctx->pc = 0x232098u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x23209c: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x23209cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2320a0: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x2320a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2320a4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2320a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2320a8: 0x431007  srav        $v0, $v1, $v0
    ctx->pc = 0x2320a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x2320ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2320acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2320b0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x2320b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2320b4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2320B4u;
    {
        const bool branch_taken_0x2320b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2320b4) {
            ctx->pc = 0x232130u;
            goto label_232130;
        }
    }
    ctx->pc = 0x2320BCu;
    // 0x2320bc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x2320bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2320c0: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x2320c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2320c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2320c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2320c8: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x2320c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x2320cc: 0x27a800bf  addiu       $t0, $sp, 0xBF
    ctx->pc = 0x2320ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 191));
    // 0x2320d0: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x2320D0u;
    SET_GPR_U32(ctx, 31, 0x2320D8u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x2320D0u, 0x2320D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2320D8u;
label_2320d8:
    // 0x2320d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2320d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2320dc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2320DCu;
    {
        const bool branch_taken_0x2320dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2320dc) {
            ctx->pc = 0x232130u;
            goto label_232130;
        }
    }
    ctx->pc = 0x2320E4u;
    // 0x2320e4: 0x87849538  lh          $a0, -0x6AC8($gp)
    ctx->pc = 0x2320e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939960)));
    // 0x2320e8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2320e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2320ec: 0xa4440196  sh          $a0, 0x196($v0)
    ctx->pc = 0x2320ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 406), (uint16_t)GPR_U32(ctx, 4));
    // 0x2320f0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x2320f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2320f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2320f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2320f8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2320f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2320fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2320fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232100: 0xa4440182  sh          $a0, 0x182($v0)
    ctx->pc = 0x232100u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 386), (uint16_t)GPR_U32(ctx, 4));
    // 0x232104: 0x8784953a  lh          $a0, -0x6AC6($gp)
    ctx->pc = 0x232104u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939962)));
    // 0x232108: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23210c: 0xa4440198  sh          $a0, 0x198($v0)
    ctx->pc = 0x23210cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 408), (uint16_t)GPR_U32(ctx, 4));
    // 0x232110: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x232110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x232114: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x232114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x232118: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x232118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23211c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23211cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232120: 0xa4440184  sh          $a0, 0x184($v0)
    ctx->pc = 0x232120u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 388), (uint16_t)GPR_U32(ctx, 4));
    // 0x232124: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232128: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x232128u;
    {
        const bool branch_taken_0x232128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232128) {
            ctx->pc = 0x232450u;
            goto label_232450;
        }
    }
    ctx->pc = 0x232130u;
label_232130:
    // 0x232130: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x232130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x232134: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x232134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_232138:
    // 0x232138: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x232138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x23213c: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x23213cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x232140: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x232140u;
    {
        const bool branch_taken_0x232140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232140) {
            ctx->pc = 0x232090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232090;
        }
    }
    ctx->pc = 0x232148u;
    // 0x232148: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x232148u;
    {
        const bool branch_taken_0x232148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232148) {
            ctx->pc = 0x232168u;
            goto label_232168;
        }
    }
    ctx->pc = 0x232150u;
label_232150:
    // 0x232150: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x232150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x232154: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x232154u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_232158:
    // 0x232158: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x232158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x23215c: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x23215cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x232160: 0x1420ff6a  bnez        $at, . + 4 + (-0x96 << 2)
    ctx->pc = 0x232160u;
    {
        const bool branch_taken_0x232160 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x232160) {
            ctx->pc = 0x231F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231f0c;
        }
    }
    ctx->pc = 0x232168u;
label_232168:
    // 0x232168: 0x93a200ba  lbu         $v0, 0xBA($sp)
    ctx->pc = 0x232168u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x23216c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23216cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232170: 0xa3a200ba  sb          $v0, 0xBA($sp)
    ctx->pc = 0x232170u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 186), (uint8_t)GPR_U32(ctx, 2));
label_232174:
    // 0x232174: 0x0  nop
    ctx->pc = 0x232174u;
    // NOP
    // 0x232178: 0x93a200ba  lbu         $v0, 0xBA($sp)
    ctx->pc = 0x232178u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x23217c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23217cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232180: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x232180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x232184: 0x1440ff37  bnez        $v0, . + 4 + (-0xC9 << 2)
    ctx->pc = 0x232184u;
    {
        const bool branch_taken_0x232184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232184) {
            ctx->pc = 0x231E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231e64;
        }
    }
    ctx->pc = 0x23218Cu;
    // 0x23218c: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x23218Cu;
    {
        const bool branch_taken_0x23218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23218c) {
            ctx->pc = 0x23241Cu;
            goto label_23241c;
        }
    }
    ctx->pc = 0x232194u;
label_232194:
    // 0x232194: 0x0  nop
    ctx->pc = 0x232194u;
    // NOP
    // 0x232198: 0x93a200e0  lbu         $v0, 0xE0($sp)
    ctx->pc = 0x232198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x23219c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23219cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2321a0: 0x1440009e  bnez        $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x2321A0u;
    {
        const bool branch_taken_0x2321a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2321a0) {
            ctx->pc = 0x23241Cu;
            goto label_23241c;
        }
    }
    ctx->pc = 0x2321A8u;
    // 0x2321a8: 0x93a200bb  lbu         $v0, 0xBB($sp)
    ctx->pc = 0x2321a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 187)));
    // 0x2321ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2321acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2321b0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2321b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2321b4: 0x8422ca54  lh          $v0, -0x35AC($at)
    ctx->pc = 0x2321b4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA54u));
    // 0x2321b8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2321b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2321bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2321bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2321c0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x2321c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2321c4: 0x10200095  beqz        $at, . + 4 + (0x95 << 2)
    ctx->pc = 0x2321C4u;
    {
        const bool branch_taken_0x2321c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2321c4) {
            ctx->pc = 0x23241Cu;
            goto label_23241c;
        }
    }
    ctx->pc = 0x2321CCu;
    // 0x2321cc: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2321ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2321d0: 0x80420162  lb          $v0, 0x162($v0)
    ctx->pc = 0x2321d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x2321d4: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x2321d4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2321d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2321d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2321dc: 0xa3a200ba  sb          $v0, 0xBA($sp)
    ctx->pc = 0x2321dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 186), (uint8_t)GPR_U32(ctx, 2));
    // 0x2321e0: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x2321E0u;
    {
        const bool branch_taken_0x2321e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2321e0) {
            ctx->pc = 0x232404u;
            goto label_232404;
        }
    }
    ctx->pc = 0x2321E8u;
label_2321e8:
    // 0x2321e8: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x2321e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2321ec: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2321ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2321f0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2321f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2321f4: 0x24426ce0  addiu       $v0, $v0, 0x6CE0
    ctx->pc = 0x2321f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27872));
    // 0x2321f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2321f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2321fc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2321fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x232200: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x232200u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232204: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x232204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x232208: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x232208u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23220c: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x23220cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x232210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232214: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x232214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x232218: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x232218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x23221c: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x23221Cu;
    {
        const bool branch_taken_0x23221c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23221c) {
            ctx->pc = 0x2323F4u;
            goto label_2323f4;
        }
    }
    ctx->pc = 0x232224u;
    // 0x232224: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x232224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x232228: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x232228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x23222c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x23222cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232230: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x232230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x232234: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232238: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x232238u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23223c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23223cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x232240: 0x90420034  lbu         $v0, 0x34($v0)
    ctx->pc = 0x232240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x232244: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x232244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232248: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x232248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23224c: 0xc08c3b0  jal         func_230EC0
    ctx->pc = 0x23224Cu;
    SET_GPR_U32(ctx, 31, 0x232254u);
    ctx->pc = 0x230EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230EC0u, 0x23224Cu, 0x232254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232254u;
label_232254:
    // 0x232254: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x232254u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232258: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x232258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23225c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x23225cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232260: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x232260u;
    {
        const bool branch_taken_0x232260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232260) {
            ctx->pc = 0x232360u;
            goto label_232360;
        }
    }
    ctx->pc = 0x232268u;
label_232268:
    // 0x232268: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x232268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x23226c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x23226cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232270: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x232270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232274: 0x27a700ac  addiu       $a3, $sp, 0xAC
    ctx->pc = 0x232274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x232278: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x232278u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23227c: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x23227Cu;
    SET_GPR_U32(ctx, 31, 0x232284u);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x23227Cu, 0x232284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232284u;
label_232284:
    // 0x232284: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x232284u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232288: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x232288u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x23228c: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x23228cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x232290: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232290u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232294: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x232294u;
    {
        const bool branch_taken_0x232294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232294) {
            ctx->pc = 0x2322BCu;
            goto label_2322bc;
        }
    }
    ctx->pc = 0x23229Cu;
    // 0x23229c: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x23229cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2322a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2322a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2322a4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2322a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2322a8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2322A8u;
    {
        const bool branch_taken_0x2322a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2322a8) {
            ctx->pc = 0x2322BCu;
            goto label_2322bc;
        }
    }
    ctx->pc = 0x2322B0u;
    // 0x2322b0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2322b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2322b4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2322B4u;
    {
        const bool branch_taken_0x2322b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2322b4) {
            ctx->pc = 0x23237Cu;
            goto label_23237c;
        }
    }
    ctx->pc = 0x2322BCu;
label_2322bc:
    // 0x2322bc: 0x0  nop
    ctx->pc = 0x2322bcu;
    // NOP
    // 0x2322c0: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x2322c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2322c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2322c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2322c8: 0x27a600be  addiu       $a2, $sp, 0xBE
    ctx->pc = 0x2322c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 190));
    // 0x2322cc: 0xc08b91c  jal         func_22E470
    ctx->pc = 0x2322CCu;
    SET_GPR_U32(ctx, 31, 0x2322D4u);
    ctx->pc = 0x22E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E470u, 0x2322CCu, 0x2322D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2322D4u;
label_2322d4:
    // 0x2322d4: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x2322d4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2322d8: 0x32c200ff  andi        $v0, $s6, 0xFF
    ctx->pc = 0x2322d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x2322dc: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2322dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2322e0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2322E0u;
    {
        const bool branch_taken_0x2322e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2322e0) {
            ctx->pc = 0x2322F4u;
            goto label_2322f4;
        }
    }
    ctx->pc = 0x2322E8u;
    // 0x2322e8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2322e8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2322ec: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2322ECu;
    {
        const bool branch_taken_0x2322ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2322ec) {
            ctx->pc = 0x23237Cu;
            goto label_23237c;
        }
    }
    ctx->pc = 0x2322F4u;
label_2322f4:
    // 0x2322f4: 0x0  nop
    ctx->pc = 0x2322f4u;
    // NOP
    // 0x2322f8: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x2322f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x2322fc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2322fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232300: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232300u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232304: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x232304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x232308: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23230c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x23230cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x232310: 0x87a200b4  lh          $v0, 0xB4($sp)
    ctx->pc = 0x232310u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x232314: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232318: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232318u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23231c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23231cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232320: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232324: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x232324u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232328: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x232328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23232c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23232cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232330: 0x93a200be  lbu         $v0, 0xBE($sp)
    ctx->pc = 0x232330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x232334: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x232334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232338: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23233c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23233cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232340: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x232340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x232344: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x232344u;
    {
        const bool branch_taken_0x232344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232344) {
            ctx->pc = 0x232358u;
            goto label_232358;
        }
    }
    ctx->pc = 0x23234Cu;
    // 0x23234c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x23234cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232350: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x232350u;
    {
        const bool branch_taken_0x232350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232350) {
            ctx->pc = 0x23237Cu;
            goto label_23237c;
        }
    }
    ctx->pc = 0x232358u;
label_232358:
    // 0x232358: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x232358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23235c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x23235cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_232360:
    // 0x232360: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x232360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x232364: 0x93a200bb  lbu         $v0, 0xBB($sp)
    ctx->pc = 0x232364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 187)));
    // 0x232368: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x232368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23236c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23236cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232370: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x232370u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x232374: 0x1020ffbc  beqz        $at, . + 4 + (-0x44 << 2)
    ctx->pc = 0x232374u;
    {
        const bool branch_taken_0x232374 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x232374) {
            ctx->pc = 0x232268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232268;
        }
    }
    ctx->pc = 0x23237Cu;
label_23237c:
    // 0x23237c: 0x0  nop
    ctx->pc = 0x23237cu;
    // NOP
    // 0x232380: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x232380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x232384: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x232384u;
    {
        const bool branch_taken_0x232384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232384) {
            ctx->pc = 0x2323F4u;
            goto label_2323f4;
        }
    }
    ctx->pc = 0x23238Cu;
    // 0x23238c: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x23238cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x232390: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x232390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x232394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x232394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232398: 0x27879538  addiu       $a3, $gp, -0x6AC8
    ctx->pc = 0x232398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939960));
    // 0x23239c: 0x27a800bf  addiu       $t0, $sp, 0xBF
    ctx->pc = 0x23239cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 191));
    // 0x2323a0: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x2323A0u;
    SET_GPR_U32(ctx, 31, 0x2323A8u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x2323A0u, 0x2323A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2323A8u;
label_2323a8:
    // 0x2323a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2323a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2323ac: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2323ACu;
    {
        const bool branch_taken_0x2323ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2323ac) {
            ctx->pc = 0x2323F4u;
            goto label_2323f4;
        }
    }
    ctx->pc = 0x2323B4u;
    // 0x2323b4: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2323b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2323b8: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x2323b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2323bc: 0x24640196  addiu       $a0, $v1, 0x196
    ctx->pc = 0x2323bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 406));
    // 0x2323c0: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2323c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2323c4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x2323c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2323c8: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x2323c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2323cc: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x2323ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x2323d0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2323d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2323d4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2323d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2323d8: 0xa4430182  sh          $v1, 0x182($v0)
    ctx->pc = 0x2323d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 386), (uint16_t)GPR_U32(ctx, 3));
    // 0x2323dc: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x2323dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2323e0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2323e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2323e4: 0xa4430184  sh          $v1, 0x184($v0)
    ctx->pc = 0x2323e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 388), (uint16_t)GPR_U32(ctx, 3));
    // 0x2323e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2323e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2323ec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2323ECu;
    {
        const bool branch_taken_0x2323ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2323ec) {
            ctx->pc = 0x232450u;
            goto label_232450;
        }
    }
    ctx->pc = 0x2323F4u;
label_2323f4:
    // 0x2323f4: 0x0  nop
    ctx->pc = 0x2323f4u;
    // NOP
    // 0x2323f8: 0x93a200ba  lbu         $v0, 0xBA($sp)
    ctx->pc = 0x2323f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x2323fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2323fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232400: 0xa3a200ba  sb          $v0, 0xBA($sp)
    ctx->pc = 0x232400u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 186), (uint8_t)GPR_U32(ctx, 2));
label_232404:
    // 0x232404: 0x0  nop
    ctx->pc = 0x232404u;
    // NOP
    // 0x232408: 0x93a200ba  lbu         $v0, 0xBA($sp)
    ctx->pc = 0x232408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x23240c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23240cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x232410: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x232410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x232414: 0x1440ff74  bnez        $v0, . + 4 + (-0x8C << 2)
    ctx->pc = 0x232414u;
    {
        const bool branch_taken_0x232414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232414) {
            ctx->pc = 0x2321E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2321e8;
        }
    }
    ctx->pc = 0x23241Cu;
label_23241c:
    // 0x23241c: 0x0  nop
    ctx->pc = 0x23241cu;
    // NOP
    // 0x232420: 0x93a200bc  lbu         $v0, 0xBC($sp)
    ctx->pc = 0x232420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x232424: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x232424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x232428: 0xa3a200bc  sb          $v0, 0xBC($sp)
    ctx->pc = 0x232428u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 188), (uint8_t)GPR_U32(ctx, 2));
    // 0x23242c: 0x93a200bd  lbu         $v0, 0xBD($sp)
    ctx->pc = 0x23242cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 189)));
    // 0x232430: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x232430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x232434: 0xa3a200bd  sb          $v0, 0xBD($sp)
    ctx->pc = 0x232434u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 189), (uint8_t)GPR_U32(ctx, 2));
label_232438:
    // 0x232438: 0x93a300bd  lbu         $v1, 0xBD($sp)
    ctx->pc = 0x232438u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 189)));
    // 0x23243c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x23243cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x232440: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x232440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x232444: 0x1440fe71  bnez        $v0, . + 4 + (-0x18F << 2)
    ctx->pc = 0x232444u;
    {
        const bool branch_taken_0x232444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232444) {
            ctx->pc = 0x231E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231e0c;
        }
    }
    ctx->pc = 0x23244Cu;
    // 0x23244c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23244cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_232450:
    // 0x232450: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x232450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x232454: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x232454u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x232458: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x232458u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23245c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x23245cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x232460: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x232460u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x232464: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x232464u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x232468: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x232468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23246c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23246cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232470: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232474: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x232474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232478: 0x27bd00f0  addiu       $sp, $sp, 0xF0
    ctx->pc = 0x232478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x23247c: 0x3e00008  jr          $ra
    ctx->pc = 0x23247Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23247Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232484u;
    // 0x232484: 0x0  nop
    ctx->pc = 0x232484u;
    // NOP
    // 0x232488: 0x0  nop
    ctx->pc = 0x232488u;
    // NOP
    // 0x23248c: 0x0  nop
    ctx->pc = 0x23248cu;
    // NOP
    ctx->pc = 0x232490u;
}
