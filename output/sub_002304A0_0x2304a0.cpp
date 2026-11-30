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

// Function: sub_002304A0
// Address: 0x2304a0 - 0x230d90
void sub_002304A0_0x2304a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002304A0_0x2304a0");
#endif

    switch (ctx->pc) {
        case 0x230518u: goto label_230518;
        case 0x230540u: goto label_230540;
        case 0x230560u: goto label_230560;
        case 0x230574u: goto label_230574;
        case 0x2305a8u: goto label_2305a8;
        case 0x2305b8u: goto label_2305b8;
        case 0x2305d4u: goto label_2305d4;
        case 0x2305e0u: goto label_2305e0;
        case 0x23062cu: goto label_23062c;
        case 0x23063cu: goto label_23063c;
        case 0x230648u: goto label_230648;
        case 0x2306a0u: goto label_2306a0;
        case 0x2306dcu: goto label_2306dc;
        case 0x230780u: goto label_230780;
        case 0x23079cu: goto label_23079c;
        case 0x2307c8u: goto label_2307c8;
        case 0x230808u: goto label_230808;
        case 0x230880u: goto label_230880;
        case 0x230914u: goto label_230914;
        case 0x230920u: goto label_230920;
        case 0x23095cu: goto label_23095c;
        case 0x230a50u: goto label_230a50;
        case 0x230a5cu: goto label_230a5c;
        case 0x230a80u: goto label_230a80;
        case 0x230a94u: goto label_230a94;
        case 0x230ac8u: goto label_230ac8;
        case 0x230ad4u: goto label_230ad4;
        case 0x230ae0u: goto label_230ae0;
        case 0x230af8u: goto label_230af8;
        case 0x230b38u: goto label_230b38;
        case 0x230b5cu: goto label_230b5c;
        case 0x230ba4u: goto label_230ba4;
        case 0x230c38u: goto label_230c38;
        case 0x230cc4u: goto label_230cc4;
        case 0x230ce4u: goto label_230ce4;
        case 0x230cfcu: goto label_230cfc;
        case 0x230d34u: goto label_230d34;
        case 0x230d48u: goto label_230d48;
        default: break;
    }

    ctx->pc = 0x2304a0u;

    // 0x2304a0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2304a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2304a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2304a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2304a8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2304a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2304ac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2304acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2304b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2304b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2304b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2304b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2304b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2304b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2304bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2304bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2304c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2304c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2304c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2304c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2304c8: 0xa3a400c0  sb          $a0, 0xC0($sp)
    ctx->pc = 0x2304c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 4));
    // 0x2304cc: 0xa3a500d0  sb          $a1, 0xD0($sp)
    ctx->pc = 0x2304ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 5));
    // 0x2304d0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2304d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2304d4: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2304d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2304d8: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x2304d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x2304dc: 0xa7a200b8  sh          $v0, 0xB8($sp)
    ctx->pc = 0x2304dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 184), (uint16_t)GPR_U32(ctx, 2));
    // 0x2304e0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2304e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2304e4: 0x8c520150  lw          $s2, 0x150($v0)
    ctx->pc = 0x2304e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2304e8: 0x8642000c  lh          $v0, 0xC($s2)
    ctx->pc = 0x2304e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x2304ec: 0xa7a200ba  sh          $v0, 0xBA($sp)
    ctx->pc = 0x2304ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 186), (uint16_t)GPR_U32(ctx, 2));
    // 0x2304f0: 0x93b300c0  lbu         $s3, 0xC0($sp)
    ctx->pc = 0x2304f0u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2304f4: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x2304f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2304f8: 0x240600fe  addiu       $a2, $zero, 0xFE
    ctx->pc = 0x2304f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x2304fc: 0x14a60038  bne         $a1, $a2, . + 4 + (0x38 << 2)
    ctx->pc = 0x2304FCu;
    {
        const bool branch_taken_0x2304fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x2304fc) {
            ctx->pc = 0x2305E0u;
            goto label_2305e0;
        }
    }
    ctx->pc = 0x230504u;
    // 0x230504: 0x87a700b8  lh          $a3, 0xB8($sp)
    ctx->pc = 0x230504u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x230508: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x230508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23050c: 0x87a500ba  lh          $a1, 0xBA($sp)
    ctx->pc = 0x23050cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 186)));
    // 0x230510: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x230510u;
    SET_GPR_U32(ctx, 31, 0x230518u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x230510u, 0x230518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230518u;
label_230518:
    // 0x230518: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x230518u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23051c: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x23051cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x230520: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x230520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x230524: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x230524u;
    {
        const bool branch_taken_0x230524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230524) {
            ctx->pc = 0x2305B8u;
            goto label_2305b8;
        }
    }
    ctx->pc = 0x23052Cu;
    // 0x23052c: 0x93a600c0  lbu         $a2, 0xC0($sp)
    ctx->pc = 0x23052cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x230530: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x230530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230534: 0x93a500d0  lbu         $a1, 0xD0($sp)
    ctx->pc = 0x230534u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x230538: 0xc08ca98  jal         func_232A60
    ctx->pc = 0x230538u;
    SET_GPR_U32(ctx, 31, 0x230540u);
    ctx->pc = 0x232A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232A60u, 0x230538u, 0x230540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230540u;
label_230540:
    // 0x230540: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230544: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230544u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230548: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23054c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23054Cu;
    {
        const bool branch_taken_0x23054c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23054c) {
            ctx->pc = 0x230560u;
            goto label_230560;
        }
    }
    ctx->pc = 0x230554u;
    // 0x230554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230558: 0x10000200  b           . + 4 + (0x200 << 2)
    ctx->pc = 0x230558u;
    {
        const bool branch_taken_0x230558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230558) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230560u;
label_230560:
    // 0x230560: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x230560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x230564: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x230564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x230568: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x230568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x23056c: 0xc08b5ec  jal         func_22D7B0
    ctx->pc = 0x23056Cu;
    SET_GPR_U32(ctx, 31, 0x230574u);
    ctx->pc = 0x22D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D7B0u, 0x23056Cu, 0x230574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230574u;
label_230574:
    // 0x230574: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x230574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230578: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230578u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23057c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23057cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230580: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x230580u;
    {
        const bool branch_taken_0x230580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x230580) {
            ctx->pc = 0x2305F0u;
            goto label_2305f0;
        }
    }
    ctx->pc = 0x230588u;
    // 0x230588: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23058c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23058cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230590: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x230590u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x230594: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x230594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23059c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23059cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2305a0: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x2305A0u;
    SET_GPR_U32(ctx, 31, 0x2305A8u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x2305A0u, 0x2305A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2305A8u;
label_2305a8:
    // 0x2305a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2305a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2305ac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2305acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2305b0: 0x100001ea  b           . + 4 + (0x1EA << 2)
    ctx->pc = 0x2305B0u;
    {
        const bool branch_taken_0x2305b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2305b0) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x2305B8u;
label_2305b8:
    // 0x2305b8: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x2305b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2305bc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2305bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2305c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2305c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2305c4: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x2305c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2305c8: 0x27a800ac  addiu       $t0, $sp, 0xAC
    ctx->pc = 0x2305c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2305cc: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x2305CCu;
    SET_GPR_U32(ctx, 31, 0x2305D4u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x2305CCu, 0x2305D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2305D4u;
label_2305d4:
    // 0x2305d4: 0xa3a200a4  sb          $v0, 0xA4($sp)
    ctx->pc = 0x2305d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x2305d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2305D8u;
    {
        const bool branch_taken_0x2305d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2305d8) {
            ctx->pc = 0x2305F0u;
            goto label_2305f0;
        }
    }
    ctx->pc = 0x2305E0u;
label_2305e0:
    // 0x2305e0: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x2305e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2305e4: 0xa3a400a4  sb          $a0, 0xA4($sp)
    ctx->pc = 0x2305e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 164), (uint8_t)GPR_U32(ctx, 4));
    // 0x2305e8: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x2305e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2305ec: 0xa3a200ac  sb          $v0, 0xAC($sp)
    ctx->pc = 0x2305ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 172), (uint8_t)GPR_U32(ctx, 2));
label_2305f0:
    // 0x2305f0: 0x93a200a4  lbu         $v0, 0xA4($sp)
    ctx->pc = 0x2305f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x2305f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2305f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2305f8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2305f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2305fc: 0x10850012  beq         $a0, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2305FCu;
    {
        const bool branch_taken_0x2305fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2305fc) {
            ctx->pc = 0x230648u;
            goto label_230648;
        }
    }
    ctx->pc = 0x230604u;
    // 0x230604: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x230604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x230608: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x230608u;
    {
        const bool branch_taken_0x230608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230608) {
            ctx->pc = 0x23079Cu;
            goto label_23079c;
        }
    }
    ctx->pc = 0x230610u;
    // 0x230610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230614: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x230614u;
    {
        const bool branch_taken_0x230614 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x230614) {
            ctx->pc = 0x23062Cu;
            goto label_23062c;
        }
    }
    ctx->pc = 0x23061Cu;
    // 0x23061c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23061Cu;
    {
        const bool branch_taken_0x23061c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23061c) {
            ctx->pc = 0x23062Cu;
            goto label_23062c;
        }
    }
    ctx->pc = 0x230624u;
    // 0x230624: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x230624u;
    {
        const bool branch_taken_0x230624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230624) {
            ctx->pc = 0x23079Cu;
            goto label_23079c;
        }
    }
    ctx->pc = 0x23062Cu;
label_23062c:
    // 0x23062c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23062cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230630: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x230630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230634: 0xc08c924  jal         func_232490
    ctx->pc = 0x230634u;
    SET_GPR_U32(ctx, 31, 0x23063Cu);
    ctx->pc = 0x232490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232490u, 0x230634u, 0x23063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23063Cu;
label_23063c:
    // 0x23063c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23063cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230640: 0x100001c6  b           . + 4 + (0x1C6 << 2)
    ctx->pc = 0x230640u;
    {
        const bool branch_taken_0x230640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230640) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230648u;
label_230648:
    // 0x230648: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23064c: 0x9051003b  lbu         $s1, 0x3B($v0)
    ctx->pc = 0x23064cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 59)));
    // 0x230650: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x230650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x230654: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x230654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x230658: 0x14620050  bne         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x230658u;
    {
        const bool branch_taken_0x230658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x230658) {
            ctx->pc = 0x23079Cu;
            goto label_23079c;
        }
    }
    ctx->pc = 0x230660u;
    // 0x230660: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x230660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230664: 0x8c850150  lw          $a1, 0x150($a0)
    ctx->pc = 0x230664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x230668: 0x90a20058  lbu         $v0, 0x58($a1)
    ctx->pc = 0x230668u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x23066c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23066cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230674: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x230674u;
    {
        const bool branch_taken_0x230674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x230674) {
            ctx->pc = 0x23079Cu;
            goto label_23079c;
        }
    }
    ctx->pc = 0x23067Cu;
    // 0x23067c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23067cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x230680: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x230680u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x230684: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x230684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x230688: 0x94256cf0  lhu         $a1, 0x6CF0($at)
    ctx->pc = 0x230688u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x276CF0u));
    // 0x23068c: 0x5943c  dsll32      $s2, $a1, 16
    ctx->pc = 0x23068cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) << (32 + 16));
    // 0x230690: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x230690u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x230694: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x230694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230698: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x230698u;
    {
        const bool branch_taken_0x230698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230698) {
            ctx->pc = 0x2306FCu;
            goto label_2306fc;
        }
    }
    ctx->pc = 0x2306A0u;
label_2306a0:
    // 0x2306a0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2306a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2306a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2306a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2306a8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2306a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2306ac: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x2306acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x2306b0: 0x24636ce0  addiu       $v1, $v1, 0x6CE0
    ctx->pc = 0x2306b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27872));
    // 0x2306b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2306b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2306b8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x2306b8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2306bc: 0x4943c  dsll32      $s2, $a0, 16
    ctx->pc = 0x2306bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2306c0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2306c0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2306c4: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x2306c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2306c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2306c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2306cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2306ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2306d0: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x2306d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2306d4: 0xc08c9a4  jal         func_232690
    ctx->pc = 0x2306D4u;
    SET_GPR_U32(ctx, 31, 0x2306DCu);
    ctx->pc = 0x232690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232690u, 0x2306D4u, 0x2306DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2306DCu;
label_2306dc:
    // 0x2306dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2306dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2306e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2306e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2306e4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2306E4u;
    {
        const bool branch_taken_0x2306e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2306e4) {
            ctx->pc = 0x2306F0u;
            goto label_2306f0;
        }
    }
    ctx->pc = 0x2306ECu;
    // 0x2306ec: 0x3255ffff  andi        $s5, $s2, 0xFFFF
    ctx->pc = 0x2306ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_2306f0:
    // 0x2306f0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2306f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2306f4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2306f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2306f8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2306f8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2306fc:
    // 0x2306fc: 0x0  nop
    ctx->pc = 0x2306fcu;
    // NOP
    // 0x230700: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x230700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x230704: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230704u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230708: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x230708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23070c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x23070Cu;
    {
        const bool branch_taken_0x23070c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23070c) {
            ctx->pc = 0x2306A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2306a0;
        }
    }
    ctx->pc = 0x230714u;
    // 0x230714: 0x32a3ffff  andi        $v1, $s5, 0xFFFF
    ctx->pc = 0x230714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x230718: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x230718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23071c: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x23071Cu;
    {
        const bool branch_taken_0x23071c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23071c) {
            ctx->pc = 0x23079Cu;
            goto label_23079c;
        }
    }
    ctx->pc = 0x230724u;
    // 0x230724: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x230724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x230728: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23072c: 0xa4430166  sh          $v1, 0x166($v0)
    ctx->pc = 0x23072cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 358), (uint16_t)GPR_U32(ctx, 3));
    // 0x230730: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230734: 0xa4550162  sh          $s5, 0x162($v0)
    ctx->pc = 0x230734u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 354), (uint16_t)GPR_U32(ctx, 21));
    // 0x230738: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23073c: 0x84420162  lh          $v0, 0x162($v0)
    ctx->pc = 0x23073cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x230740: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230744: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230744u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230748: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x230748u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23074c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x23074cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x230750: 0x24426cc0  addiu       $v0, $v0, 0x6CC0
    ctx->pc = 0x230750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27840));
    // 0x230754: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x230754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x230758: 0x8f849540  lw          $a0, -0x6AC0($gp)
    ctx->pc = 0x230758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23075c: 0x94830160  lhu         $v1, 0x160($a0)
    ctx->pc = 0x23075cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x230760: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x230760u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x230764: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x230764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x230768: 0xa4820160  sh          $v0, 0x160($a0)
    ctx->pc = 0x230768u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 352), (uint16_t)GPR_U32(ctx, 2));
    // 0x23076c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23076cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230770: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230774: 0xa4430164  sh          $v1, 0x164($v0)
    ctx->pc = 0x230774u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 356), (uint16_t)GPR_U32(ctx, 3));
    // 0x230778: 0xc08c9ec  jal         func_2327B0
    ctx->pc = 0x230778u;
    SET_GPR_U32(ctx, 31, 0x230780u);
    ctx->pc = 0x2327B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2327B0u, 0x230778u, 0x230780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230780u;
label_230780:
    // 0x230780: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x230780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x230784: 0x246327b0  addiu       $v1, $v1, 0x27B0
    ctx->pc = 0x230784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10160));
    // 0x230788: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x23078c: 0xac4301a4  sw          $v1, 0x1A4($v0)
    ctx->pc = 0x23078cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 3));
    // 0x230790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230794: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x230794u;
    {
        const bool branch_taken_0x230794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230794) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x23079Cu;
label_23079c:
    // 0x23079c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x23079cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2307a0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2307a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2307a4: 0x90420059  lbu         $v0, 0x59($v0)
    ctx->pc = 0x2307a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 89)));
    // 0x2307a8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2307a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2307ac: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2307acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2307b0: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x2307b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x2307b4: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x2307b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x2307b8: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2307b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2307bc: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x2307bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2307c0: 0xc08b9a8  jal         func_22E6A0
    ctx->pc = 0x2307C0u;
    SET_GPR_U32(ctx, 31, 0x2307C8u);
    ctx->pc = 0x22E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E6A0u, 0x2307C0u, 0x2307C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2307C8u;
label_2307c8:
    // 0x2307c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2307c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2307cc: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x2307ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2307d0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2307d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2307d4: 0x84420162  lh          $v0, 0x162($v0)
    ctx->pc = 0x2307d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x2307d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2307d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2307dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2307dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2307e0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2307e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2307e4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x2307e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x2307e8: 0x24426cf0  addiu       $v0, $v0, 0x6CF0
    ctx->pc = 0x2307e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27888));
    // 0x2307ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2307ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2307f0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x2307f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2307f4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2307f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2307f8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2307f8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2307fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2307fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230800: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x230800u;
    {
        const bool branch_taken_0x230800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230800) {
            ctx->pc = 0x23092Cu;
            goto label_23092c;
        }
    }
    ctx->pc = 0x230808u;
label_230808:
    // 0x230808: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x230808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23080c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23080cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230810: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x230810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x230814: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x230814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x230818: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x230818u;
    {
        const bool branch_taken_0x230818 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x230818) {
            ctx->pc = 0x23082Cu;
            goto label_23082c;
        }
    }
    ctx->pc = 0x230820u;
    // 0x230820: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x230820u;
    {
        const bool branch_taken_0x230820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230820) {
            ctx->pc = 0x23082Cu;
            goto label_23082c;
        }
    }
    ctx->pc = 0x230828u;
    // 0x230828: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x230828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_23082c:
    // 0x23082c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23082cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x230830: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x230830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x230834: 0x24426ce0  addiu       $v0, $v0, 0x6CE0
    ctx->pc = 0x230834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27872));
    // 0x230838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x230838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23083c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x23083cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x230840: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x230840u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230844: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x230844u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x230848: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x230848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23084c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23084cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230850: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x230850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x230854: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x230854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x230858: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x230858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23085c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23085cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230860: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x230860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x230864: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x230864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x230868: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x230868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23086c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23086cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230870: 0x24670090  addiu       $a3, $v1, 0x90
    ctx->pc = 0x230870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x230874: 0x244800a8  addiu       $t0, $v0, 0xA8
    ctx->pc = 0x230874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 168));
    // 0x230878: 0xc08b86c  jal         func_22E1B0
    ctx->pc = 0x230878u;
    SET_GPR_U32(ctx, 31, 0x230880u);
    ctx->pc = 0x22E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E1B0u, 0x230878u, 0x230880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230880u;
label_230880:
    // 0x230880: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x230880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x230884: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230884u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230888: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x230888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x23088c: 0xa06200a0  sb          $v0, 0xA0($v1)
    ctx->pc = 0x23088cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 160), (uint8_t)GPR_U32(ctx, 2));
    // 0x230890: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x230890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x230894: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230894u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230898: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x230898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23089c: 0x904200a0  lbu         $v0, 0xA0($v0)
    ctx->pc = 0x23089cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x2308a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2308a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2308a4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2308A4u;
    {
        const bool branch_taken_0x2308a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2308a4) {
            ctx->pc = 0x230920u;
            goto label_230920;
        }
    }
    ctx->pc = 0x2308ACu;
    // 0x2308ac: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x2308acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2308b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2308b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2308b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2308b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2308b8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2308b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2308bc: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x2308bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2308c0: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x2308c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x2308c4: 0x24a40182  addiu       $a0, $a1, 0x182
    ctx->pc = 0x2308c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 386));
    // 0x2308c8: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2308c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2308cc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x2308ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2308d0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x2308d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2308d4: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x2308d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x2308d8: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2308d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2308dc: 0x24a20182  addiu       $v0, $a1, 0x182
    ctx->pc = 0x2308dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 386));
    // 0x2308e0: 0x24640196  addiu       $a0, $v1, 0x196
    ctx->pc = 0x2308e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 406));
    // 0x2308e4: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2308e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2308e8: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x2308e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2308ec: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x2308ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2308f0: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x2308f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x2308f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2308f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2308f8: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2308f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2308fc: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x2308fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x230900: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x230900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230908: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x230908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23090c: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x23090Cu;
    SET_GPR_U32(ctx, 31, 0x230914u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x23090Cu, 0x230914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230914u;
label_230914:
    // 0x230914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230918: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x230918u;
    {
        const bool branch_taken_0x230918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230918) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230920u;
label_230920:
    // 0x230920: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x230920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x230924: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x230924u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230928: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x230928u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_23092c:
    // 0x23092c: 0x0  nop
    ctx->pc = 0x23092cu;
    // NOP
    // 0x230930: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x230930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x230934: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230934u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230938: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x230938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23093c: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x23093Cu;
    {
        const bool branch_taken_0x23093c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23093c) {
            ctx->pc = 0x230808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230808;
        }
    }
    ctx->pc = 0x230944u;
    // 0x230944: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x230944u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230948: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x230948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23094c: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x23094cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x230950: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x230950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230954: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x230954u;
    {
        const bool branch_taken_0x230954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230954) {
            ctx->pc = 0x2309C4u;
            goto label_2309c4;
        }
    }
    ctx->pc = 0x23095Cu;
label_23095c:
    // 0x23095c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x23095cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x230960: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230960u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230964: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x230964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x230968: 0x904200a0  lbu         $v0, 0xA0($v0)
    ctx->pc = 0x230968u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x23096c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23096cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230970: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x230970u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x230974: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x230974u;
    {
        const bool branch_taken_0x230974 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230974) {
            ctx->pc = 0x2309B8u;
            goto label_2309b8;
        }
    }
    ctx->pc = 0x23097Cu;
    // 0x23097c: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x23097cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x230980: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x230980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x230984: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230984u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230988: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x230988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x23098c: 0x904200a8  lbu         $v0, 0xA8($v0)
    ctx->pc = 0x23098cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x230990: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x230990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230994: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x230994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x230998: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x230998u;
    {
        const bool branch_taken_0x230998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230998) {
            ctx->pc = 0x2309B8u;
            goto label_2309b8;
        }
    }
    ctx->pc = 0x2309A0u;
    // 0x2309a0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2309a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2309a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2309a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2309a8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2309a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2309ac: 0x904200a8  lbu         $v0, 0xA8($v0)
    ctx->pc = 0x2309acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x2309b0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2309b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2309b4: 0x3236ffff  andi        $s6, $s1, 0xFFFF
    ctx->pc = 0x2309b4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_2309b8:
    // 0x2309b8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x2309b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2309bc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2309bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2309c0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2309c0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2309c4:
    // 0x2309c4: 0x0  nop
    ctx->pc = 0x2309c4u;
    // NOP
    // 0x2309c8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x2309c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x2309cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2309ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2309d0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2309d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2309d4: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2309D4u;
    {
        const bool branch_taken_0x2309d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2309d4) {
            ctx->pc = 0x23095Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23095c;
        }
    }
    ctx->pc = 0x2309DCu;
    // 0x2309dc: 0x32c3ffff  andi        $v1, $s6, 0xFFFF
    ctx->pc = 0x2309dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x2309e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2309e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2309e4: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2309E4u;
    {
        const bool branch_taken_0x2309e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2309e4) {
            ctx->pc = 0x230A5Cu;
            goto label_230a5c;
        }
    }
    ctx->pc = 0x2309ECu;
    // 0x2309ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2309ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2309f0: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x2309f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2309f4: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x2309f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x2309f8: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x2309f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x2309fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2309fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x230a00: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x230a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x230a04: 0x8f859540  lw          $a1, -0x6AC0($gp)
    ctx->pc = 0x230a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230a08: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x230a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x230a0c: 0x24a40182  addiu       $a0, $a1, 0x182
    ctx->pc = 0x230a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 386));
    // 0x230a10: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x230a10u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x230a14: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x230a14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x230a18: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x230a18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x230a1c: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x230a1cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x230a20: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230a24: 0x24a20182  addiu       $v0, $a1, 0x182
    ctx->pc = 0x230a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 386));
    // 0x230a28: 0x24640196  addiu       $a0, $v1, 0x196
    ctx->pc = 0x230a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 406));
    // 0x230a2c: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x230a2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x230a30: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x230a30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x230a34: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x230a34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x230a38: 0xa4820002  sh          $v0, 0x2($a0)
    ctx->pc = 0x230a38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x230a3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x230a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230a40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230a44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x230a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230a48: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x230A48u;
    SET_GPR_U32(ctx, 31, 0x230A50u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x230A48u, 0x230A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230A50u;
label_230a50:
    // 0x230a50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230a54: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x230A54u;
    {
        const bool branch_taken_0x230a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a54) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230A5Cu;
label_230a5c:
    // 0x230a5c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230a60: 0x84420030  lh          $v0, 0x30($v0)
    ctx->pc = 0x230a60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x230a64: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x230a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230a68: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230a68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230a6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x230A6Cu;
    {
        const bool branch_taken_0x230a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a6c) {
            ctx->pc = 0x230A80u;
            goto label_230a80;
        }
    }
    ctx->pc = 0x230A74u;
    // 0x230a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230a78: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x230A78u;
    {
        const bool branch_taken_0x230a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230a78) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230A80u;
label_230a80:
    // 0x230a80: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x230a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x230a84: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x230a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x230a88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x230a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230a8c: 0xc08c730  jal         func_231CC0
    ctx->pc = 0x230A8Cu;
    SET_GPR_U32(ctx, 31, 0x230A94u);
    ctx->pc = 0x231CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231CC0u, 0x230A8Cu, 0x230A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230A94u;
label_230a94:
    // 0x230a94: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x230a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230a98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230a98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230aa0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x230AA0u;
    {
        const bool branch_taken_0x230aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x230aa0) {
            ctx->pc = 0x230AD4u;
            goto label_230ad4;
        }
    }
    ctx->pc = 0x230AA8u;
    // 0x230aa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230aac: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230ab0: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x230ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x230ab4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x230ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230ab8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230abc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x230abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ac0: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x230AC0u;
    SET_GPR_U32(ctx, 31, 0x230AC8u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x230AC0u, 0x230AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230AC8u;
label_230ac8:
    // 0x230ac8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230acc: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x230ACCu;
    {
        const bool branch_taken_0x230acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230acc) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230AD4u;
label_230ad4:
    // 0x230ad4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x230ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ad8: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x230AD8u;
    {
        const bool branch_taken_0x230ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230ad8) {
            ctx->pc = 0x230C9Cu;
            goto label_230c9c;
        }
    }
    ctx->pc = 0x230AE0u;
label_230ae0:
    // 0x230ae0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x230ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x230ae4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230ae8: 0x90420034  lbu         $v0, 0x34($v0)
    ctx->pc = 0x230ae8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x230aec: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x230aecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230af0: 0xc08c3b0  jal         func_230EC0
    ctx->pc = 0x230AF0u;
    SET_GPR_U32(ctx, 31, 0x230AF8u);
    ctx->pc = 0x230EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230EC0u, 0x230AF0u, 0x230AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230AF8u;
label_230af8:
    // 0x230af8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x230af8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230b00: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x230b00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230b04: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230b08: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x230b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x230b0c: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x230b0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x230b10: 0xa7a200b4  sh          $v0, 0xB4($sp)
    ctx->pc = 0x230b10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 180), (uint16_t)GPR_U32(ctx, 2));
    // 0x230b14: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230b18: 0x8c420150  lw          $v0, 0x150($v0)
    ctx->pc = 0x230b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 336)));
    // 0x230b1c: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x230b1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x230b20: 0xa7a200b6  sh          $v0, 0xB6($sp)
    ctx->pc = 0x230b20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 182), (uint16_t)GPR_U32(ctx, 2));
    // 0x230b24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230b28: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x230b28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230b2c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x230b2cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x230b30: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x230B30u;
    {
        const bool branch_taken_0x230b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230b30) {
            ctx->pc = 0x230C78u;
            goto label_230c78;
        }
    }
    ctx->pc = 0x230B38u;
label_230b38:
    // 0x230b38: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x230b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x230b3c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x230b3cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230b40: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x230b40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x230b44: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x230b44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x230b48: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x230b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230b4c: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x230b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x230b50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x230b50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b54: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x230B54u;
    SET_GPR_U32(ctx, 31, 0x230B5Cu);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x230B54u, 0x230B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B5Cu;
label_230b5c:
    // 0x230b5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x230b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b60: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x230b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x230b64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230b64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230b68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x230b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b6c: 0x10bc3c  dsll32      $s7, $s0, 16
    ctx->pc = 0x230b6cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 16) << (32 + 16));
    // 0x230b70: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x230b70u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x230b74: 0x12e00006  beqz        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x230B74u;
    {
        const bool branch_taken_0x230b74 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x230b74) {
            ctx->pc = 0x230B90u;
            goto label_230b90;
        }
    }
    ctx->pc = 0x230B7Cu;
    // 0x230b7c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x230b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x230b80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230b80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230b84: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x230b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x230b88: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x230B88u;
    {
        const bool branch_taken_0x230b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x230b88) {
            ctx->pc = 0x230C8Cu;
            goto label_230c8c;
        }
    }
    ctx->pc = 0x230B90u;
label_230b90:
    // 0x230b90: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x230b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x230b94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x230b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b98: 0x27a600bf  addiu       $a2, $sp, 0xBF
    ctx->pc = 0x230b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 191));
    // 0x230b9c: 0xc08b91c  jal         func_22E470
    ctx->pc = 0x230B9Cu;
    SET_GPR_U32(ctx, 31, 0x230BA4u);
    ctx->pc = 0x22E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E470u, 0x230B9Cu, 0x230BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BA4u;
label_230ba4:
    // 0x230ba4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x230ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ba8: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x230ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x230bac: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x230bacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x230bb0: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x230BB0u;
    {
        const bool branch_taken_0x230bb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230bb0) {
            ctx->pc = 0x230C44u;
            goto label_230c44;
        }
    }
    ctx->pc = 0x230BB8u;
    // 0x230bb8: 0x93a200bf  lbu         $v0, 0xBF($sp)
    ctx->pc = 0x230bb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x230bbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x230bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230bc0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x230bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x230bc4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x230BC4u;
    {
        const bool branch_taken_0x230bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x230bc4) {
            ctx->pc = 0x230BE8u;
            goto label_230be8;
        }
    }
    ctx->pc = 0x230BCCu;
    // 0x230bcc: 0x93a400bf  lbu         $a0, 0xBF($sp)
    ctx->pc = 0x230bccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x230bd0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x230bd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x230bd4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x230bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x230bd8: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x230bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x230bdc: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x230bdcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x230be0: 0x14200018  bnez        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x230BE0u;
    {
        const bool branch_taken_0x230be0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x230be0) {
            ctx->pc = 0x230C44u;
            goto label_230c44;
        }
    }
    ctx->pc = 0x230BE8u;
label_230be8:
    // 0x230be8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230bec: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x230becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230bf0: 0xa462017e  sh          $v0, 0x17E($v1)
    ctx->pc = 0x230bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 382), (uint16_t)GPR_U32(ctx, 2));
    // 0x230bf4: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230bf8: 0x27a400b4  addiu       $a0, $sp, 0xB4
    ctx->pc = 0x230bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x230bfc: 0x24420196  addiu       $v0, $v0, 0x196
    ctx->pc = 0x230bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 406));
    // 0x230c00: 0x84830000  lh          $v1, 0x0($a0)
    ctx->pc = 0x230c00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x230c04: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x230c04u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x230c08: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x230c08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x230c0c: 0xa4450002  sh          $a1, 0x2($v0)
    ctx->pc = 0x230c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x230c10: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x230c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x230c14: 0x8f889540  lw          $t0, -0x6AC0($gp)
    ctx->pc = 0x230c14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230c18: 0xa5070182  sh          $a3, 0x182($t0)
    ctx->pc = 0x230c18u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 386), (uint16_t)GPR_U32(ctx, 7));
    // 0x230c1c: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230c20: 0xa4510184  sh          $s1, 0x184($v0)
    ctx->pc = 0x230c20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 388), (uint16_t)GPR_U32(ctx, 17));
    // 0x230c24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x230c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230c28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230c2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x230c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230c30: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x230C30u;
    SET_GPR_U32(ctx, 31, 0x230C38u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x230C30u, 0x230C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230C38u;
label_230c38:
    // 0x230c38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230c3c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x230C3Cu;
    {
        const bool branch_taken_0x230c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230c3c) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230C44u;
label_230c44:
    // 0x230c44: 0x0  nop
    ctx->pc = 0x230c44u;
    // NOP
    // 0x230c48: 0x93a400bf  lbu         $a0, 0xBF($sp)
    ctx->pc = 0x230c48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 191)));
    // 0x230c4c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x230c4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x230c50: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x230c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x230c54: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x230c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x230c58: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x230c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x230c5c: 0x85082a  slt         $at, $a0, $a1
    ctx->pc = 0x230c5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x230c60: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x230C60u;
    {
        const bool branch_taken_0x230c60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x230c60) {
            ctx->pc = 0x230C8Cu;
            goto label_230c8c;
        }
    }
    ctx->pc = 0x230C68u;
    // 0x230c68: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x230c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x230c6c: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x230c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x230c70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230c70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230c74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x230c74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_230c78:
    // 0x230c78: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x230c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x230c7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x230c7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x230c80: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x230c80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x230c84: 0x1420ffac  bnez        $at, . + 4 + (-0x54 << 2)
    ctx->pc = 0x230C84u;
    {
        const bool branch_taken_0x230c84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x230c84) {
            ctx->pc = 0x230B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230b38;
        }
    }
    ctx->pc = 0x230C8Cu;
label_230c8c:
    // 0x230c8c: 0x0  nop
    ctx->pc = 0x230c8cu;
    // NOP
    // 0x230c90: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x230c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x230c94: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x230c94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230c98: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x230c98u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_230c9c:
    // 0x230c9c: 0x0  nop
    ctx->pc = 0x230c9cu;
    // NOP
    // 0x230ca0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x230ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x230ca4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230ca4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230ca8: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x230ca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x230cac: 0x1440ff8c  bnez        $v0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x230CACu;
    {
        const bool branch_taken_0x230cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230cac) {
            ctx->pc = 0x230AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230ae0;
        }
    }
    ctx->pc = 0x230CB4u;
    // 0x230cb4: 0x93a400c0  lbu         $a0, 0xC0($sp)
    ctx->pc = 0x230cb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x230cb8: 0x93a500d0  lbu         $a1, 0xD0($sp)
    ctx->pc = 0x230cb8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x230cbc: 0xc08ca98  jal         func_232A60
    ctx->pc = 0x230CBCu;
    SET_GPR_U32(ctx, 31, 0x230CC4u);
    ctx->pc = 0x232A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232A60u, 0x230CBCu, 0x230CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230CC4u;
label_230cc4:
    // 0x230cc4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x230cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x230cc8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230cc8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230cd0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x230CD0u;
    {
        const bool branch_taken_0x230cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x230cd0) {
            ctx->pc = 0x230CE4u;
            goto label_230ce4;
        }
    }
    ctx->pc = 0x230CD8u;
    // 0x230cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230cdc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x230CDCu;
    {
        const bool branch_taken_0x230cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230cdc) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230CE4u;
label_230ce4:
    // 0x230ce4: 0x2415001f  addiu       $s5, $zero, 0x1F
    ctx->pc = 0x230ce4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x230ce8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x230ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230cec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x230cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x230cf0: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x230cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x230cf4: 0xc08b5ec  jal         func_22D7B0
    ctx->pc = 0x230CF4u;
    SET_GPR_U32(ctx, 31, 0x230CFCu);
    ctx->pc = 0x22D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D7B0u, 0x230CF4u, 0x230CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230CFCu;
label_230cfc:
    // 0x230cfc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x230cfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d00: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x230d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x230d04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x230d04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x230d08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230d0c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x230D0Cu;
    {
        const bool branch_taken_0x230d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x230d0c) {
            ctx->pc = 0x230D48u;
            goto label_230d48;
        }
    }
    ctx->pc = 0x230D14u;
    // 0x230d14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x230d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230d18: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230d1c: 0xa443017e  sh          $v1, 0x17E($v0)
    ctx->pc = 0x230d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 382), (uint16_t)GPR_U32(ctx, 3));
    // 0x230d20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x230d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x230d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x230d28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d2c: 0xc08bb68  jal         func_22EDA0
    ctx->pc = 0x230D2Cu;
    SET_GPR_U32(ctx, 31, 0x230D34u);
    ctx->pc = 0x22EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EDA0u, 0x230D2Cu, 0x230D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230D34u;
label_230d34:
    // 0x230d34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x230d34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x230d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230d3c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x230d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230d40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x230D40u;
    {
        const bool branch_taken_0x230d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230d40) {
            ctx->pc = 0x230D5Cu;
            goto label_230d5c;
        }
    }
    ctx->pc = 0x230D48u;
label_230d48:
    // 0x230d48: 0x3c070023  lui         $a3, 0x23
    ctx->pc = 0x230d48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)35 << 16));
    // 0x230d4c: 0x24e72a20  addiu       $a3, $a3, 0x2A20
    ctx->pc = 0x230d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10784));
    // 0x230d50: 0x8f829540  lw          $v0, -0x6AC0($gp)
    ctx->pc = 0x230d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x230d54: 0xac4701a4  sw          $a3, 0x1A4($v0)
    ctx->pc = 0x230d54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 7));
    // 0x230d58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x230d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230d5c:
    // 0x230d5c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x230d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x230d60: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x230d60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x230d64: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x230d64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x230d68: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x230d68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x230d6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x230d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230d70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x230d70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230d74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230d78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x230d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230d7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x230d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230d80: 0x27bd00e0  addiu       $sp, $sp, 0xE0
    ctx->pc = 0x230d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x230d84: 0x3e00008  jr          $ra
    ctx->pc = 0x230D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230D8Cu;
    // 0x230d8c: 0x0  nop
    ctx->pc = 0x230d8cu;
    // NOP
    ctx->pc = 0x230d90u;
}
