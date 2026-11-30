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

// Function: sub_002108A0
// Address: 0x2108a0 - 0x210b30
void sub_002108A0_0x2108a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002108A0_0x2108a0");
#endif

    switch (ctx->pc) {
        case 0x2108c8u: goto label_2108c8;
        case 0x2108e0u: goto label_2108e0;
        case 0x2108ecu: goto label_2108ec;
        case 0x210934u: goto label_210934;
        case 0x21096cu: goto label_21096c;
        case 0x2109bcu: goto label_2109bc;
        case 0x2109f8u: goto label_2109f8;
        case 0x210a00u: goto label_210a00;
        case 0x210a10u: goto label_210a10;
        case 0x210a90u: goto label_210a90;
        case 0x210aacu: goto label_210aac;
        case 0x210accu: goto label_210acc;
        case 0x210aecu: goto label_210aec;
        default: break;
    }

    ctx->pc = 0x2108a0u;

    // 0x2108a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2108a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2108a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2108a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2108a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2108a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2108ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2108acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2108b0: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2108b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2108b4: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x2108b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x2108b8: 0xa7a60050  sh          $a2, 0x50($sp)
    ctx->pc = 0x2108b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 6));
    // 0x2108bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2108bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2108c0: 0xc085acc  jal         func_216B30
    ctx->pc = 0x2108C0u;
    SET_GPR_U32(ctx, 31, 0x2108C8u);
    ctx->pc = 0x216B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216B30u, 0x2108C0u, 0x2108C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2108C8u;
label_2108c8:
    // 0x2108c8: 0x938292d0  lbu         $v0, -0x6D30($gp)
    ctx->pc = 0x2108c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939344)));
    // 0x2108cc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2108CCu;
    {
        const bool branch_taken_0x2108cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2108cc) {
            ctx->pc = 0x210924u;
            goto label_210924;
        }
    }
    ctx->pc = 0x2108D4u;
    // 0x2108d4: 0x8f9085f4  lw          $s0, -0x7A0C($gp)
    ctx->pc = 0x2108d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936052)));
    // 0x2108d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2108D8u;
    {
        const bool branch_taken_0x2108d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2108d8) {
            ctx->pc = 0x21090Cu;
            goto label_21090c;
        }
    }
    ctx->pc = 0x2108E0u;
label_2108e0:
    // 0x2108e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2108e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2108e4: 0xc0821d8  jal         func_208760
    ctx->pc = 0x2108E4u;
    SET_GPR_U32(ctx, 31, 0x2108ECu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x2108E4u, 0x2108ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2108ECu;
label_2108ec:
    // 0x2108ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2108ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2108f0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2108F0u;
    {
        const bool branch_taken_0x2108f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2108f0) {
            ctx->pc = 0x210924u;
            goto label_210924;
        }
    }
    ctx->pc = 0x2108F8u;
    // 0x2108f8: 0x86020448  lh          $v0, 0x448($s0)
    ctx->pc = 0x2108f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1096)));
    // 0x2108fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2108fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x210900: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x210900u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x210904: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210904u;
    {
        const bool branch_taken_0x210904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210904) {
            ctx->pc = 0x210924u;
            goto label_210924;
        }
    }
    ctx->pc = 0x21090Cu;
label_21090c:
    // 0x21090c: 0x0  nop
    ctx->pc = 0x21090cu;
    // NOP
    // 0x210910: 0x878293c4  lh          $v0, -0x6C3C($gp)
    ctx->pc = 0x210910u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939588)));
    // 0x210914: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x210914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x210918: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x210918u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21091c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x21091Cu;
    {
        const bool branch_taken_0x21091c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21091c) {
            ctx->pc = 0x2108E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2108e0;
        }
    }
    ctx->pc = 0x210924u;
label_210924:
    // 0x210924: 0x0  nop
    ctx->pc = 0x210924u;
    // NOP
    // 0x210928: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x210928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21092c: 0xc084318  jal         func_210C60
    ctx->pc = 0x21092Cu;
    SET_GPR_U32(ctx, 31, 0x210934u);
    ctx->pc = 0x210C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210C60u, 0x21092Cu, 0x210934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210934u;
label_210934:
    // 0x210934: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x210934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210938: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x210938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21093c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21093cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x210940: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x210940u;
    {
        const bool branch_taken_0x210940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210940) {
            ctx->pc = 0x21096Cu;
            goto label_21096c;
        }
    }
    ctx->pc = 0x210948u;
    // 0x210948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21094c: 0x92040473  lbu         $a0, 0x473($s0)
    ctx->pc = 0x21094cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1139)));
    // 0x210950: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x210950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x210954: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x210954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x210958: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x210958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x21095c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x21095cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x210960: 0xa2020473  sb          $v0, 0x473($s0)
    ctx->pc = 0x210960u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1139), (uint8_t)GPR_U32(ctx, 2));
    // 0x210964: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x210964u;
    {
        const bool branch_taken_0x210964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210964) {
            ctx->pc = 0x210984u;
            goto label_210984;
        }
    }
    ctx->pc = 0x21096Cu;
label_21096c:
    // 0x21096c: 0x92040473  lbu         $a0, 0x473($s0)
    ctx->pc = 0x21096cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1139)));
    // 0x210970: 0x30030003  andi        $v1, $zero, 0x3
    ctx->pc = 0x210970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x210974: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x210974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x210978: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x210978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x21097c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x21097cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x210980: 0xa2020473  sb          $v0, 0x473($s0)
    ctx->pc = 0x210980u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1139), (uint8_t)GPR_U32(ctx, 2));
label_210984:
    // 0x210984: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x210984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210988: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x210988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x21098c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21098Cu;
    {
        const bool branch_taken_0x21098c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21098c) {
            ctx->pc = 0x2109BCu;
            goto label_2109bc;
        }
    }
    ctx->pc = 0x210994u;
    // 0x210994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210998: 0x92040473  lbu         $a0, 0x473($s0)
    ctx->pc = 0x210998u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1139)));
    // 0x21099c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x21099cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2109a0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2109a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2109a4: 0x2402fff3  addiu       $v0, $zero, -0xD
    ctx->pc = 0x2109a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x2109a8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x2109a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2109ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2109acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2109b0: 0xa2020473  sb          $v0, 0x473($s0)
    ctx->pc = 0x2109b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1139), (uint8_t)GPR_U32(ctx, 2));
    // 0x2109b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2109B4u;
    {
        const bool branch_taken_0x2109b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2109b4) {
            ctx->pc = 0x2109D8u;
            goto label_2109d8;
        }
    }
    ctx->pc = 0x2109BCu;
label_2109bc:
    // 0x2109bc: 0x92040473  lbu         $a0, 0x473($s0)
    ctx->pc = 0x2109bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1139)));
    // 0x2109c0: 0x30020003  andi        $v0, $zero, 0x3
    ctx->pc = 0x2109c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)3);
    // 0x2109c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2109c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2109c8: 0x2402fff3  addiu       $v0, $zero, -0xD
    ctx->pc = 0x2109c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x2109cc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x2109ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2109d0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2109d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2109d4: 0xa2020473  sb          $v0, 0x473($s0)
    ctx->pc = 0x2109d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1139), (uint8_t)GPR_U32(ctx, 2));
label_2109d8:
    // 0x2109d8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2109d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2109dc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2109dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2109e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2109E0u;
    {
        const bool branch_taken_0x2109e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2109e0) {
            ctx->pc = 0x210A00u;
            goto label_210a00;
        }
    }
    ctx->pc = 0x2109E8u;
    // 0x2109e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2109e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2109ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2109ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2109f0: 0xc0821ac  jal         func_2086B0
    ctx->pc = 0x2109F0u;
    SET_GPR_U32(ctx, 31, 0x2109F8u);
    ctx->pc = 0x2086B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086B0u, 0x2109F0u, 0x2109F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2109F8u;
label_2109f8:
    // 0x2109f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2109F8u;
    {
        const bool branch_taken_0x2109f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2109f8) {
            ctx->pc = 0x210A10u;
            goto label_210a10;
        }
    }
    ctx->pc = 0x210A00u;
label_210a00:
    // 0x210a00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x210a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x210a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a08: 0xc0821ac  jal         func_2086B0
    ctx->pc = 0x210A08u;
    SET_GPR_U32(ctx, 31, 0x210A10u);
    ctx->pc = 0x2086B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086B0u, 0x210A08u, 0x210A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210A10u;
label_210a10:
    // 0x210a10: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x210a10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a14: 0x92020470  lbu         $v0, 0x470($s0)
    ctx->pc = 0x210a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x210a18: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x210a18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a1c: 0x92020470  lbu         $v0, 0x470($s0)
    ctx->pc = 0x210a1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x210a20: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x210a20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a24: 0x92020470  lbu         $v0, 0x470($s0)
    ctx->pc = 0x210a24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x210a28: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x210a28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a2c: 0x92020470  lbu         $v0, 0x470($s0)
    ctx->pc = 0x210a2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1136)));
    // 0x210a30: 0xa222001c  sb          $v0, 0x1C($s1)
    ctx->pc = 0x210a30u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a34: 0x92020471  lbu         $v0, 0x471($s0)
    ctx->pc = 0x210a34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1137)));
    // 0x210a38: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x210a38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a3c: 0x92020471  lbu         $v0, 0x471($s0)
    ctx->pc = 0x210a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1137)));
    // 0x210a40: 0xa222000d  sb          $v0, 0xD($s1)
    ctx->pc = 0x210a40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a44: 0x92020471  lbu         $v0, 0x471($s0)
    ctx->pc = 0x210a44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1137)));
    // 0x210a48: 0xa2220015  sb          $v0, 0x15($s1)
    ctx->pc = 0x210a48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a4c: 0x92020471  lbu         $v0, 0x471($s0)
    ctx->pc = 0x210a4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1137)));
    // 0x210a50: 0xa222001d  sb          $v0, 0x1D($s1)
    ctx->pc = 0x210a50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 29), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a54: 0x92020472  lbu         $v0, 0x472($s0)
    ctx->pc = 0x210a54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1138)));
    // 0x210a58: 0xa2220006  sb          $v0, 0x6($s1)
    ctx->pc = 0x210a58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a5c: 0x92020472  lbu         $v0, 0x472($s0)
    ctx->pc = 0x210a5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1138)));
    // 0x210a60: 0xa222000e  sb          $v0, 0xE($s1)
    ctx->pc = 0x210a60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a64: 0x92020472  lbu         $v0, 0x472($s0)
    ctx->pc = 0x210a64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1138)));
    // 0x210a68: 0xa2220016  sb          $v0, 0x16($s1)
    ctx->pc = 0x210a68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a6c: 0x92020472  lbu         $v0, 0x472($s0)
    ctx->pc = 0x210a6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1138)));
    // 0x210a70: 0xa222001e  sb          $v0, 0x1E($s1)
    ctx->pc = 0x210a70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 2));
    // 0x210a74: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x210a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210a78: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x210a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x210a7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x210A7Cu;
    {
        const bool branch_taken_0x210a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210a7c) {
            ctx->pc = 0x210A90u;
            goto label_210a90;
        }
    }
    ctx->pc = 0x210A84u;
    // 0x210a84: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x210a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x210a88: 0xc084800  jal         func_212000
    ctx->pc = 0x210A88u;
    SET_GPR_U32(ctx, 31, 0x210A90u);
    ctx->pc = 0x212000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212000u, 0x210A88u, 0x210A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210A90u;
label_210a90:
    // 0x210a90: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x210a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210a94: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x210a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x210a98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x210A98u;
    {
        const bool branch_taken_0x210a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210a98) {
            ctx->pc = 0x210AACu;
            goto label_210aac;
        }
    }
    ctx->pc = 0x210AA0u;
    // 0x210aa0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x210aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210aa4: 0xc084800  jal         func_212000
    ctx->pc = 0x210AA4u;
    SET_GPR_U32(ctx, 31, 0x210AACu);
    ctx->pc = 0x212000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212000u, 0x210AA4u, 0x210AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210AACu;
label_210aac:
    // 0x210aac: 0xa3808604  sb          $zero, -0x79FC($gp)
    ctx->pc = 0x210aacu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936068), (uint8_t)GPR_U32(ctx, 0));
    // 0x210ab0: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x210ab0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x210ab4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x210ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x210ab8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x210ab8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x210abc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x210ABCu;
    {
        const bool branch_taken_0x210abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210abc) {
            ctx->pc = 0x210B08u;
            goto label_210b08;
        }
    }
    ctx->pc = 0x210AC4u;
    // 0x210ac4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x210AC4u;
    {
        const bool branch_taken_0x210ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210ac4) {
            ctx->pc = 0x210AECu;
            goto label_210aec;
        }
    }
    ctx->pc = 0x210ACCu;
label_210acc:
    // 0x210acc: 0x86020448  lh          $v0, 0x448($s0)
    ctx->pc = 0x210accu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1096)));
    // 0x210ad0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x210ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x210ad4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x210ad4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x210ad8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210AD8u;
    {
        const bool branch_taken_0x210ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210ad8) {
            ctx->pc = 0x210B08u;
            goto label_210b08;
        }
    }
    ctx->pc = 0x210AE0u;
    // 0x210ae0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x210ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210ae4: 0xc0821d8  jal         func_208760
    ctx->pc = 0x210AE4u;
    SET_GPR_U32(ctx, 31, 0x210AECu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x210AE4u, 0x210AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210AECu;
label_210aec:
    // 0x210aec: 0x0  nop
    ctx->pc = 0x210aecu;
    // NOP
    // 0x210af0: 0x8602044a  lh          $v0, 0x44A($s0)
    ctx->pc = 0x210af0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1098)));
    // 0x210af4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x210af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x210af8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x210af8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x210afc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x210afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x210b00: 0x1462fff2  bne         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x210B00u;
    {
        const bool branch_taken_0x210b00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210b00) {
            ctx->pc = 0x210ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210acc;
        }
    }
    ctx->pc = 0x210B08u;
label_210b08:
    // 0x210b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210b0c: 0xa3828604  sb          $v0, -0x79FC($gp)
    ctx->pc = 0x210b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936068), (uint8_t)GPR_U32(ctx, 2));
    // 0x210b10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x210b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210b14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x210b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210b18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x210b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210b1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x210b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210b20: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x210b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x210b24: 0x3e00008  jr          $ra
    ctx->pc = 0x210B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210B2Cu;
    // 0x210b2c: 0x0  nop
    ctx->pc = 0x210b2cu;
    // NOP
    ctx->pc = 0x210b30u;
}
