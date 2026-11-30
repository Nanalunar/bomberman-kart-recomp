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

// Function: sub_00217CF0
// Address: 0x217cf0 - 0x2180d0
void sub_00217CF0_0x217cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217CF0_0x217cf0");
#endif

    switch (ctx->pc) {
        case 0x217d70u: goto label_217d70;
        case 0x217d9cu: goto label_217d9c;
        case 0x217de0u: goto label_217de0;
        case 0x217dfcu: goto label_217dfc;
        case 0x217e80u: goto label_217e80;
        case 0x217f14u: goto label_217f14;
        case 0x217fdcu: goto label_217fdc;
        case 0x217ffcu: goto label_217ffc;
        case 0x218068u: goto label_218068;
        default: break;
    }

    ctx->pc = 0x217cf0u;

    // 0x217cf0: 0x27bdfc40  addiu       $sp, $sp, -0x3C0
    ctx->pc = 0x217cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966336));
    // 0x217cf4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x217cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x217cf8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x217cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x217cfc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x217cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x217d00: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x217d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x217d04: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x217d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x217d08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x217d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x217d0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x217d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x217d10: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x217d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x217d14: 0xafa40380  sw          $a0, 0x380($sp)
    ctx->pc = 0x217d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 896), GPR_U32(ctx, 4));
    // 0x217d18: 0xafa50390  sw          $a1, 0x390($sp)
    ctx->pc = 0x217d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 912), GPR_U32(ctx, 5));
    // 0x217d1c: 0xafa603a0  sw          $a2, 0x3A0($sp)
    ctx->pc = 0x217d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 6));
    // 0x217d20: 0xa7a703b0  sh          $a3, 0x3B0($sp)
    ctx->pc = 0x217d20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 944), (uint16_t)GPR_U32(ctx, 7));
    // 0x217d24: 0x3c033b9a  lui         $v1, 0x3B9A
    ctx->pc = 0x217d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15258 << 16));
    // 0x217d28: 0x3472ca00  ori         $s2, $v1, 0xCA00
    ctx->pc = 0x217d28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51712);
    // 0x217d2c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x217d2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x217d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d34: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x217d34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d38: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x217d38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d3c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x217d3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d40: 0x87a303b0  lh          $v1, 0x3B0($sp)
    ctx->pc = 0x217d40u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x217d44: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x217d44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217d48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217d48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217d4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217d50: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x217D50u;
    {
        const bool branch_taken_0x217d50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217d50) {
            ctx->pc = 0x217D9Cu;
            goto label_217d9c;
        }
    }
    ctx->pc = 0x217D58u;
    // 0x217d58: 0x8fa303a0  lw          $v1, 0x3A0($sp)
    ctx->pc = 0x217d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x217d5c: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x217D5Cu;
    {
        const bool branch_taken_0x217d5c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x217d5c) {
            ctx->pc = 0x217D70u;
            goto label_217d70;
        }
    }
    ctx->pc = 0x217D64u;
    // 0x217d64: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x217d64u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d68: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x217D68u;
    {
        const bool branch_taken_0x217d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217d68) {
            ctx->pc = 0x217DF0u;
            goto label_217df0;
        }
    }
    ctx->pc = 0x217D70u;
label_217d70:
    // 0x217d70: 0x8fa303a0  lw          $v1, 0x3A0($sp)
    ctx->pc = 0x217d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x217d74: 0x461001e  bgez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x217D74u;
    {
        const bool branch_taken_0x217d74 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x217d74) {
            ctx->pc = 0x217DF0u;
            goto label_217df0;
        }
    }
    ctx->pc = 0x217D7Cu;
    // 0x217d7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217d80: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x217d80u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217d84: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x217d84u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x217d88: 0x8fa303a0  lw          $v1, 0x3A0($sp)
    ctx->pc = 0x217d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x217d8c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x217d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x217d90: 0xafa303a0  sw          $v1, 0x3A0($sp)
    ctx->pc = 0x217d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 3));
    // 0x217d94: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x217D94u;
    {
        const bool branch_taken_0x217d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217d94) {
            ctx->pc = 0x217DF0u;
            goto label_217df0;
        }
    }
    ctx->pc = 0x217D9Cu;
label_217d9c:
    // 0x217d9c: 0x8fa30390  lw          $v1, 0x390($sp)
    ctx->pc = 0x217d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x217da0: 0x84630024  lh          $v1, 0x24($v1)
    ctx->pc = 0x217da0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x217da4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x217da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217da8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x217da8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x217dac: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x217DACu;
    {
        const bool branch_taken_0x217dac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x217dac) {
            ctx->pc = 0x217DE0u;
            goto label_217de0;
        }
    }
    ctx->pc = 0x217DB4u;
    // 0x217db4: 0x8fa303a0  lw          $v1, 0x3A0($sp)
    ctx->pc = 0x217db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x217db8: 0x461000d  bgez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x217DB8u;
    {
        const bool branch_taken_0x217db8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x217db8) {
            ctx->pc = 0x217DF0u;
            goto label_217df0;
        }
    }
    ctx->pc = 0x217DC0u;
    // 0x217dc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x217dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217dc4: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x217dc4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217dc8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x217dc8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x217dcc: 0x8fa303a0  lw          $v1, 0x3A0($sp)
    ctx->pc = 0x217dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x217dd0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x217dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x217dd4: 0xafa303a0  sw          $v1, 0x3A0($sp)
    ctx->pc = 0x217dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 3));
    // 0x217dd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x217DD8u;
    {
        const bool branch_taken_0x217dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217dd8) {
            ctx->pc = 0x217DF0u;
            goto label_217df0;
        }
    }
    ctx->pc = 0x217DE0u;
label_217de0:
    // 0x217de0: 0x8fa30390  lw          $v1, 0x390($sp)
    ctx->pc = 0x217de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x217de4: 0x84630024  lh          $v1, 0x24($v1)
    ctx->pc = 0x217de4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x217de8: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x217de8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217dec: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x217decu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
label_217df0:
    // 0x217df0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x217df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217df4: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x217DF4u;
    {
        const bool branch_taken_0x217df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217df4) {
            ctx->pc = 0x217FC0u;
            goto label_217fc0;
        }
    }
    ctx->pc = 0x217DFCu;
label_217dfc:
    // 0x217dfc: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x217DFCu;
    {
        const bool branch_taken_0x217dfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x217dfc) {
            ctx->pc = 0x217E18u;
            goto label_217e18;
        }
    }
    ctx->pc = 0x217E04u;
    // 0x217e04: 0x8fa303a0  lw          $v1, 0x3A0($sp)
    ctx->pc = 0x217e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x217e08: 0x72001a  div         $zero, $v1, $s2
    ctx->pc = 0x217e08u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x217e0c: 0x0  nop
    ctx->pc = 0x217e0cu;
    // NOP
    // 0x217e10: 0x0  nop
    ctx->pc = 0x217e10u;
    // NOP
    // 0x217e14: 0x9812  mflo        $s3
    ctx->pc = 0x217e14u;
    SET_GPR_U64(ctx, 19, ctx->lo);
label_217e18:
    // 0x217e18: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x217e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x217e1c: 0x16230002  bne         $s1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x217E1Cu;
    {
        const bool branch_taken_0x217e1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x217e1c) {
            ctx->pc = 0x217E28u;
            goto label_217e28;
        }
    }
    ctx->pc = 0x217E24u;
    // 0x217e24: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x217e24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217e28:
    // 0x217e28: 0x1e600004  bgtz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x217E28u;
    {
        const bool branch_taken_0x217e28 = (GPR_S64(ctx, 19) > 0);
        if (branch_taken_0x217e28) {
            ctx->pc = 0x217E3Cu;
            goto label_217e3c;
        }
    }
    ctx->pc = 0x217E30u;
    // 0x217e30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217e34: 0x16a30053  bne         $s5, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x217E34u;
    {
        const bool branch_taken_0x217e34 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        if (branch_taken_0x217e34) {
            ctx->pc = 0x217F84u;
            goto label_217f84;
        }
    }
    ctx->pc = 0x217E3Cu;
label_217e3c:
    // 0x217e3c: 0x0  nop
    ctx->pc = 0x217e3cu;
    // NOP
    // 0x217e40: 0x16243c  dsll32      $a0, $s6, 16
    ctx->pc = 0x217e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 16));
    // 0x217e44: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217e44u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217e48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217e4c: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x217E4Cu;
    {
        const bool branch_taken_0x217e4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217e4c) {
            ctx->pc = 0x217EF4u;
            goto label_217ef4;
        }
    }
    ctx->pc = 0x217E54u;
    // 0x217e54: 0x87a303b0  lh          $v1, 0x3B0($sp)
    ctx->pc = 0x217e54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x217e58: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x217e58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x217e5c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217e5cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217e60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x217e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217e64: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x217E64u;
    {
        const bool branch_taken_0x217e64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x217e64) {
            ctx->pc = 0x217EF4u;
            goto label_217ef4;
        }
    }
    ctx->pc = 0x217E6Cu;
    // 0x217e6c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x217e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x217e70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x217e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217e74: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x217e74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217e78: 0xc085da4  jal         func_217690
    ctx->pc = 0x217E78u;
    SET_GPR_U32(ctx, 31, 0x217E80u);
    ctx->pc = 0x217690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217690u, 0x217E78u, 0x217E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217E80u;
label_217e80:
    // 0x217e80: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x217e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x217e84: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x217e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x217e88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x217e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x217e8c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x217e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x217e90: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x217e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217e94: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x217e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x217e98: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x217e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x217e9c: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x217e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x217ea0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x217ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x217ea4: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x217ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x217ea8: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x217ea8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x217eac: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x217eacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x217eb0: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x217eb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x217eb4: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x217eb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x217eb8: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x217eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x217ebc: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x217ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x217ec0: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x217ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x217ec4: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x217ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x217ec8: 0xe4630010  swc1        $f3, 0x10($v1)
    ctx->pc = 0x217ec8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x217ecc: 0xe4620014  swc1        $f2, 0x14($v1)
    ctx->pc = 0x217eccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x217ed0: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x217ed0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x217ed4: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x217ed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x217ed8: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x217ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x217edc: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x217edcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x217ee0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x217ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x217ee4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x217ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x217ee8: 0xa4600350  sh          $zero, 0x350($v1)
    ctx->pc = 0x217ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 848), (uint16_t)GPR_U32(ctx, 0));
    // 0x217eec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x217eecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x217ef0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x217ef0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_217ef4:
    // 0x217ef4: 0x0  nop
    ctx->pc = 0x217ef4u;
    // NOP
    // 0x217ef8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x217ef8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217efc: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x217efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x217f00: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x217f00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x217f04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x217f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f08: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x217f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f0c: 0xc085da4  jal         func_217690
    ctx->pc = 0x217F0Cu;
    SET_GPR_U32(ctx, 31, 0x217F14u);
    ctx->pc = 0x217690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217690u, 0x217F0Cu, 0x217F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217F14u;
label_217f14:
    // 0x217f14: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x217f14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x217f18: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x217f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x217f1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x217f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x217f20: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x217f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x217f24: 0x8f849384  lw          $a0, -0x6C7C($gp)
    ctx->pc = 0x217f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x217f28: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x217f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x217f2c: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x217f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x217f30: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x217f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x217f34: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x217f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x217f38: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x217f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x217f3c: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x217f3cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x217f40: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x217f40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x217f44: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x217f44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x217f48: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x217f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x217f4c: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x217f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x217f50: 0xc4820014  lwc1        $f2, 0x14($a0)
    ctx->pc = 0x217f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x217f54: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x217f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x217f58: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x217f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x217f5c: 0xe4630010  swc1        $f3, 0x10($v1)
    ctx->pc = 0x217f5cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x217f60: 0xe4620014  swc1        $f2, 0x14($v1)
    ctx->pc = 0x217f60u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x217f64: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x217f64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x217f68: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x217f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x217f6c: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x217f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x217f70: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x217f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x217f74: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x217f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x217f78: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x217f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x217f7c: 0xa4730350  sh          $s3, 0x350($v1)
    ctx->pc = 0x217f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 848), (uint16_t)GPR_U32(ctx, 19));
    // 0x217f80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x217f80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_217f84:
    // 0x217f84: 0x0  nop
    ctx->pc = 0x217f84u;
    // NOP
    // 0x217f88: 0x8fa403a0  lw          $a0, 0x3A0($sp)
    ctx->pc = 0x217f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x217f8c: 0x2721818  mult        $v1, $s3, $s2
    ctx->pc = 0x217f8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x217f90: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x217f90u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x217f94: 0xafa303a0  sw          $v1, 0x3A0($sp)
    ctx->pc = 0x217f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 3));
    // 0x217f98: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x217f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x217f9c: 0x3c036666  lui         $v1, 0x6666
    ctx->pc = 0x217f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26214 << 16));
    // 0x217fa0: 0x34636667  ori         $v1, $v1, 0x6667
    ctx->pc = 0x217fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26215);
    // 0x217fa4: 0x720018  mult        $zero, $v1, $s2
    ctx->pc = 0x217fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x217fa8: 0x1227c2  srl         $a0, $s2, 31
    ctx->pc = 0x217fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x217fac: 0x0  nop
    ctx->pc = 0x217facu;
    // NOP
    // 0x217fb0: 0x1810  mfhi        $v1
    ctx->pc = 0x217fb0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x217fb4: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x217fb4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x217fb8: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x217fb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217fbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x217fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_217fc0:
    // 0x217fc0: 0x2a23000a  slti        $v1, $s1, 0xA
    ctx->pc = 0x217fc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x217fc4: 0x1460ff8d  bnez        $v1, . + 4 + (-0x73 << 2)
    ctx->pc = 0x217FC4u;
    {
        const bool branch_taken_0x217fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x217fc4) {
            ctx->pc = 0x217DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217dfc;
        }
    }
    ctx->pc = 0x217FCCu;
    // 0x217fcc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x217fccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x217fd0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x217fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217fd4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x217FD4u;
    {
        const bool branch_taken_0x217fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217fd4) {
            ctx->pc = 0x218098u;
            goto label_218098;
        }
    }
    ctx->pc = 0x217FDCu;
label_217fdc:
    // 0x217fdc: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x217fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x217fe0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x217fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x217fe4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x217fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x217fe8: 0x84440350  lh          $a0, 0x350($v0)
    ctx->pc = 0x217fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 848)));
    // 0x217fec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x217fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ff0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x217ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ff4: 0xc085da4  jal         func_217690
    ctx->pc = 0x217FF4u;
    SET_GPR_U32(ctx, 31, 0x217FFCu);
    ctx->pc = 0x217690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217690u, 0x217FF4u, 0x217FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FFCu;
label_217ffc:
    // 0x217ffc: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x217ffcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x218000: 0x2444ff60  addiu       $a0, $v0, -0xA0
    ctx->pc = 0x218000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x218004: 0x2111823  subu        $v1, $s0, $s1
    ctx->pc = 0x218004u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x218008: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x218008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21800c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21800cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218010: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218014: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x218014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x218018: 0xa4440084  sh          $a0, 0x84($v0)
    ctx->pc = 0x218018u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 132), (uint16_t)GPR_U32(ctx, 4));
    // 0x21801c: 0x87829364  lh          $v0, -0x6C9C($gp)
    ctx->pc = 0x21801cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x218020: 0x2444ff88  addiu       $a0, $v0, -0x78
    ctx->pc = 0x218020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x218024: 0x2111823  subu        $v1, $s0, $s1
    ctx->pc = 0x218024u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x218028: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x218028u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21802c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218030: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x218034: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x218034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x218038: 0xa4440086  sh          $a0, 0x86($v0)
    ctx->pc = 0x218038u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 134), (uint16_t)GPR_U32(ctx, 4));
    // 0x21803c: 0x2111823  subu        $v1, $s0, $s1
    ctx->pc = 0x21803cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x218040: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x218040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x218044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x218044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x218048: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x218048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21804c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x21804cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x218050: 0x8fa40380  lw          $a0, 0x380($sp)
    ctx->pc = 0x218050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x218054: 0x8fa50390  lw          $a1, 0x390($sp)
    ctx->pc = 0x218054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x218058: 0x24460080  addiu       $a2, $v0, 0x80
    ctx->pc = 0x218058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x21805c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21805cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218060: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x218060u;
    SET_GPR_U32(ctx, 31, 0x218068u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x218060u, 0x218068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218068u;
label_218068:
    // 0x218068: 0x2112023  subu        $a0, $s0, $s1
    ctx->pc = 0x218068u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x21806c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x21806cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x218070: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x218070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218074: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x218074u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x218078: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x218078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x21807c: 0x94630088  lhu         $v1, 0x88($v1)
    ctx->pc = 0x21807cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x218080: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x218080u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x218084: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x218084u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x218088: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x218088u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x21808c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21808cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x218090: 0xa7839368  sh          $v1, -0x6C98($gp)
    ctx->pc = 0x218090u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 3));
    // 0x218094: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x218094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_218098:
    // 0x218098: 0x621ffd0  bgez        $s1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x218098u;
    {
        const bool branch_taken_0x218098 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x218098) {
            ctx->pc = 0x217FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217fdc;
        }
    }
    ctx->pc = 0x2180A0u;
    // 0x2180a0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2180a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2180a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2180a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2180a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2180a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2180ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2180acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2180b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2180b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2180b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2180b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2180b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2180b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2180bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2180bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2180c0: 0x27bd03c0  addiu       $sp, $sp, 0x3C0
    ctx->pc = 0x2180c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 960));
    // 0x2180c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2180C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2180C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2180CCu;
    // 0x2180cc: 0x0  nop
    ctx->pc = 0x2180ccu;
    // NOP
    ctx->pc = 0x2180d0u;
}
