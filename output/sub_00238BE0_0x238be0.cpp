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

// Function: sub_00238BE0
// Address: 0x238be0 - 0x238e20
void sub_00238BE0_0x238be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238BE0_0x238be0");
#endif

    switch (ctx->pc) {
        case 0x238c1cu: goto label_238c1c;
        case 0x238c6cu: goto label_238c6c;
        case 0x238d14u: goto label_238d14;
        case 0x238d54u: goto label_238d54;
        case 0x238d60u: goto label_238d60;
        case 0x238d70u: goto label_238d70;
        default: break;
    }

    ctx->pc = 0x238be0u;

    // 0x238be0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x238be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x238be4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x238be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x238be8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238bec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x238becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x238bf0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x238bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x238bf4: 0xa7a50040  sh          $a1, 0x40($sp)
    ctx->pc = 0x238bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 5));
    // 0x238bf8: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x238bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x238bfc: 0x878395d4  lh          $v1, -0x6A2C($gp)
    ctx->pc = 0x238bfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940116)));
    // 0x238c00: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x238c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238c04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238c04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238c08: 0x2c610008  sltiu       $at, $v1, 0x8
    ctx->pc = 0x238c08u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x238c0c: 0x1020007e  beqz        $at, . + 4 + (0x7E << 2)
    ctx->pc = 0x238C0Cu;
    {
        const bool branch_taken_0x238c0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x238c0c) {
            ctx->pc = 0x238E08u;
            goto label_238e08;
        }
    }
    ctx->pc = 0x238C14u;
    // 0x238c14: 0xc086800  jal         func_21A000
    ctx->pc = 0x238C14u;
    SET_GPR_U32(ctx, 31, 0x238C1Cu);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x238C14u, 0x238C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C1Cu;
label_238c1c:
    // 0x238c1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x238c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238c20: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x238c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x238c24: 0x12030078  beq         $s0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x238C24u;
    {
        const bool branch_taken_0x238c24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x238c24) {
            ctx->pc = 0x238E08u;
            goto label_238e08;
        }
    }
    ctx->pc = 0x238C2Cu;
    // 0x238c2c: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x238c2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x238c30: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x238c30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x238c34: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x238c34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x238c38: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x238c38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x238c3c: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x238c3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x238c40: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x238c40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x238c44: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x238c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x238c48: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x238c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x238c4c: 0x240203bb  addiu       $v0, $zero, 0x3BB
    ctx->pc = 0x238c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 955));
    // 0x238c50: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x238c50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x238c54: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x238c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x238c58: 0x248489e0  addiu       $a0, $a0, -0x7620
    ctx->pc = 0x238c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937056));
    // 0x238c5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x238c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238c60: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x238c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x238c64: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x238C64u;
    SET_GPR_U32(ctx, 31, 0x238C6Cu);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x238C64u, 0x238C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C6Cu;
label_238c6c:
    // 0x238c6c: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x238c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x238c70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238c74: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238c78: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238c7c: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x238c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x238c80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238c84: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238c88: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238c8c: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x238c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x238c90: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x238c90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x238c94: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238c98: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238c9c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x238c9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x238ca0: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x238ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x238ca4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238ca8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238cac: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x238cacu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x238cb0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238cb4: 0xa440002c  sh          $zero, 0x2C($v0)
    ctx->pc = 0x238cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x238cb8: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x238cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x238cbc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238cc0: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x238cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x238cc4: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x238cc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238cc8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x238cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238ccc: 0x878293fc  lh          $v0, -0x6C04($gp)
    ctx->pc = 0x238cccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x238cd0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x238cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238cd4: 0x2443ff60  addiu       $v1, $v0, -0xA0
    ctx->pc = 0x238cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967136));
    // 0x238cd8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238cdc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238ce0: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x238ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x238ce4: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x238ce4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238ce8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x238ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238cec: 0x878293f8  lh          $v0, -0x6C08($gp)
    ctx->pc = 0x238cecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x238cf0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x238cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238cf4: 0x2443ff88  addiu       $v1, $v0, -0x78
    ctx->pc = 0x238cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x238cf8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238cfc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238d00: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x238d00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x238d04: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x238d04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238d08: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x238d08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238d0c: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x238D0Cu;
    SET_GPR_U32(ctx, 31, 0x238D14u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x238D0Cu, 0x238D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238D14u;
label_238d14:
    // 0x238d14: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x238d14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238d18: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x238d18u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x238d1c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x238d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x238d20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238d20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238d24: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x238d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x238d28: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238D28u;
    {
        const bool branch_taken_0x238d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x238d28) {
            ctx->pc = 0x238D44u;
            goto label_238d44;
        }
    }
    ctx->pc = 0x238D30u;
    // 0x238d30: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x238d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x238d34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238d34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238d38: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x238d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x238d3c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x238D3Cu;
    {
        const bool branch_taken_0x238d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x238d3c) {
            ctx->pc = 0x238D60u;
            goto label_238d60;
        }
    }
    ctx->pc = 0x238D44u;
label_238d44:
    // 0x238d44: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238d48: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x238d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238d4c: 0xc08259c  jal         func_209670
    ctx->pc = 0x238D4Cu;
    SET_GPR_U32(ctx, 31, 0x238D54u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x238D4Cu, 0x238D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238D54u;
label_238d54:
    // 0x238d54: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x238d54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x238d58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x238D58u;
    {
        const bool branch_taken_0x238d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238d58) {
            ctx->pc = 0x238D78u;
            goto label_238d78;
        }
    }
    ctx->pc = 0x238D60u;
label_238d60:
    // 0x238d60: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238d64: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x238d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238d68: 0xc082584  jal         func_209610
    ctx->pc = 0x238D68u;
    SET_GPR_U32(ctx, 31, 0x238D70u);
    ctx->pc = 0x209610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209610u, 0x238D68u, 0x238D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238D70u;
label_238d70:
    // 0x238d70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238d74: 0xa6030040  sh          $v1, 0x40($s0)
    ctx->pc = 0x238d74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
label_238d78:
    // 0x238d78: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x238d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238d7c: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x238d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x238d80: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x238d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x238d84: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238d84u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238d88: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x238d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238d8c: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x238d8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x238d90: 0x87a50050  lh          $a1, 0x50($sp)
    ctx->pc = 0x238d90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x238d94: 0x878395d4  lh          $v1, -0x6A2C($gp)
    ctx->pc = 0x238d94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940116)));
    // 0x238d98: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x238d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238d9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238d9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238da0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x238da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238da4: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x238da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x238da8: 0x24633480  addiu       $v1, $v1, 0x3480
    ctx->pc = 0x238da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13440));
    // 0x238dac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238db0: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x238db0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x238db4: 0x8205000a  lb          $a1, 0xA($s0)
    ctx->pc = 0x238db4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238db8: 0x878395d4  lh          $v1, -0x6A2C($gp)
    ctx->pc = 0x238db8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940116)));
    // 0x238dbc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x238dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238dc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238dc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238dc4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x238dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238dc8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x238dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x238dcc: 0x24633480  addiu       $v1, $v1, 0x3480
    ctx->pc = 0x238dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13440));
    // 0x238dd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238dd4: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x238dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x238dd8: 0x8205000c  lb          $a1, 0xC($s0)
    ctx->pc = 0x238dd8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238ddc: 0x878395d4  lh          $v1, -0x6A2C($gp)
    ctx->pc = 0x238ddcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940116)));
    // 0x238de0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x238de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x238de4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x238de4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x238de8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x238de8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238dec: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x238decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x238df0: 0x24633480  addiu       $v1, $v1, 0x3480
    ctx->pc = 0x238df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13440));
    // 0x238df4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x238df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x238df8: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x238df8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x238dfc: 0x878395d4  lh          $v1, -0x6A2C($gp)
    ctx->pc = 0x238dfcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940116)));
    // 0x238e00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x238e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x238e04: 0xa78395d4  sh          $v1, -0x6A2C($gp)
    ctx->pc = 0x238e04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940116), (uint16_t)GPR_U32(ctx, 3));
label_238e08:
    // 0x238e08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x238e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238e0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238e10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x238e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238e14: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x238e14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x238e18: 0x3e00008  jr          $ra
    ctx->pc = 0x238E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238E20u;
}
