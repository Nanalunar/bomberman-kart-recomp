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

// Function: sub_00246900
// Address: 0x246900 - 0x246ea0
void sub_00246900_0x246900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246900_0x246900");
#endif

    switch (ctx->pc) {
        case 0x246930u: goto label_246930;
        case 0x246968u: goto label_246968;
        case 0x2469a0u: goto label_2469a0;
        case 0x2469d8u: goto label_2469d8;
        case 0x246a10u: goto label_246a10;
        case 0x246a1cu: goto label_246a1c;
        case 0x246a3cu: goto label_246a3c;
        case 0x246a48u: goto label_246a48;
        case 0x246a60u: goto label_246a60;
        case 0x246a94u: goto label_246a94;
        case 0x246ab0u: goto label_246ab0;
        case 0x246accu: goto label_246acc;
        case 0x246ae8u: goto label_246ae8;
        case 0x246b04u: goto label_246b04;
        case 0x246b20u: goto label_246b20;
        case 0x246b3cu: goto label_246b3c;
        case 0x246b58u: goto label_246b58;
        case 0x246b7cu: goto label_246b7c;
        case 0x246b8cu: goto label_246b8c;
        case 0x246ba8u: goto label_246ba8;
        case 0x246bb4u: goto label_246bb4;
        case 0x246bccu: goto label_246bcc;
        case 0x246be4u: goto label_246be4;
        case 0x246c10u: goto label_246c10;
        case 0x246c58u: goto label_246c58;
        case 0x246c8cu: goto label_246c8c;
        case 0x246cbcu: goto label_246cbc;
        case 0x246cecu: goto label_246cec;
        case 0x246d1cu: goto label_246d1c;
        case 0x246d4cu: goto label_246d4c;
        case 0x246d7cu: goto label_246d7c;
        case 0x246dacu: goto label_246dac;
        case 0x246ddcu: goto label_246ddc;
        case 0x246e00u: goto label_246e00;
        case 0x246e34u: goto label_246e34;
        case 0x246e40u: goto label_246e40;
        case 0x246e4cu: goto label_246e4c;
        case 0x246e58u: goto label_246e58;
        case 0x246e64u: goto label_246e64;
        case 0x246e6cu: goto label_246e6c;
        default: break;
    }

    ctx->pc = 0x246900u;

    // 0x246900: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x246900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x246904: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x246904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x246908: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x246908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x24690c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x24690cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x246910: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x246910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x246914: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x246914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x246918: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x246918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24691c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24691cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x246920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x246920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x246924: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x246924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x246928: 0xc082698  jal         func_209A60
    ctx->pc = 0x246928u;
    SET_GPR_U32(ctx, 31, 0x246930u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x246928u, 0x246930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246930u;
label_246930:
    // 0x246930: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x246930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246934: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x246934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x246938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x246938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24693c: 0xa2220064  sb          $v0, 0x64($s1)
    ctx->pc = 0x24693cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x246940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x246940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246944: 0xa2220065  sb          $v0, 0x65($s1)
    ctx->pc = 0x246944u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x246948: 0x240200f3  addiu       $v0, $zero, 0xF3
    ctx->pc = 0x246948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    // 0x24694c: 0xa622000a  sh          $v0, 0xA($s1)
    ctx->pc = 0x24694cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x246950: 0x87828d80  lh          $v0, -0x7280($gp)
    ctx->pc = 0x246950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937984)));
    // 0x246954: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x246954u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246958: 0x87828d82  lh          $v0, -0x727E($gp)
    ctx->pc = 0x246958u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937986)));
    // 0x24695c: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x24695cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246960: 0xc082698  jal         func_209A60
    ctx->pc = 0x246960u;
    SET_GPR_U32(ctx, 31, 0x246968u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x246960u, 0x246968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246968u;
label_246968:
    // 0x246968: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x246968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24696c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x24696cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x246970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x246970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246974: 0xa2420064  sb          $v0, 0x64($s2)
    ctx->pc = 0x246974u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x246978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x246978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24697c: 0xa2420065  sb          $v0, 0x65($s2)
    ctx->pc = 0x24697cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x246980: 0x240200f4  addiu       $v0, $zero, 0xF4
    ctx->pc = 0x246980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x246984: 0xa642000a  sh          $v0, 0xA($s2)
    ctx->pc = 0x246984u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x246988: 0x87828d84  lh          $v0, -0x727C($gp)
    ctx->pc = 0x246988u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937988)));
    // 0x24698c: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x24698cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246990: 0x87828d86  lh          $v0, -0x727A($gp)
    ctx->pc = 0x246990u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937990)));
    // 0x246994: 0xa6420006  sh          $v0, 0x6($s2)
    ctx->pc = 0x246994u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246998: 0xc082698  jal         func_209A60
    ctx->pc = 0x246998u;
    SET_GPR_U32(ctx, 31, 0x2469A0u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x246998u, 0x2469A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469A0u;
label_2469a0:
    // 0x2469a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2469a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469a4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2469a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2469a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2469a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2469ac: 0xa2620064  sb          $v0, 0x64($s3)
    ctx->pc = 0x2469acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x2469b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2469b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2469b4: 0xa2620065  sb          $v0, 0x65($s3)
    ctx->pc = 0x2469b4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x2469b8: 0x240200f5  addiu       $v0, $zero, 0xF5
    ctx->pc = 0x2469b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
    // 0x2469bc: 0xa662000a  sh          $v0, 0xA($s3)
    ctx->pc = 0x2469bcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x2469c0: 0x87828d88  lh          $v0, -0x7278($gp)
    ctx->pc = 0x2469c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937992)));
    // 0x2469c4: 0xa6620004  sh          $v0, 0x4($s3)
    ctx->pc = 0x2469c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2469c8: 0x87828d8a  lh          $v0, -0x7276($gp)
    ctx->pc = 0x2469c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937994)));
    // 0x2469cc: 0xa6620006  sh          $v0, 0x6($s3)
    ctx->pc = 0x2469ccu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x2469d0: 0xc082698  jal         func_209A60
    ctx->pc = 0x2469D0u;
    SET_GPR_U32(ctx, 31, 0x2469D8u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2469D0u, 0x2469D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2469D8u;
label_2469d8:
    // 0x2469d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2469d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2469dc: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2469dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x2469e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2469e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2469e4: 0xa2820064  sb          $v0, 0x64($s4)
    ctx->pc = 0x2469e4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 100), (uint8_t)GPR_U32(ctx, 2));
    // 0x2469e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2469e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2469ec: 0xa2820065  sb          $v0, 0x65($s4)
    ctx->pc = 0x2469ecu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 101), (uint8_t)GPR_U32(ctx, 2));
    // 0x2469f0: 0x240200f6  addiu       $v0, $zero, 0xF6
    ctx->pc = 0x2469f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
    // 0x2469f4: 0xa682000a  sh          $v0, 0xA($s4)
    ctx->pc = 0x2469f4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x2469f8: 0x87828d8c  lh          $v0, -0x7274($gp)
    ctx->pc = 0x2469f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937996)));
    // 0x2469fc: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x2469fcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246a00: 0x87828d8e  lh          $v0, -0x7272($gp)
    ctx->pc = 0x246a00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937998)));
    // 0x246a04: 0xa6820006  sh          $v0, 0x6($s4)
    ctx->pc = 0x246a04u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246a08: 0xc082528  jal         func_2094A0
    ctx->pc = 0x246A08u;
    SET_GPR_U32(ctx, 31, 0x246A10u);
    ctx->pc = 0x2094A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094A0u, 0x246A08u, 0x246A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A10u;
label_246a10:
    // 0x246a10: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x246a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x246a14: 0xc0824e8  jal         func_2093A0
    ctx->pc = 0x246A14u;
    SET_GPR_U32(ctx, 31, 0x246A1Cu);
    ctx->pc = 0x2093A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2093A0u, 0x246A14u, 0x246A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A1Cu;
label_246a1c:
    // 0x246a1c: 0x878293dc  lh          $v0, -0x6C24($gp)
    ctx->pc = 0x246a1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939612)));
    // 0x246a20: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x246a20u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246a24: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x246a24u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x246a28: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x246a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x246a2c: 0xa78293dc  sh          $v0, -0x6C24($gp)
    ctx->pc = 0x246a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939612), (uint16_t)GPR_U32(ctx, 2));
    // 0x246a30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x246a30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246a34: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x246A34u;
    {
        const bool branch_taken_0x246a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246a34) {
            ctx->pc = 0x246B68u;
            goto label_246b68;
        }
    }
    ctx->pc = 0x246A3Cu;
label_246a3c:
    // 0x246a3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x246a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246a40: 0xc0821d8  jal         func_208760
    ctx->pc = 0x246A40u;
    SET_GPR_U32(ctx, 31, 0x246A48u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x246A40u, 0x246A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A48u;
label_246a48:
    // 0x246a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x246a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246a4c: 0x24050e10  addiu       $a1, $zero, 0xE10
    ctx->pc = 0x246a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x246a50: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246a54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246a58: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246A58u;
    SET_GPR_U32(ctx, 31, 0x246A60u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246A58u, 0x246A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A60u;
label_246a60:
    // 0x246a60: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246a64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246a64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246a68: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x246a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x246a6c: 0xae820014  sw          $v0, 0x14($s4)
    ctx->pc = 0x246a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
    // 0x246a70: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x246a70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x246a74: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x246a74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x246a78: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x246a78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x246a7c: 0x87848d80  lh          $a0, -0x7280($gp)
    ctx->pc = 0x246a7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937984)));
    // 0x246a80: 0x87858da0  lh          $a1, -0x7260($gp)
    ctx->pc = 0x246a80u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938016)));
    // 0x246a84: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246a84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246a88: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246a88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246a8c: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246A8Cu;
    SET_GPR_U32(ctx, 31, 0x246A94u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246A8Cu, 0x246A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246A94u;
label_246a94:
    // 0x246a94: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x246a94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246a98: 0x87848d82  lh          $a0, -0x727E($gp)
    ctx->pc = 0x246a98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937986)));
    // 0x246a9c: 0x87858da2  lh          $a1, -0x725E($gp)
    ctx->pc = 0x246a9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938018)));
    // 0x246aa0: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246aa4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246aa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246aa8: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246AA8u;
    SET_GPR_U32(ctx, 31, 0x246AB0u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246AA8u, 0x246AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246AB0u;
label_246ab0:
    // 0x246ab0: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x246ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246ab4: 0x87848d84  lh          $a0, -0x727C($gp)
    ctx->pc = 0x246ab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937988)));
    // 0x246ab8: 0x87858da4  lh          $a1, -0x725C($gp)
    ctx->pc = 0x246ab8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938020)));
    // 0x246abc: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246ac0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246ac0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ac4: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246AC4u;
    SET_GPR_U32(ctx, 31, 0x246ACCu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246AC4u, 0x246ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246ACCu;
label_246acc:
    // 0x246acc: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x246accu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246ad0: 0x87848d86  lh          $a0, -0x727A($gp)
    ctx->pc = 0x246ad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937990)));
    // 0x246ad4: 0x87858da6  lh          $a1, -0x725A($gp)
    ctx->pc = 0x246ad4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938022)));
    // 0x246ad8: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246adc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246adcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ae0: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246AE0u;
    SET_GPR_U32(ctx, 31, 0x246AE8u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246AE0u, 0x246AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246AE8u;
label_246ae8:
    // 0x246ae8: 0xa6420006  sh          $v0, 0x6($s2)
    ctx->pc = 0x246ae8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246aec: 0x87848d88  lh          $a0, -0x7278($gp)
    ctx->pc = 0x246aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937992)));
    // 0x246af0: 0x87858da8  lh          $a1, -0x7258($gp)
    ctx->pc = 0x246af0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938024)));
    // 0x246af4: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246af8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246afc: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246AFCu;
    SET_GPR_U32(ctx, 31, 0x246B04u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246AFCu, 0x246B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246B04u;
label_246b04:
    // 0x246b04: 0xa6620004  sh          $v0, 0x4($s3)
    ctx->pc = 0x246b04u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246b08: 0x87848d8a  lh          $a0, -0x7276($gp)
    ctx->pc = 0x246b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937994)));
    // 0x246b0c: 0x87858daa  lh          $a1, -0x7256($gp)
    ctx->pc = 0x246b0cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938026)));
    // 0x246b10: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246b14: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246b14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246b18: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246B18u;
    SET_GPR_U32(ctx, 31, 0x246B20u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246B18u, 0x246B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246B20u;
label_246b20:
    // 0x246b20: 0xa6620006  sh          $v0, 0x6($s3)
    ctx->pc = 0x246b20u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246b24: 0x87848d8c  lh          $a0, -0x7274($gp)
    ctx->pc = 0x246b24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937996)));
    // 0x246b28: 0x87858dac  lh          $a1, -0x7254($gp)
    ctx->pc = 0x246b28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938028)));
    // 0x246b2c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246b30: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246b34: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246B34u;
    SET_GPR_U32(ctx, 31, 0x246B3Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246B34u, 0x246B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246B3Cu;
label_246b3c:
    // 0x246b3c: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x246b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246b40: 0x87848d8e  lh          $a0, -0x7272($gp)
    ctx->pc = 0x246b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937998)));
    // 0x246b44: 0x87858dae  lh          $a1, -0x7252($gp)
    ctx->pc = 0x246b44u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938030)));
    // 0x246b48: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246b4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246b4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246b50: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246B50u;
    SET_GPR_U32(ctx, 31, 0x246B58u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246B50u, 0x246B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246B58u;
label_246b58:
    // 0x246b58: 0xa6820006  sh          $v0, 0x6($s4)
    ctx->pc = 0x246b58u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246b5c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x246b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x246b60: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x246b60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246b64: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x246b64u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_246b68:
    // 0x246b68: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246b6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246b6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246b70: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x246b70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x246b74: 0x1420ffb1  bnez        $at, . + 4 + (-0x4F << 2)
    ctx->pc = 0x246B74u;
    {
        const bool branch_taken_0x246b74 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x246b74) {
            ctx->pc = 0x246A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246a3c;
        }
    }
    ctx->pc = 0x246B7Cu;
label_246b7c:
    // 0x246b7c: 0x0  nop
    ctx->pc = 0x246b7cu;
    // NOP
    // 0x246b80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x246b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246b84: 0xc0821d8  jal         func_208760
    ctx->pc = 0x246B84u;
    SET_GPR_U32(ctx, 31, 0x246B8Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x246B84u, 0x246B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246B8Cu;
label_246b8c:
    // 0x246b8c: 0x97829460  lhu         $v0, -0x6BA0($gp)
    ctx->pc = 0x246b8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939744)));
    // 0x246b90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x246b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x246b94: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x246B94u;
    {
        const bool branch_taken_0x246b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x246b94) {
            ctx->pc = 0x246B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246b7c;
        }
    }
    ctx->pc = 0x246B9Cu;
    // 0x246b9c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x246b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x246ba0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x246BA0u;
    SET_GPR_U32(ctx, 31, 0x246BA8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x246BA0u, 0x246BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246BA8u;
label_246ba8:
    // 0x246ba8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x246ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246bac: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x246BACu;
    {
        const bool branch_taken_0x246bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x246bac) {
            ctx->pc = 0x246E0Cu;
            goto label_246e0c;
        }
    }
    ctx->pc = 0x246BB4u;
label_246bb4:
    // 0x246bb4: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x246bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x246bb8: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x246bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x246bbc: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246bc0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246bc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246bc4: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246BC4u;
    SET_GPR_U32(ctx, 31, 0x246BCCu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246BC4u, 0x246BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246BCCu;
label_246bcc:
    // 0x246bcc: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x246bccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246bd0: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x246bd0u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x246bd4: 0x15203c  dsll32      $a0, $s5, 0
    ctx->pc = 0x246bd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 0));
    // 0x246bd8: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x246bd8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x246bdc: 0xc082358  jal         func_208D60
    ctx->pc = 0x246BDCu;
    SET_GPR_U32(ctx, 31, 0x246BE4u);
    ctx->pc = 0x208D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D60u, 0x246BDCu, 0x246BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246BE4u;
label_246be4:
    // 0x246be4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x246be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x246be8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x246be8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x246bec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x246becu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246bf0: 0x16133b  dsra        $v0, $s6, 12
    ctx->pc = 0x246bf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 22) >> 12);
    // 0x246bf4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246bf8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246bf8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246bfc: 0xa7a2009c  sh          $v0, 0x9C($sp)
    ctx->pc = 0x246bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 156), (uint16_t)GPR_U32(ctx, 2));
    // 0x246c00: 0x15203c  dsll32      $a0, $s5, 0
    ctx->pc = 0x246c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) << (32 + 0));
    // 0x246c04: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x246c04u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x246c08: 0xc082384  jal         func_208E10
    ctx->pc = 0x246C08u;
    SET_GPR_U32(ctx, 31, 0x246C10u);
    ctx->pc = 0x208E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E10u, 0x246C08u, 0x246C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C10u;
label_246c10:
    // 0x246c10: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x246c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x246c14: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x246c14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x246c18: 0x310b8  dsll        $v0, $v1, 2
    ctx->pc = 0x246c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 2);
    // 0x246c1c: 0x43182d  daddu       $v1, $v0, $v1
    ctx->pc = 0x246c1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 3));
    // 0x246c20: 0x310b8  dsll        $v0, $v1, 2
    ctx->pc = 0x246c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 2);
    // 0x246c24: 0x62102d  daddu       $v0, $v1, $v0
    ctx->pc = 0x246c24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x246c28: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x246c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x246c2c: 0x2133b  dsra        $v0, $v0, 12
    ctx->pc = 0x246c2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 12);
    // 0x246c30: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246c34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246c34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246c38: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x246c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x246c3c: 0xa7a2009e  sh          $v0, 0x9E($sp)
    ctx->pc = 0x246c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 158), (uint16_t)GPR_U32(ctx, 2));
    // 0x246c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x246c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c44: 0x24050e10  addiu       $a1, $zero, 0xE10
    ctx->pc = 0x246c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x246c48: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246c4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c50: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246C50u;
    SET_GPR_U32(ctx, 31, 0x246C58u);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246C50u, 0x246C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C58u;
label_246c58:
    // 0x246c58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246c5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246c5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246c60: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x246c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x246c64: 0xae820014  sw          $v0, 0x14($s4)
    ctx->pc = 0x246c64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
    // 0x246c68: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x246c68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x246c6c: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x246c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x246c70: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x246c70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x246c74: 0x87848da0  lh          $a0, -0x7260($gp)
    ctx->pc = 0x246c74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938016)));
    // 0x246c78: 0x87858d90  lh          $a1, -0x7270($gp)
    ctx->pc = 0x246c78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938000)));
    // 0x246c7c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246c80: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246c80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246c84: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246C84u;
    SET_GPR_U32(ctx, 31, 0x246C8Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246C84u, 0x246C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246C8Cu;
label_246c8c:
    // 0x246c8c: 0x87a3009c  lh          $v1, 0x9C($sp)
    ctx->pc = 0x246c8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x246c90: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246c94: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x246c94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x246c98: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246c9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246c9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246ca0: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x246ca0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246ca4: 0x87848da2  lh          $a0, -0x725E($gp)
    ctx->pc = 0x246ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938018)));
    // 0x246ca8: 0x87858d92  lh          $a1, -0x726E($gp)
    ctx->pc = 0x246ca8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938002)));
    // 0x246cac: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246cb0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246cb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246cb4: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246CB4u;
    SET_GPR_U32(ctx, 31, 0x246CBCu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246CB4u, 0x246CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CBCu;
label_246cbc:
    // 0x246cbc: 0x87a3009e  lh          $v1, 0x9E($sp)
    ctx->pc = 0x246cbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x246cc0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246cc4: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x246cc4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x246cc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246ccc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246cccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246cd0: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x246cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246cd4: 0x87848da4  lh          $a0, -0x725C($gp)
    ctx->pc = 0x246cd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938020)));
    // 0x246cd8: 0x87858d94  lh          $a1, -0x726C($gp)
    ctx->pc = 0x246cd8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938004)));
    // 0x246cdc: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246ce0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246ce0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246ce4: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246CE4u;
    SET_GPR_U32(ctx, 31, 0x246CECu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246CE4u, 0x246CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246CECu;
label_246cec:
    // 0x246cec: 0x87a3009c  lh          $v1, 0x9C($sp)
    ctx->pc = 0x246cecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x246cf0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246cf4: 0xa642000c  sh          $v0, 0xC($s2)
    ctx->pc = 0x246cf4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x246cf8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246cfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246cfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246d00: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x246d00u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246d04: 0x87848da6  lh          $a0, -0x725A($gp)
    ctx->pc = 0x246d04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938022)));
    // 0x246d08: 0x87858d96  lh          $a1, -0x726A($gp)
    ctx->pc = 0x246d08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938006)));
    // 0x246d0c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246d10: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246d10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d14: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246D14u;
    SET_GPR_U32(ctx, 31, 0x246D1Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246D14u, 0x246D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D1Cu;
label_246d1c:
    // 0x246d1c: 0x87a3009e  lh          $v1, 0x9E($sp)
    ctx->pc = 0x246d1cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x246d20: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246d24: 0xa642000e  sh          $v0, 0xE($s2)
    ctx->pc = 0x246d24u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x246d28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246d2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246d2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246d30: 0xa6420006  sh          $v0, 0x6($s2)
    ctx->pc = 0x246d30u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246d34: 0x87848da8  lh          $a0, -0x7258($gp)
    ctx->pc = 0x246d34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938024)));
    // 0x246d38: 0x87858d98  lh          $a1, -0x7268($gp)
    ctx->pc = 0x246d38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938008)));
    // 0x246d3c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246d40: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246d40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d44: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246D44u;
    SET_GPR_U32(ctx, 31, 0x246D4Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246D44u, 0x246D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D4Cu;
label_246d4c:
    // 0x246d4c: 0x87a3009c  lh          $v1, 0x9C($sp)
    ctx->pc = 0x246d4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x246d50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246d54: 0xa662000c  sh          $v0, 0xC($s3)
    ctx->pc = 0x246d54u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x246d58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246d5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246d5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246d60: 0xa6620004  sh          $v0, 0x4($s3)
    ctx->pc = 0x246d60u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246d64: 0x87848daa  lh          $a0, -0x7256($gp)
    ctx->pc = 0x246d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938026)));
    // 0x246d68: 0x87858d9a  lh          $a1, -0x7266($gp)
    ctx->pc = 0x246d68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938010)));
    // 0x246d6c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246d70: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246d70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246d74: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246D74u;
    SET_GPR_U32(ctx, 31, 0x246D7Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246D74u, 0x246D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246D7Cu;
label_246d7c:
    // 0x246d7c: 0x87a3009e  lh          $v1, 0x9E($sp)
    ctx->pc = 0x246d7cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x246d80: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246d84: 0xa662000e  sh          $v0, 0xE($s3)
    ctx->pc = 0x246d84u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x246d88: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246d8c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246d8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246d90: 0xa6620006  sh          $v0, 0x6($s3)
    ctx->pc = 0x246d90u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246d94: 0x87848dac  lh          $a0, -0x7254($gp)
    ctx->pc = 0x246d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938028)));
    // 0x246d98: 0x87858d9c  lh          $a1, -0x7264($gp)
    ctx->pc = 0x246d98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938012)));
    // 0x246d9c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246da0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246da4: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246DA4u;
    SET_GPR_U32(ctx, 31, 0x246DACu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246DA4u, 0x246DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DACu;
label_246dac:
    // 0x246dac: 0x87a3009c  lh          $v1, 0x9C($sp)
    ctx->pc = 0x246dacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x246db0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246db4: 0xa682000c  sh          $v0, 0xC($s4)
    ctx->pc = 0x246db4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x246db8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246dbc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246dbcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246dc0: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x246dc0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x246dc4: 0x87848dae  lh          $a0, -0x7252($gp)
    ctx->pc = 0x246dc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938030)));
    // 0x246dc8: 0x87858d9e  lh          $a1, -0x7262($gp)
    ctx->pc = 0x246dc8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938014)));
    // 0x246dcc: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x246dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x246dd0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246dd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246dd4: 0xc0940e4  jal         func_250390
    ctx->pc = 0x246DD4u;
    SET_GPR_U32(ctx, 31, 0x246DDCu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x246DD4u, 0x246DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246DDCu;
label_246ddc:
    // 0x246ddc: 0x87a3009e  lh          $v1, 0x9E($sp)
    ctx->pc = 0x246ddcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 158)));
    // 0x246de0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x246de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x246de4: 0xa682000e  sh          $v0, 0xE($s4)
    ctx->pc = 0x246de4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x246de8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x246de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246dec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246decu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246df0: 0xa6820006  sh          $v0, 0x6($s4)
    ctx->pc = 0x246df0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x246df4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x246df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x246df8: 0xc0821d8  jal         func_208760
    ctx->pc = 0x246DF8u;
    SET_GPR_U32(ctx, 31, 0x246E00u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x246DF8u, 0x246E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E00u;
label_246e00:
    // 0x246e00: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x246e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x246e04: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x246e04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x246e08: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x246e08u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_246e0c:
    // 0x246e0c: 0x0  nop
    ctx->pc = 0x246e0cu;
    // NOP
    // 0x246e10: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x246e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x246e14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x246e14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x246e18: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x246e18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x246e1c: 0x1420ff65  bnez        $at, . + 4 + (-0x9B << 2)
    ctx->pc = 0x246E1Cu;
    {
        const bool branch_taken_0x246e1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x246e1c) {
            ctx->pc = 0x246BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246bb4;
        }
    }
    ctx->pc = 0x246E24u;
    // 0x246e24: 0xa79793dc  sh          $s7, -0x6C24($gp)
    ctx->pc = 0x246e24u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939612), (uint16_t)GPR_U32(ctx, 23));
    // 0x246e28: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x246e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x246e2c: 0xc0821d8  jal         func_208760
    ctx->pc = 0x246E2Cu;
    SET_GPR_U32(ctx, 31, 0x246E34u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x246E2Cu, 0x246E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E34u;
label_246e34:
    // 0x246e34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x246e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e38: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x246E38u;
    SET_GPR_U32(ctx, 31, 0x246E40u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x246E38u, 0x246E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E40u;
label_246e40:
    // 0x246e40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x246e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e44: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x246E44u;
    SET_GPR_U32(ctx, 31, 0x246E4Cu);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x246E44u, 0x246E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E4Cu;
label_246e4c:
    // 0x246e4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x246e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e50: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x246E50u;
    SET_GPR_U32(ctx, 31, 0x246E58u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x246E50u, 0x246E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E58u;
label_246e58:
    // 0x246e58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x246e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246e5c: 0xc082868  jal         func_20A1A0
    ctx->pc = 0x246E5Cu;
    SET_GPR_U32(ctx, 31, 0x246E64u);
    ctx->pc = 0x20A1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A1A0u, 0x246E5Cu, 0x246E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246E64u;
label_246e64:
    // 0x246e64: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x246e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x246e68: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x246e68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_246e6c:
    // 0x246e6c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x246e6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x246e70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x246e70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x246e74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x246e74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x246e78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x246e78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x246e7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x246e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x246e80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x246e80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246e84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x246e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246e88: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x246e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x246e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x246E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246E94u;
    // 0x246e94: 0x0  nop
    ctx->pc = 0x246e94u;
    // NOP
    // 0x246e98: 0x0  nop
    ctx->pc = 0x246e98u;
    // NOP
    // 0x246e9c: 0x0  nop
    ctx->pc = 0x246e9cu;
    // NOP
    ctx->pc = 0x246ea0u;
}
