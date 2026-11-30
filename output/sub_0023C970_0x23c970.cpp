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

// Function: sub_0023C970
// Address: 0x23c970 - 0x23d260
void sub_0023C970_0x23c970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C970_0x23c970");
#endif

    switch (ctx->pc) {
        case 0x23c9a4u: goto label_23c9a4;
        case 0x23c9f4u: goto label_23c9f4;
        case 0x23ca1cu: goto label_23ca1c;
        case 0x23ca40u: goto label_23ca40;
        case 0x23cab0u: goto label_23cab0;
        case 0x23cadcu: goto label_23cadc;
        case 0x23cb00u: goto label_23cb00;
        case 0x23cb2cu: goto label_23cb2c;
        case 0x23cc3cu: goto label_23cc3c;
        case 0x23cc78u: goto label_23cc78;
        case 0x23ccdcu: goto label_23ccdc;
        case 0x23cd98u: goto label_23cd98;
        case 0x23ceb0u: goto label_23ceb0;
        case 0x23ced4u: goto label_23ced4;
        case 0x23cf00u: goto label_23cf00;
        case 0x23cfdcu: goto label_23cfdc;
        case 0x23d018u: goto label_23d018;
        case 0x23d0fcu: goto label_23d0fc;
        case 0x23d1e0u: goto label_23d1e0;
        case 0x23d210u: goto label_23d210;
        case 0x23d234u: goto label_23d234;
        default: break;
    }

    ctx->pc = 0x23c970u;

    // 0x23c970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c974: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23c974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23c978: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23c978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23c97c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23c97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c980: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c984: 0x9422c930  lhu         $v0, -0x36D0($at)
    ctx->pc = 0x23c984u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C930u));
    // 0x23c988: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x23c988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23c98c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x23c98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x23c990: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x23C990u;
    {
        const bool branch_taken_0x23c990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c990) {
            ctx->pc = 0x23CA1Cu;
            goto label_23ca1c;
        }
    }
    ctx->pc = 0x23C998u;
    // 0x23c998: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23c998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c99c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23C99Cu;
    SET_GPR_U32(ctx, 31, 0x23C9A4u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23C99Cu, 0x23C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C9A4u;
label_23c9a4:
    // 0x23c9a4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c9a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c9a8: 0x842349b2  lh          $v1, 0x49B2($at)
    ctx->pc = 0x23c9a8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23c9ac: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x23c9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23c9b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23c9b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23c9b4: 0x1c400012  bgtz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23C9B4u;
    {
        const bool branch_taken_0x23c9b4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x23c9b4) {
            ctx->pc = 0x23CA00u;
            goto label_23ca00;
        }
    }
    ctx->pc = 0x23C9BCu;
    // 0x23c9bc: 0x878593e4  lh          $a1, -0x6C1C($gp)
    ctx->pc = 0x23c9bcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23c9c0: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x23c9c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x23c9c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23c9c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23c9c8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23c9cc: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23C9CCu;
    {
        const bool branch_taken_0x23c9cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23c9cc) {
            ctx->pc = 0x23C9F4u;
            goto label_23c9f4;
        }
    }
    ctx->pc = 0x23C9D4u;
    // 0x23c9d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23c9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23c9d8: 0x10830001  beq         $a0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x23C9D8u;
    {
        const bool branch_taken_0x23c9d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c9d8) {
            ctx->pc = 0x23C9E0u;
            goto label_23c9e0;
        }
    }
    ctx->pc = 0x23C9E0u;
label_23c9e0:
    // 0x23c9e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23c9e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c9e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c9e8: 0xa42249b2  sh          $v0, 0x49B2($at)
    ctx->pc = 0x23c9e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B2u, _value); } while (0);
    // 0x23c9ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23C9ECu;
    {
        const bool branch_taken_0x23c9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c9ec) {
            ctx->pc = 0x23CA00u;
            goto label_23ca00;
        }
    }
    ctx->pc = 0x23C9F4u;
label_23c9f4:
    // 0x23c9f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23c9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23c9f8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c9f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c9fc: 0xa42249b2  sh          $v0, 0x49B2($at)
    ctx->pc = 0x23c9fcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B2u, _value); } while (0);
label_23ca00:
    // 0x23ca00: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ca00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ca04: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23ca04u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23ca08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23ca0c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ca0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ca10: 0xa42249b2  sh          $v0, 0x49B2($at)
    ctx->pc = 0x23ca10u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B2u, _value); } while (0);
    // 0x23ca14: 0x1000020b  b           . + 4 + (0x20B << 2)
    ctx->pc = 0x23CA14u;
    {
        const bool branch_taken_0x23ca14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ca14) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CA1Cu;
label_23ca1c:
    // 0x23ca1c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ca1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ca20: 0x9423c930  lhu         $v1, -0x36D0($at)
    ctx->pc = 0x23ca20u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C930u));
    // 0x23ca24: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x23ca24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23ca28: 0x30432000  andi        $v1, $v0, 0x2000
    ctx->pc = 0x23ca28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x23ca2c: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x23CA2Cu;
    {
        const bool branch_taken_0x23ca2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ca2c) {
            ctx->pc = 0x23CADCu;
            goto label_23cadc;
        }
    }
    ctx->pc = 0x23CA34u;
    // 0x23ca34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23ca34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ca38: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23CA38u;
    SET_GPR_U32(ctx, 31, 0x23CA40u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23CA38u, 0x23CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA40u;
label_23ca40:
    // 0x23ca40: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ca40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ca44: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23ca44u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23ca48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23ca4c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ca4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ca50: 0xa42249b2  sh          $v0, 0x49B2($at)
    ctx->pc = 0x23ca50u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B2u, _value); } while (0);
    // 0x23ca54: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23ca54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23ca58: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23ca58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ca5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ca5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ca60: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23ca60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23ca64: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23CA64u;
    {
        const bool branch_taken_0x23ca64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ca64) {
            ctx->pc = 0x23CAB0u;
            goto label_23cab0;
        }
    }
    ctx->pc = 0x23CA6Cu;
    // 0x23ca6c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23ca70: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23CA70u;
    {
        const bool branch_taken_0x23ca70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ca70) {
            ctx->pc = 0x23CA84u;
            goto label_23ca84;
        }
    }
    ctx->pc = 0x23CA78u;
    // 0x23ca78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23ca7c: 0x10620001  beq         $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x23CA7Cu;
    {
        const bool branch_taken_0x23ca7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ca7c) {
            ctx->pc = 0x23CA84u;
            goto label_23ca84;
        }
    }
    ctx->pc = 0x23CA84u;
label_23ca84:
    // 0x23ca84: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ca84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ca88: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23ca88u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23ca8c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23ca8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ca90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23ca90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ca94: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x23ca94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23ca98: 0x142001ea  bnez        $at, . + 4 + (0x1EA << 2)
    ctx->pc = 0x23CA98u;
    {
        const bool branch_taken_0x23ca98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ca98) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CAA0u;
    // 0x23caa0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23caa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23caa4: 0xa42049b2  sh          $zero, 0x49B2($at)
    ctx->pc = 0x23caa4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B2u, _value); } while (0);
    // 0x23caa8: 0x100001e6  b           . + 4 + (0x1E6 << 2)
    ctx->pc = 0x23CAA8u;
    {
        const bool branch_taken_0x23caa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23caa8) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CAB0u;
label_23cab0:
    // 0x23cab0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cab4: 0x842349b2  lh          $v1, 0x49B2($at)
    ctx->pc = 0x23cab4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cab8: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x23cab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23cabc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cabcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cac0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x23cac0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23cac4: 0x142001df  bnez        $at, . + 4 + (0x1DF << 2)
    ctx->pc = 0x23CAC4u;
    {
        const bool branch_taken_0x23cac4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cac4) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CACCu;
    // 0x23cacc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23caccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cad0: 0xa42049b2  sh          $zero, 0x49B2($at)
    ctx->pc = 0x23cad0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B2u, _value); } while (0);
    // 0x23cad4: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x23CAD4u;
    {
        const bool branch_taken_0x23cad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cad4) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CADCu;
label_23cadc:
    // 0x23cadc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cadcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cae0: 0x9422c930  lhu         $v0, -0x36D0($at)
    ctx->pc = 0x23cae0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C930u));
    // 0x23cae4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23cae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23cae8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x23cae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x23caec: 0x104000f0  beqz        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x23CAECu;
    {
        const bool branch_taken_0x23caec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23caec) {
            ctx->pc = 0x23CEB0u;
            goto label_23ceb0;
        }
    }
    ctx->pc = 0x23CAF4u;
    // 0x23caf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23caf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23caf8: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23CAF8u;
    SET_GPR_U32(ctx, 31, 0x23CB00u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23CAF8u, 0x23CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB00u;
label_23cb00:
    // 0x23cb00: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23cb00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23cb04: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23cb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cb08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23cb08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23cb0c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23cb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23cb10: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x23CB10u;
    {
        const bool branch_taken_0x23cb10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23cb10) {
            ctx->pc = 0x23CC78u;
            goto label_23cc78;
        }
    }
    ctx->pc = 0x23CB18u;
    // 0x23cb18: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x23cb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23cb1c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CB1Cu;
    {
        const bool branch_taken_0x23cb1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x23cb1c) {
            ctx->pc = 0x23CB2Cu;
            goto label_23cb2c;
        }
    }
    ctx->pc = 0x23CB24u;
    // 0x23cb24: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x23CB24u;
    {
        const bool branch_taken_0x23cb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cb24) {
            ctx->pc = 0x23CD98u;
            goto label_23cd98;
        }
    }
    ctx->pc = 0x23CB2Cu;
label_23cb2c:
    // 0x23cb2c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cb2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cb30: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cb30u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cb34: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cb38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cb38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cb3c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cb40: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cb44: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cb48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cb4c: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23cb4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23cb50: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cb54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cb54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cb58: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23CB58u;
    {
        const bool branch_taken_0x23cb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cb58) {
            ctx->pc = 0x23CB88u;
            goto label_23cb88;
        }
    }
    ctx->pc = 0x23CB60u;
    // 0x23cb60: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23cb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23cb64: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cb64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cb68: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cb68u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cb6c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cb70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cb70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cb74: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cb78: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cb7c: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cb80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cb84: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x23cb84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
label_23cb88:
    // 0x23cb88: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cb88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cb8c: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cb8cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cb90: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cb94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cb94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cb98: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cb98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cb9c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cba0: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cba4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23cba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cba8: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x23cba8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23cbac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23cbb0: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x23cbb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x23cbb4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cbb8: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cbb8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cbbc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cbc0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cbc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cbc4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cbc8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cbcc: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cbd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cbd4: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23cbd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23cbd8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cbdc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cbdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cbe0: 0x14400198  bnez        $v0, . + 4 + (0x198 << 2)
    ctx->pc = 0x23CBE0u;
    {
        const bool branch_taken_0x23cbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cbe0) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CBE8u;
    // 0x23cbe8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cbe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cbec: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cbecu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cbf0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cbf4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cbf4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cbf8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23CBF8u;
    {
        const bool branch_taken_0x23cbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cbf8) {
            ctx->pc = 0x23CC3Cu;
            goto label_23cc3c;
        }
    }
    ctx->pc = 0x23CC00u;
    // 0x23cc00: 0x938294cc  lbu         $v0, -0x6B34($gp)
    ctx->pc = 0x23cc00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939852)));
    // 0x23cc04: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cc04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cc08: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cc0c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23CC0Cu;
    {
        const bool branch_taken_0x23cc0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23cc0c) {
            ctx->pc = 0x23CC28u;
            goto label_23cc28;
        }
    }
    ctx->pc = 0x23CC14u;
    // 0x23cc14: 0x938294cd  lbu         $v0, -0x6B33($gp)
    ctx->pc = 0x23cc14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939853)));
    // 0x23cc18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cc18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cc1c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cc20: 0x14620188  bne         $v1, $v0, . + 4 + (0x188 << 2)
    ctx->pc = 0x23CC20u;
    {
        const bool branch_taken_0x23cc20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23cc20) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CC28u;
label_23cc28:
    // 0x23cc28: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23cc2c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cc2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cc30: 0xa42249aa  sh          $v0, 0x49AA($at)
    ctx->pc = 0x23cc30u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949AAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949AAu, _value); } while (0);
    // 0x23cc34: 0x10000183  b           . + 4 + (0x183 << 2)
    ctx->pc = 0x23CC34u;
    {
        const bool branch_taken_0x23cc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cc34) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CC3Cu;
label_23cc3c:
    // 0x23cc3c: 0x938294ce  lbu         $v0, -0x6B32($gp)
    ctx->pc = 0x23cc3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939854)));
    // 0x23cc40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cc44: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cc48: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23CC48u;
    {
        const bool branch_taken_0x23cc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23cc48) {
            ctx->pc = 0x23CC64u;
            goto label_23cc64;
        }
    }
    ctx->pc = 0x23CC50u;
    // 0x23cc50: 0x938294cf  lbu         $v0, -0x6B31($gp)
    ctx->pc = 0x23cc50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939855)));
    // 0x23cc54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cc54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cc58: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cc5c: 0x14620179  bne         $v1, $v0, . + 4 + (0x179 << 2)
    ctx->pc = 0x23CC5Cu;
    {
        const bool branch_taken_0x23cc5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23cc5c) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CC64u;
label_23cc64:
    // 0x23cc64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23cc68: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cc68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cc6c: 0xa42249ac  sh          $v0, 0x49AC($at)
    ctx->pc = 0x23cc6cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949ACu, _value); } while (0);
    // 0x23cc70: 0x10000174  b           . + 4 + (0x174 << 2)
    ctx->pc = 0x23CC70u;
    {
        const bool branch_taken_0x23cc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cc70) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CC78u;
label_23cc78:
    // 0x23cc78: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cc78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cc7c: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cc7cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cc80: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cc84: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cc84u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cc88: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cc88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cc8c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cc90: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cc94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cc98: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23cc98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23cc9c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cc9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cca0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cca0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cca4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23CCA4u;
    {
        const bool branch_taken_0x23cca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cca4) {
            ctx->pc = 0x23CCDCu;
            goto label_23ccdc;
        }
    }
    ctx->pc = 0x23CCACu;
    // 0x23ccac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23ccacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23ccb0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ccb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ccb4: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23ccb4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23ccb8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23ccb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ccbc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23ccbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ccc0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23ccc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23ccc4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23ccc8: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cccc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ccd0: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x23ccd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23ccd4: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x23CCD4u;
    {
        const bool branch_taken_0x23ccd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ccd4) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CCDCu;
label_23ccdc:
    // 0x23ccdc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ccdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cce0: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cce0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cce4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cce8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cce8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ccec: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23ccecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23ccf0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23ccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23ccf4: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23ccf8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23ccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ccfc: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x23ccfcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23cd00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23cd04: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x23cd04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x23cd08: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cd08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cd0c: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cd0cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cd10: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cd14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cd14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cd18: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cd18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cd1c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cd20: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cd24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cd28: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23cd28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23cd2c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cd30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cd30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cd34: 0x14400143  bnez        $v0, . + 4 + (0x143 << 2)
    ctx->pc = 0x23CD34u;
    {
        const bool branch_taken_0x23cd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cd34) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CD3Cu;
    // 0x23cd3c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cd3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cd40: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cd40u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cd44: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23cd44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cd48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23cd48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23cd4c: 0x278294cc  addiu       $v0, $gp, -0x6B34
    ctx->pc = 0x23cd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939852));
    // 0x23cd50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cd54: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x23cd54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23cd58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cd58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cd5c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cd60: 0x14620138  bne         $v1, $v0, . + 4 + (0x138 << 2)
    ctx->pc = 0x23CD60u;
    {
        const bool branch_taken_0x23cd60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23cd60) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CD68u;
    // 0x23cd68: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23cd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23cd6c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cd6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cd70: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cd70u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cd74: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cd74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cd78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cd78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cd7c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cd80: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cd84: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cd88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cd8c: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x23cd8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23cd90: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x23CD90u;
    {
        const bool branch_taken_0x23cd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cd90) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CD98u;
label_23cd98:
    // 0x23cd98: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cd98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cd9c: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cd9cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cda0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cda4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cda4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cda8: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cdac: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cdb0: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cdb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cdb8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23cdb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23cdbc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cdbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cdc0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cdc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cdc4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23CDC4u;
    {
        const bool branch_taken_0x23cdc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cdc4) {
            ctx->pc = 0x23CDF4u;
            goto label_23cdf4;
        }
    }
    ctx->pc = 0x23CDCCu;
    // 0x23cdcc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23cdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23cdd0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cdd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cdd4: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cdd4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cdd8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cdd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cddc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cddcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cde0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cde0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cde4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cde8: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cdec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cdf0: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x23cdf0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
label_23cdf4:
    // 0x23cdf4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cdf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cdf8: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cdf8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cdfc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cdfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ce00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23ce00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ce04: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23ce04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23ce08: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23ce0c: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23ce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23ce10: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ce14: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x23ce14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23ce18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23ce1c: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x23ce1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x23ce20: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ce20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ce24: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23ce24u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23ce28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23ce28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ce2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23ce2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ce30: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23ce34: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23ce38: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23ce3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ce40: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23ce40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23ce44: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23ce44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ce48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23ce48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ce4c: 0x144000fd  bnez        $v0, . + 4 + (0xFD << 2)
    ctx->pc = 0x23CE4Cu;
    {
        const bool branch_taken_0x23ce4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ce4c) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CE54u;
    // 0x23ce54: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ce54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ce58: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23ce58u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23ce5c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23ce5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ce60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23ce60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23ce64: 0x278294cc  addiu       $v0, $gp, -0x6B34
    ctx->pc = 0x23ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939852));
    // 0x23ce68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23ce68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23ce6c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x23ce6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23ce70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23ce70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23ce74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23ce78: 0x146200f2  bne         $v1, $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x23CE78u;
    {
        const bool branch_taken_0x23ce78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23ce78) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CE80u;
    // 0x23ce80: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23ce80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23ce84: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ce84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ce88: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23ce88u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23ce8c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23ce8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23ce90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23ce90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23ce94: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23ce98: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23ce9c: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23ce9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cea0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cea4: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x23cea4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23cea8: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x23CEA8u;
    {
        const bool branch_taken_0x23cea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cea8) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CEB0u;
label_23ceb0:
    // 0x23ceb0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23ceb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23ceb4: 0x9422c930  lhu         $v0, -0x36D0($at)
    ctx->pc = 0x23ceb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C930u));
    // 0x23ceb8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23ceb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23cebc: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x23cebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x23cec0: 0x104000c7  beqz        $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x23CEC0u;
    {
        const bool branch_taken_0x23cec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cec0) {
            ctx->pc = 0x23D1E0u;
            goto label_23d1e0;
        }
    }
    ctx->pc = 0x23CEC8u;
    // 0x23cec8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23cec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cecc: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23CECCu;
    SET_GPR_U32(ctx, 31, 0x23CED4u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23CECCu, 0x23CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CED4u;
label_23ced4:
    // 0x23ced4: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23ced4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23ced8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23ced8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cedc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23cedcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23cee0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x23cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23cee4: 0x1062004c  beq         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x23CEE4u;
    {
        const bool branch_taken_0x23cee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23cee4) {
            ctx->pc = 0x23D018u;
            goto label_23d018;
        }
    }
    ctx->pc = 0x23CEECu;
    // 0x23ceec: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23cef0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CEF0u;
    {
        const bool branch_taken_0x23cef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23cef0) {
            ctx->pc = 0x23CF00u;
            goto label_23cf00;
        }
    }
    ctx->pc = 0x23CEF8u;
    // 0x23cef8: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x23CEF8u;
    {
        const bool branch_taken_0x23cef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cef8) {
            ctx->pc = 0x23D0FCu;
            goto label_23d0fc;
        }
    }
    ctx->pc = 0x23CF00u;
label_23cf00:
    // 0x23cf00: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cf00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cf04: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cf04u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cf08: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cf0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cf0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cf10: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cf10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cf14: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cf18: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cf1c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23cf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cf20: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x23cf20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23cf24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23cf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23cf28: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x23cf28u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x23cf2c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cf2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cf30: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cf30u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cf34: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cf38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cf38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cf3c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cf40: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cf44: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cf48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cf4c: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23cf4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23cf50: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cf54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cf54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cf58: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x23cf58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23cf5c: 0x144000b9  bnez        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x23CF5Cu;
    {
        const bool branch_taken_0x23cf5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cf5c) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CF64u;
    // 0x23cf64: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cf64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cf68: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cf68u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cf6c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cf70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cf70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cf74: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23cf74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23cf78: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23cf7c: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23cf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23cf80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cf84: 0xa440000a  sh          $zero, 0xA($v0)
    ctx->pc = 0x23cf84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x23cf88: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cf88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cf8c: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23cf8cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23cf90: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23cf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23cf94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23cf94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23cf98: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23CF98u;
    {
        const bool branch_taken_0x23cf98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cf98) {
            ctx->pc = 0x23CFDCu;
            goto label_23cfdc;
        }
    }
    ctx->pc = 0x23CFA0u;
    // 0x23cfa0: 0x938294cc  lbu         $v0, -0x6B34($gp)
    ctx->pc = 0x23cfa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939852)));
    // 0x23cfa4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cfa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cfa8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cfac: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23CFACu;
    {
        const bool branch_taken_0x23cfac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23cfac) {
            ctx->pc = 0x23CFC8u;
            goto label_23cfc8;
        }
    }
    ctx->pc = 0x23CFB4u;
    // 0x23cfb4: 0x938294cd  lbu         $v0, -0x6B33($gp)
    ctx->pc = 0x23cfb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939853)));
    // 0x23cfb8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cfb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cfbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cfc0: 0x146200a0  bne         $v1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x23CFC0u;
    {
        const bool branch_taken_0x23cfc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23cfc0) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CFC8u;
label_23cfc8:
    // 0x23cfc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23cfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cfcc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23cfccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23cfd0: 0xa42249aa  sh          $v0, 0x49AA($at)
    ctx->pc = 0x23cfd0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949AAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949AAu, _value); } while (0);
    // 0x23cfd4: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x23CFD4u;
    {
        const bool branch_taken_0x23cfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cfd4) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23CFDCu;
label_23cfdc:
    // 0x23cfdc: 0x938294ce  lbu         $v0, -0x6B32($gp)
    ctx->pc = 0x23cfdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939854)));
    // 0x23cfe0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cfe4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cfe8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23CFE8u;
    {
        const bool branch_taken_0x23cfe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23cfe8) {
            ctx->pc = 0x23D004u;
            goto label_23d004;
        }
    }
    ctx->pc = 0x23CFF0u;
    // 0x23cff0: 0x938294cf  lbu         $v0, -0x6B31($gp)
    ctx->pc = 0x23cff0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939855)));
    // 0x23cff4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23cff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23cff8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23cff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23cffc: 0x14620091  bne         $v1, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x23CFFCu;
    {
        const bool branch_taken_0x23cffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23cffc) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D004u;
label_23d004:
    // 0x23d004: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d008: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d00c: 0xa42249ac  sh          $v0, 0x49AC($at)
    ctx->pc = 0x23d00cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949ACu, _value); } while (0);
    // 0x23d010: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x23D010u;
    {
        const bool branch_taken_0x23d010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d010) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D018u;
label_23d018:
    // 0x23d018: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d01c: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d01cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d020: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d024: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d024u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d028: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23d028u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23d02c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23d02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23d030: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23d030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23d034: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23d034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d038: 0x8462000a  lh          $v0, 0xA($v1)
    ctx->pc = 0x23d038u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23d03c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23d03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23d040: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x23d040u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x23d044: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d048: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d048u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d04c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d050: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d050u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d054: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23d054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23d058: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23d058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23d05c: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23d060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d064: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23d064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23d068: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d06c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d06cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d070: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x23d070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23d074: 0x14400073  bnez        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x23D074u;
    {
        const bool branch_taken_0x23d074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d074) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D07Cu;
    // 0x23d07c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d07cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d080: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d080u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d084: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d088: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d088u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d08c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23d08cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23d090: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23d090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23d094: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23d094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23d098: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d09c: 0xa440000a  sh          $zero, 0xA($v0)
    ctx->pc = 0x23d09cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x23d0a0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d0a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d0a4: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d0a4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d0a8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d0ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d0acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d0b0: 0x278294cc  addiu       $v0, $gp, -0x6B34
    ctx->pc = 0x23d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939852));
    // 0x23d0b4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x23d0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d0b8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x23d0b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23d0bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23d0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23d0c0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23d0c4: 0x1462005f  bne         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x23D0C4u;
    {
        const bool branch_taken_0x23d0c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23d0c4) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D0CCu;
    // 0x23d0cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23d0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d0d0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d0d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d0d4: 0x842449b2  lh          $a0, 0x49B2($at)
    ctx->pc = 0x23d0d4u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d0d8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x23d0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x23d0dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d0dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d0e0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23d0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23d0e4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23d0e8: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23d0ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d0f0: 0xa445000a  sh          $a1, 0xA($v0)
    ctx->pc = 0x23d0f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x23d0f4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x23D0F4u;
    {
        const bool branch_taken_0x23d0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d0f4) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D0FCu;
label_23d0fc:
    // 0x23d0fc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d100: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d100u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d104: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d108: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d108u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d10c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23d10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23d110: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23d110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23d114: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23d114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23d118: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23d118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d11c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x23d11cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x23d120: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x23d120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23d124: 0xa462000a  sh          $v0, 0xA($v1)
    ctx->pc = 0x23d124u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x23d128: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d12c: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d12cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d130: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d134: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d134u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d138: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23d138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23d13c: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x23d13cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x23d140: 0x246349a0  addiu       $v1, $v1, 0x49A0
    ctx->pc = 0x23d140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18848));
    // 0x23d144: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x23d144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23d148: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23d148u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23d14c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d150: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d150u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d154: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x23d154u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x23d158: 0x1420003a  bnez        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x23D158u;
    {
        const bool branch_taken_0x23d158 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d158) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D160u;
    // 0x23d160: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d164: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d164u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d168: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d16c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d16cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d170: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23d170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23d174: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23d174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23d178: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23d178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23d17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d180: 0xa440000a  sh          $zero, 0xA($v0)
    ctx->pc = 0x23d180u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x23d184: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d188: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d188u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d18c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d190: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d190u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d194: 0x278494cc  addiu       $a0, $gp, -0x6B34
    ctx->pc = 0x23d194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939852));
    // 0x23d198: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x23d198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23d19c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x23d19cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23d1a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23d1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23d1a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23d1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23d1a8: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x23D1A8u;
    {
        const bool branch_taken_0x23d1a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23d1a8) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D1B0u;
    // 0x23d1b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23d1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d1b4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d1b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d1b8: 0x842249b2  lh          $v0, 0x49B2($at)
    ctx->pc = 0x23d1b8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B2u));
    // 0x23d1bc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d1c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d1c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d1c4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23d1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23d1c8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23d1cc: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23d1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23d1d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23d1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23d1d4: 0xa444000a  sh          $a0, 0xA($v0)
    ctx->pc = 0x23d1d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x23d1d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x23D1D8u;
    {
        const bool branch_taken_0x23d1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d1d8) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D1E0u;
label_23d1e0:
    // 0x23d1e0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d1e4: 0x9422c950  lhu         $v0, -0x36B0($at)
    ctx->pc = 0x23d1e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d1e8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x23d1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23d1ec: 0x30440040  andi        $a0, $v0, 0x40
    ctx->pc = 0x23d1ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x23d1f0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23D1F0u;
    {
        const bool branch_taken_0x23d1f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d1f0) {
            ctx->pc = 0x23D210u;
            goto label_23d210;
        }
    }
    ctx->pc = 0x23D1F8u;
    // 0x23d1f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d1fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23d1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d200: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23d200u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23d204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23d204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d208: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23D208u;
    {
        const bool branch_taken_0x23d208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d208) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D210u;
label_23d210:
    // 0x23d210: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23d210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23d214: 0x9423c950  lhu         $v1, -0x36B0($at)
    ctx->pc = 0x23d214u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x28C950u));
    // 0x23d218: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x23d218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23d21c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x23d21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x23d220: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23D220u;
    {
        const bool branch_taken_0x23d220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d220) {
            ctx->pc = 0x23D244u;
            goto label_23d244;
        }
    }
    ctx->pc = 0x23D228u;
    // 0x23d228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23d228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d22c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23D22Cu;
    SET_GPR_U32(ctx, 31, 0x23D234u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23D22Cu, 0x23D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D234u;
label_23d234:
    // 0x23d234: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23d234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23d238: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23d238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23d23c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23d23cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23d240: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x23d240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_23d244:
    // 0x23d244: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23d244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d248: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d24c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23d24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d250: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23d250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23d254: 0x3e00008  jr          $ra
    ctx->pc = 0x23D254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D25Cu;
    // 0x23d25c: 0x0  nop
    ctx->pc = 0x23d25cu;
    // NOP
    ctx->pc = 0x23d260u;
}
