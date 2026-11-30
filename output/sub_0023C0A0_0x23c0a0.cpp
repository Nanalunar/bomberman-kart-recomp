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

// Function: sub_0023C0A0
// Address: 0x23c0a0 - 0x23c970
void sub_0023C0A0_0x23c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C0A0_0x23c0a0");
#endif

    switch (ctx->pc) {
        case 0x23c0c8u: goto label_23c0c8;
        case 0x23c120u: goto label_23c120;
        case 0x23c130u: goto label_23c130;
        case 0x23c158u: goto label_23c158;
        case 0x23c170u: goto label_23c170;
        case 0x23c188u: goto label_23c188;
        case 0x23c190u: goto label_23c190;
        case 0x23c19cu: goto label_23c19c;
        case 0x23c1b4u: goto label_23c1b4;
        case 0x23c1c0u: goto label_23c1c0;
        case 0x23c1ccu: goto label_23c1cc;
        case 0x23c1f8u: goto label_23c1f8;
        case 0x23c234u: goto label_23c234;
        case 0x23c244u: goto label_23c244;
        case 0x23c32cu: goto label_23c32c;
        case 0x23c378u: goto label_23c378;
        case 0x23c398u: goto label_23c398;
        case 0x23c3a4u: goto label_23c3a4;
        case 0x23c3e8u: goto label_23c3e8;
        case 0x23c404u: goto label_23c404;
        case 0x23c41cu: goto label_23c41c;
        case 0x23c488u: goto label_23c488;
        case 0x23c4b8u: goto label_23c4b8;
        case 0x23c4d0u: goto label_23c4d0;
        case 0x23c4e0u: goto label_23c4e0;
        case 0x23c520u: goto label_23c520;
        case 0x23c5a4u: goto label_23c5a4;
        case 0x23c5b8u: goto label_23c5b8;
        case 0x23c5e4u: goto label_23c5e4;
        case 0x23c5f0u: goto label_23c5f0;
        case 0x23c680u: goto label_23c680;
        case 0x23c6b4u: goto label_23c6b4;
        case 0x23c6c4u: goto label_23c6c4;
        case 0x23c6d8u: goto label_23c6d8;
        case 0x23c6f4u: goto label_23c6f4;
        case 0x23c768u: goto label_23c768;
        case 0x23c774u: goto label_23c774;
        case 0x23c7a8u: goto label_23c7a8;
        case 0x23c7f0u: goto label_23c7f0;
        case 0x23c800u: goto label_23c800;
        case 0x23c818u: goto label_23c818;
        case 0x23c820u: goto label_23c820;
        case 0x23c840u: goto label_23c840;
        case 0x23c860u: goto label_23c860;
        case 0x23c898u: goto label_23c898;
        case 0x23c8b8u: goto label_23c8b8;
        case 0x23c8c0u: goto label_23c8c0;
        case 0x23c918u: goto label_23c918;
        case 0x23c920u: goto label_23c920;
        case 0x23c928u: goto label_23c928;
        case 0x23c930u: goto label_23c930;
        case 0x23c93cu: goto label_23c93c;
        default: break;
    }

    ctx->pc = 0x23c0a0u;

    // 0x23c0a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23c0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23c0a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23c0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x23c0a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23c0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23c0ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23c0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23c0b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23c0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23c0b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23c0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23c0b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23c0bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23c0bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c0c0: 0xc086624  jal         func_219890
    ctx->pc = 0x23C0C0u;
    SET_GPR_U32(ctx, 31, 0x23C0C8u);
    ctx->pc = 0x219890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219890u, 0x23C0C0u, 0x23C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C0C8u;
label_23c0c8:
    // 0x23c0c8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x23c0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23c0cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23c0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c0d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23c0d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23c0d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x23c0d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c0d8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c0dc: 0xa42049a0  sh          $zero, 0x49A0($at)
    ctx->pc = 0x23c0dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A0u, _value); } while (0);
    // 0x23c0e0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c0e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c0e4: 0xa42049a2  sh          $zero, 0x49A2($at)
    ctx->pc = 0x23c0e4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A2u, _value); } while (0);
    // 0x23c0e8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c0ec: 0xa42049a4  sh          $zero, 0x49A4($at)
    ctx->pc = 0x23c0ecu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23c0f0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x23c0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c0f4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c0f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c0f8: 0xa42449a6  sh          $a0, 0x49A6($at)
    ctx->pc = 0x23c0f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c0fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c100: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c104: 0xa42249a8  sh          $v0, 0x49A8($at)
    ctx->pc = 0x23c104u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23c108: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c10c: 0x8422c992  lh          $v0, -0x366E($at)
    ctx->pc = 0x23c10cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28C992u));
    // 0x23c110: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c114: 0xa42249b4  sh          $v0, 0x49B4($at)
    ctx->pc = 0x23c114u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B4u, _value); } while (0);
    // 0x23c118: 0xc08ef6c  jal         func_23BDB0
    ctx->pc = 0x23C118u;
    SET_GPR_U32(ctx, 31, 0x23C120u);
    ctx->pc = 0x23BDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BDB0u, 0x23C118u, 0x23C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C120u;
label_23c120:
    // 0x23c120: 0xa78095b0  sh          $zero, -0x6A50($gp)
    ctx->pc = 0x23c120u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940080), (uint16_t)GPR_U32(ctx, 0));
    // 0x23c124: 0xa78095b2  sh          $zero, -0x6A4E($gp)
    ctx->pc = 0x23c124u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940082), (uint16_t)GPR_U32(ctx, 0));
    // 0x23c128: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x23C128u;
    SET_GPR_U32(ctx, 31, 0x23C130u);
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x23C128u, 0x23C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C130u;
label_23c130:
    // 0x23c130: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c134: 0x8422ca80  lh          $v0, -0x3580($at)
    ctx->pc = 0x23c134u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x28CA80u));
    // 0x23c138: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c13c: 0xa422c9c0  sh          $v0, -0x3640($at)
    ctx->pc = 0x23c13cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28C9C0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C9C0u, _value); } while (0);
    // 0x23c140: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23c140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23c144: 0x2484ca50  addiu       $a0, $a0, -0x35B0
    ctx->pc = 0x23c144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953552));
    // 0x23c148: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x23c148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x23c14c: 0x24a5c990  addiu       $a1, $a1, -0x3670
    ctx->pc = 0x23c14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953360));
    // 0x23c150: 0xc090490  jal         func_241240
    ctx->pc = 0x23C150u;
    SET_GPR_U32(ctx, 31, 0x23C158u);
    ctx->pc = 0x241240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241240u, 0x23C150u, 0x23C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C158u;
label_23c158:
    // 0x23c158: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23c158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23c15c: 0x24843920  addiu       $a0, $a0, 0x3920
    ctx->pc = 0x23c15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14624));
    // 0x23c160: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x23c160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x23c164: 0x24a5ca50  addiu       $a1, $a1, -0x35B0
    ctx->pc = 0x23c164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953552));
    // 0x23c168: 0xc0904c4  jal         func_241310
    ctx->pc = 0x23C168u;
    SET_GPR_U32(ctx, 31, 0x23C170u);
    ctx->pc = 0x241310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241310u, 0x23C168u, 0x23C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C170u;
label_23c170:
    // 0x23c170: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23c170u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23c174: 0x2484c990  addiu       $a0, $a0, -0x3670
    ctx->pc = 0x23c174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953360));
    // 0x23c178: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x23c178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x23c17c: 0x24a5ca50  addiu       $a1, $a1, -0x35B0
    ctx->pc = 0x23c17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953552));
    // 0x23c180: 0xc0904c4  jal         func_241310
    ctx->pc = 0x23C180u;
    SET_GPR_U32(ctx, 31, 0x23C188u);
    ctx->pc = 0x241310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241310u, 0x23C180u, 0x23C188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C188u;
label_23c188:
    // 0x23c188: 0xc08fcd8  jal         func_23F360
    ctx->pc = 0x23C188u;
    SET_GPR_U32(ctx, 31, 0x23C190u);
    ctx->pc = 0x23F360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F360u, 0x23C188u, 0x23C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C190u;
label_23c190:
    // 0x23c190: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23c190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c194: 0xc084900  jal         func_212400
    ctx->pc = 0x23C194u;
    SET_GPR_U32(ctx, 31, 0x23C19Cu);
    ctx->pc = 0x212400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212400u, 0x23C194u, 0x23C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C19Cu;
label_23c19c:
    // 0x23c19c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x23c19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23c1a0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x23c1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23c1a4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x23c1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23c1a8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x23c1a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23c1ac: 0xc081f10  jal         func_207C40
    ctx->pc = 0x23C1ACu;
    SET_GPR_U32(ctx, 31, 0x23C1B4u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x23C1ACu, 0x23C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1B4u;
label_23c1b4:
    // 0x23c1b4: 0xa7809574  sh          $zero, -0x6A8C($gp)
    ctx->pc = 0x23c1b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940020), (uint16_t)GPR_U32(ctx, 0));
    // 0x23c1b8: 0xaf809570  sw          $zero, -0x6A90($gp)
    ctx->pc = 0x23c1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940016), GPR_U32(ctx, 0));
    // 0x23c1bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23c1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23c1c0:
    // 0x23c1c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23c1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c1c4: 0xc0821d8  jal         func_208760
    ctx->pc = 0x23C1C4u;
    SET_GPR_U32(ctx, 31, 0x23C1CCu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x23C1C4u, 0x23C1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1CCu;
label_23c1cc:
    // 0x23c1cc: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x23c1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23c1d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23c1d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23c1d4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x23C1D4u;
    {
        const bool branch_taken_0x23c1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c1d4) {
            ctx->pc = 0x23C214u;
            goto label_23c214;
        }
    }
    ctx->pc = 0x23C1DCu;
    // 0x23c1dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c1e0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c1e4: 0xa42249b8  sh          $v0, 0x49B8($at)
    ctx->pc = 0x23c1e4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B8u, _value); } while (0);
    // 0x23c1e8: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x23c1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x23c1ec: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23c1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23c1f0: 0xc084b68  jal         func_212DA0
    ctx->pc = 0x23C1F0u;
    SET_GPR_U32(ctx, 31, 0x23C1F8u);
    ctx->pc = 0x212DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DA0u, 0x23C1F0u, 0x23C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1F8u;
label_23c1f8:
    // 0x23c1f8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c1fc: 0xa42049a6  sh          $zero, 0x49A6($at)
    ctx->pc = 0x23c1fcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c200: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x23c200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23c204: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c204u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c208: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c208u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c20c: 0x100001aa  b           . + 4 + (0x1AA << 2)
    ctx->pc = 0x23C20Cu;
    {
        const bool branch_taken_0x23c20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c20c) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C214u;
label_23c214:
    // 0x23c214: 0x0  nop
    ctx->pc = 0x23c214u;
    // NOP
    // 0x23c218: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23c218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23c21c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c21cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c224: 0x14620098  bne         $v1, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x23C224u;
    {
        const bool branch_taken_0x23c224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c224) {
            ctx->pc = 0x23C488u;
            goto label_23c488;
        }
    }
    ctx->pc = 0x23C22Cu;
    // 0x23c22c: 0xc086624  jal         func_219890
    ctx->pc = 0x23C22Cu;
    SET_GPR_U32(ctx, 31, 0x23C234u);
    ctx->pc = 0x219890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219890u, 0x23C22Cu, 0x23C234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C234u;
label_23c234:
    // 0x23c234: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x23c234u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c238: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23c238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c23c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x23C23Cu;
    {
        const bool branch_taken_0x23c23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c23c) {
            ctx->pc = 0x23C304u;
            goto label_23c304;
        }
    }
    ctx->pc = 0x23C244u;
label_23c244:
    // 0x23c244: 0x0  nop
    ctx->pc = 0x23c244u;
    // NOP
    // 0x23c248: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23c248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c24c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c24cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c250: 0x278294cc  addiu       $v0, $gp, -0x6B34
    ctx->pc = 0x23c250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939852));
    // 0x23c254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c258: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x23c258u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c25c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23c25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c260: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c260u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c264: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x23c264u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23c268: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x23c268u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c26c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23c270: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23c270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23c274: 0x2442c990  addiu       $v0, $v0, -0x3670
    ctx->pc = 0x23c274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953360));
    // 0x23c278: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c27c: 0xa0440048  sb          $a0, 0x48($v0)
    ctx->pc = 0x23c27cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x23c280: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23c280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c284: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c284u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c288: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x23c288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23c28c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x23c28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c290: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23c290u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23c294: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23c294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23c298: 0x2442c990  addiu       $v0, $v0, -0x3670
    ctx->pc = 0x23c298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953360));
    // 0x23c29c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c2a0: 0x90440048  lbu         $a0, 0x48($v0)
    ctx->pc = 0x23c2a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x23c2a4: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23c2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c2a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c2a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c2ac: 0x2782956c  addiu       $v0, $gp, -0x6A94
    ctx->pc = 0x23c2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940012));
    // 0x23c2b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c2b4: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x23c2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x23c2b8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23c2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c2bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23c2bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23c2c0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x23c2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23c2c4: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23c2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23c2c8: 0x244249a0  addiu       $v0, $v0, 0x49A0
    ctx->pc = 0x23c2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18848));
    // 0x23c2cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c2d0: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x23c2d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x23c2d4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23c2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c2d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c2d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c2dc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23c2e0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23C2E0u;
    {
        const bool branch_taken_0x23c2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23c2e0) {
            ctx->pc = 0x23C2F4u;
            goto label_23c2f4;
        }
    }
    ctx->pc = 0x23C2E8u;
    // 0x23c2e8: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x23c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x23c2ec: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x23c2ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c2f0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x23c2f0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_23c2f4:
    // 0x23c2f4: 0x0  nop
    ctx->pc = 0x23c2f4u;
    // NOP
    // 0x23c2f8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x23c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23c2fc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23c2fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c300: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23c300u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23c304:
    // 0x23c304: 0x0  nop
    ctx->pc = 0x23c304u;
    // NOP
    // 0x23c308: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23c308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c30c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23c30cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23c310: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x23c310u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23c314: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x23C314u;
    {
        const bool branch_taken_0x23c314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c314) {
            ctx->pc = 0x23C244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c244;
        }
    }
    ctx->pc = 0x23C31Cu;
    // 0x23c31c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c31cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c320: 0xa42049a6  sh          $zero, 0x49A6($at)
    ctx->pc = 0x23c320u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c324: 0xc08f25c  jal         func_23C970
    ctx->pc = 0x23C324u;
    SET_GPR_U32(ctx, 31, 0x23C32Cu);
    ctx->pc = 0x23C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C970u, 0x23C324u, 0x23C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C32Cu;
label_23c32c:
    // 0x23c32c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23c32cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c330: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23c330u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23c334: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23c334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23c338: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c338u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c33c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c340: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23C340u;
    {
        const bool branch_taken_0x23c340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23c340) {
            ctx->pc = 0x23C35Cu;
            goto label_23c35c;
        }
    }
    ctx->pc = 0x23C348u;
    // 0x23c348: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23c348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23c34c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c34cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c350: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23c350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23c354: 0x14620039  bne         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x23C354u;
    {
        const bool branch_taken_0x23c354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c354) {
            ctx->pc = 0x23C43Cu;
            goto label_23c43c;
        }
    }
    ctx->pc = 0x23C35Cu;
label_23c35c:
    // 0x23c35c: 0x0  nop
    ctx->pc = 0x23c35cu;
    // NOP
    // 0x23c360: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23c360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23c364: 0x2484c990  addiu       $a0, $a0, -0x3670
    ctx->pc = 0x23c364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953360));
    // 0x23c368: 0x878593e4  lh          $a1, -0x6C1C($gp)
    ctx->pc = 0x23c368u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23c36c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23c36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c370: 0xc08ee3c  jal         func_23B8F0
    ctx->pc = 0x23C370u;
    SET_GPR_U32(ctx, 31, 0x23C378u);
    ctx->pc = 0x23B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8F0u, 0x23C370u, 0x23C378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C378u;
label_23c378:
    // 0x23c378: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23c378u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23c37c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23c37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c380: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c380u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c384: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23c384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23c388: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C388u;
    {
        const bool branch_taken_0x23c388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23c388) {
            ctx->pc = 0x23C398u;
            goto label_23c398;
        }
    }
    ctx->pc = 0x23C390u;
    // 0x23c390: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23C390u;
    {
        const bool branch_taken_0x23c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c390) {
            ctx->pc = 0x23C3C4u;
            goto label_23c3c4;
        }
    }
    ctx->pc = 0x23C398u;
label_23c398:
    // 0x23c398: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23c398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23c39c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23C39Cu;
    SET_GPR_U32(ctx, 31, 0x23C3A4u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23C39Cu, 0x23C3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C3A4u;
label_23c3a4:
    // 0x23c3a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c3a8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c3a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c3ac: 0xa42249a6  sh          $v0, 0x49A6($at)
    ctx->pc = 0x23c3acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c3b0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23c3b4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c3b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c3b8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c3b8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c3bc: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x23C3BCu;
    {
        const bool branch_taken_0x23c3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c3bc) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C3C4u;
label_23c3c4:
    // 0x23c3c4: 0x0  nop
    ctx->pc = 0x23c3c4u;
    // NOP
    // 0x23c3c8: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x23c3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x23c3cc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23c3ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23c3d0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x23c3d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23c3d4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x23C3D4u;
    {
        const bool branch_taken_0x23c3d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c3d4) {
            ctx->pc = 0x23C40Cu;
            goto label_23c40c;
        }
    }
    ctx->pc = 0x23C3DCu;
    // 0x23c3dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23c3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23c3e0: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23C3E0u;
    SET_GPR_U32(ctx, 31, 0x23C3E8u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23C3E0u, 0x23C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C3E8u;
label_23c3e8:
    // 0x23c3e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c3ec: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c3ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c3f0: 0xa42249b8  sh          $v0, 0x49B8($at)
    ctx->pc = 0x23c3f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B8u, _value); } while (0);
    // 0x23c3f4: 0x2404005e  addiu       $a0, $zero, 0x5E
    ctx->pc = 0x23c3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x23c3f8: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23c3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23c3fc: 0xc084b68  jal         func_212DA0
    ctx->pc = 0x23C3FCu;
    SET_GPR_U32(ctx, 31, 0x23C404u);
    ctx->pc = 0x212DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DA0u, 0x23C3FCu, 0x23C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C404u;
label_23c404:
    // 0x23c404: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x23C404u;
    {
        const bool branch_taken_0x23c404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c404) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C40Cu;
label_23c40c:
    // 0x23c40c: 0x0  nop
    ctx->pc = 0x23c40cu;
    // NOP
    // 0x23c410: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23c410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23c414: 0xc082538  jal         func_2094E0
    ctx->pc = 0x23C414u;
    SET_GPR_U32(ctx, 31, 0x23C41Cu);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x23C414u, 0x23C41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C41Cu;
label_23c41c:
    // 0x23c41c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c420: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c424: 0xa42249a6  sh          $v0, 0x49A6($at)
    ctx->pc = 0x23c424u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c428: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x23c428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23c42c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c42cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c430: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c430u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c434: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x23C434u;
    {
        const bool branch_taken_0x23c434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c434) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C43Cu;
label_23c43c:
    // 0x23c43c: 0x0  nop
    ctx->pc = 0x23c43cu;
    // NOP
    // 0x23c440: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23c440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23c444: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c444u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c448: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c44c: 0x1462011a  bne         $v1, $v0, . + 4 + (0x11A << 2)
    ctx->pc = 0x23C44Cu;
    {
        const bool branch_taken_0x23c44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c44c) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C454u;
    // 0x23c454: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c458: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c45c: 0xa42249a6  sh          $v0, 0x49A6($at)
    ctx->pc = 0x23c45cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c460: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c464: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c468: 0xa42249b8  sh          $v0, 0x49B8($at)
    ctx->pc = 0x23c468u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B8u, _value); } while (0);
    // 0x23c46c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23c470: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x23c470u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c474: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x23c474u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x23c478: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c47c: 0xa7829574  sh          $v0, -0x6A8C($gp)
    ctx->pc = 0x23c47cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940020), (uint16_t)GPR_U32(ctx, 2));
    // 0x23c480: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x23C480u;
    {
        const bool branch_taken_0x23c480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c480) {
            ctx->pc = 0x23C8F4u;
            goto label_23c8f4;
        }
    }
    ctx->pc = 0x23C488u;
label_23c488:
    // 0x23c488: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23c488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23c48c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c48cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c490: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23c490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23c494: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x23C494u;
    {
        const bool branch_taken_0x23c494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c494) {
            ctx->pc = 0x23C4F4u;
            goto label_23c4f4;
        }
    }
    ctx->pc = 0x23C49Cu;
    // 0x23c49c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c4a0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c4a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c4a4: 0xa42249b8  sh          $v0, 0x49B8($at)
    ctx->pc = 0x23c4a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B8u, _value); } while (0);
    // 0x23c4a8: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x23c4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x23c4ac: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23c4acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23c4b0: 0xc084b68  jal         func_212DA0
    ctx->pc = 0x23C4B0u;
    SET_GPR_U32(ctx, 31, 0x23C4B8u);
    ctx->pc = 0x212DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DA0u, 0x23C4B0u, 0x23C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4B8u;
label_23c4b8:
    // 0x23c4b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c4bc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c4bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c4c0: 0xa42249a2  sh          $v0, 0x49A2($at)
    ctx->pc = 0x23c4c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A2u, _value); } while (0);
    // 0x23c4c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23c4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4c8: 0xc08efcc  jal         func_23BF30
    ctx->pc = 0x23C4C8u;
    SET_GPR_U32(ctx, 31, 0x23C4D0u);
    ctx->pc = 0x23BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BF30u, 0x23C4C8u, 0x23C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4D0u;
label_23c4d0:
    // 0x23c4d0: 0x2404005d  addiu       $a0, $zero, 0x5D
    ctx->pc = 0x23c4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x23c4d4: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23c4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23c4d8: 0xc084b68  jal         func_212DA0
    ctx->pc = 0x23C4D8u;
    SET_GPR_U32(ctx, 31, 0x23C4E0u);
    ctx->pc = 0x212DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DA0u, 0x23C4D8u, 0x23C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4E0u;
label_23c4e0:
    // 0x23c4e0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x23c4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23c4e4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c4e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c4e8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c4e8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c4ec: 0x100000f2  b           . + 4 + (0xF2 << 2)
    ctx->pc = 0x23C4ECu;
    {
        const bool branch_taken_0x23c4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c4ec) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C4F4u;
label_23c4f4:
    // 0x23c4f4: 0x0  nop
    ctx->pc = 0x23c4f4u;
    // NOP
    // 0x23c4f8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23c4f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23c4fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c4fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c500: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23c500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23c504: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x23C504u;
    {
        const bool branch_taken_0x23c504 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c504) {
            ctx->pc = 0x23C5B8u;
            goto label_23c5b8;
        }
    }
    ctx->pc = 0x23C50Cu;
    // 0x23c50c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c510: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c514: 0xa42249a6  sh          $v0, 0x49A6($at)
    ctx->pc = 0x23c514u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c518: 0xc08f498  jal         func_23D260
    ctx->pc = 0x23C518u;
    SET_GPR_U32(ctx, 31, 0x23C520u);
    ctx->pc = 0x23D260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D260u, 0x23C518u, 0x23C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C520u;
label_23c520:
    // 0x23c520: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23c520u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c524: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23c524u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23c528: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23c528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23c52c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c52cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c534: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23C534u;
    {
        const bool branch_taken_0x23c534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c534) {
            ctx->pc = 0x23C56Cu;
            goto label_23c56c;
        }
    }
    ctx->pc = 0x23C53Cu;
    // 0x23c53c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c53cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c540: 0x842249b4  lh          $v0, 0x49B4($at)
    ctx->pc = 0x23c540u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B4u));
    // 0x23c544: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c548: 0xa422c992  sh          $v0, -0x366E($at)
    ctx->pc = 0x23c548u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x28C992u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28C992u, _value); } while (0);
    // 0x23c54c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c550: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c554: 0xa42249a6  sh          $v0, 0x49A6($at)
    ctx->pc = 0x23c554u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c558: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x23c558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23c55c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c55cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c560: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c560u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c564: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x23C564u;
    {
        const bool branch_taken_0x23c564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c564) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C56Cu;
label_23c56c:
    // 0x23c56c: 0x0  nop
    ctx->pc = 0x23c56cu;
    // NOP
    // 0x23c570: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23c570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23c574: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c574u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c578: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c57c: 0x146200ce  bne         $v1, $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x23C57Cu;
    {
        const bool branch_taken_0x23c57c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c57c) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C584u;
    // 0x23c584: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c588: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c58c: 0xa42249a6  sh          $v0, 0x49A6($at)
    ctx->pc = 0x23c58cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c590: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c594: 0xa42049a2  sh          $zero, 0x49A2($at)
    ctx->pc = 0x23c594u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A2u, _value); } while (0);
    // 0x23c598: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23c598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c59c: 0xc08efcc  jal         func_23BF30
    ctx->pc = 0x23C59Cu;
    SET_GPR_U32(ctx, 31, 0x23C5A4u);
    ctx->pc = 0x23BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BF30u, 0x23C59Cu, 0x23C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5A4u;
label_23c5a4:
    // 0x23c5a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c5a8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c5a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c5ac: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c5acu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c5b0: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x23C5B0u;
    {
        const bool branch_taken_0x23c5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c5b0) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C5B8u;
label_23c5b8:
    // 0x23c5b8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23c5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23c5bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c5bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c5c0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x23c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23c5c4: 0x14620044  bne         $v1, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x23C5C4u;
    {
        const bool branch_taken_0x23c5c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c5c4) {
            ctx->pc = 0x23C6D8u;
            goto label_23c6d8;
        }
    }
    ctx->pc = 0x23C5CCu;
    // 0x23c5cc: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23c5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23c5d0: 0x24843920  addiu       $a0, $a0, 0x3920
    ctx->pc = 0x23c5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14624));
    // 0x23c5d4: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x23c5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x23c5d8: 0x24a5c990  addiu       $a1, $a1, -0x3670
    ctx->pc = 0x23c5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953360));
    // 0x23c5dc: 0xc0904c4  jal         func_241310
    ctx->pc = 0x23C5DCu;
    SET_GPR_U32(ctx, 31, 0x23C5E4u);
    ctx->pc = 0x241310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241310u, 0x23C5DCu, 0x23C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5E4u;
label_23c5e4:
    // 0x23c5e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23c5e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c5e8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23C5E8u;
    {
        const bool branch_taken_0x23c5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c5e8) {
            ctx->pc = 0x23C634u;
            goto label_23c634;
        }
    }
    ctx->pc = 0x23C5F0u;
label_23c5f0:
    // 0x23c5f0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23c5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c5f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c5f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c5f8: 0x2782956c  addiu       $v0, $gp, -0x6A94
    ctx->pc = 0x23c5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940012));
    // 0x23c5fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c600: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x23c600u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c604: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x23c604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c608: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c608u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c60c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x23c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x23c610: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x23c610u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c614: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23c614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23c618: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x23c618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x23c61c: 0x24423920  addiu       $v0, $v0, 0x3920
    ctx->pc = 0x23c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14624));
    // 0x23c620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23c620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23c624: 0xa0440048  sb          $a0, 0x48($v0)
    ctx->pc = 0x23c624u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x23c628: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x23c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23c62c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23c62cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c630: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x23c630u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_23c634:
    // 0x23c634: 0x0  nop
    ctx->pc = 0x23c634u;
    // NOP
    // 0x23c638: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x23c638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23c63c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23c63cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23c640: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x23c640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23c644: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x23C644u;
    {
        const bool branch_taken_0x23c644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c644) {
            ctx->pc = 0x23C5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c5f0;
        }
    }
    ctx->pc = 0x23C64Cu;
    // 0x23c64c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c650: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c654: 0xa42249b8  sh          $v0, 0x49B8($at)
    ctx->pc = 0x23c654u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B8u, _value); } while (0);
    // 0x23c658: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23c658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23c65c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23c65cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c660: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c660u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c664: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23c668: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23C668u;
    {
        const bool branch_taken_0x23c668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23c668) {
            ctx->pc = 0x23C680u;
            goto label_23c680;
        }
    }
    ctx->pc = 0x23C670u;
    // 0x23c670: 0x2404005f  addiu       $a0, $zero, 0x5F
    ctx->pc = 0x23c670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x23c674: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23c674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23c678: 0xc084b68  jal         func_212DA0
    ctx->pc = 0x23C678u;
    SET_GPR_U32(ctx, 31, 0x23C680u);
    ctx->pc = 0x212DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DA0u, 0x23C678u, 0x23C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C680u;
label_23c680:
    // 0x23c680: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c684: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c688: 0xa42249a6  sh          $v0, 0x49A6($at)
    ctx->pc = 0x23c688u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A6u, _value); } while (0);
    // 0x23c68c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c690: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c694: 0xa42249a0  sh          $v0, 0x49A0($at)
    ctx->pc = 0x23c694u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A0u, _value); } while (0);
    // 0x23c698: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c69c: 0xa42049a4  sh          $zero, 0x49A4($at)
    ctx->pc = 0x23c69cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A4u, _value); } while (0);
    // 0x23c6a0: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c6a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c6a4: 0xa42049a8  sh          $zero, 0x49A8($at)
    ctx->pc = 0x23c6a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A8u, _value); } while (0);
    // 0x23c6a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23c6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6ac: 0xc08efcc  jal         func_23BF30
    ctx->pc = 0x23C6ACu;
    SET_GPR_U32(ctx, 31, 0x23C6B4u);
    ctx->pc = 0x23BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BF30u, 0x23C6ACu, 0x23C6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C6B4u;
label_23c6b4:
    // 0x23c6b4: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x23c6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x23c6b8: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23c6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23c6bc: 0xc084b68  jal         func_212DA0
    ctx->pc = 0x23C6BCu;
    SET_GPR_U32(ctx, 31, 0x23C6C4u);
    ctx->pc = 0x212DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DA0u, 0x23C6BCu, 0x23C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C6C4u;
label_23c6c4:
    // 0x23c6c4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x23c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23c6c8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c6c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c6cc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c6ccu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c6d0: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x23C6D0u;
    {
        const bool branch_taken_0x23c6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c6d0) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C6D8u;
label_23c6d8:
    // 0x23c6d8: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23c6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23c6dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c6dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c6e0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23c6e4: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x23C6E4u;
    {
        const bool branch_taken_0x23c6e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c6e4) {
            ctx->pc = 0x23C7BCu;
            goto label_23c7bc;
        }
    }
    ctx->pc = 0x23C6ECu;
    // 0x23c6ec: 0xc08f50c  jal         func_23D430
    ctx->pc = 0x23C6ECu;
    SET_GPR_U32(ctx, 31, 0x23C6F4u);
    ctx->pc = 0x23D430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D430u, 0x23C6ECu, 0x23C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C6F4u;
label_23c6f4:
    // 0x23c6f4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x23c6f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c6f8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x23c6f8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x23c6fc: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23c6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23c700: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c700u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c708: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23C708u;
    {
        const bool branch_taken_0x23c708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c708) {
            ctx->pc = 0x23C724u;
            goto label_23c724;
        }
    }
    ctx->pc = 0x23C710u;
    // 0x23c710: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x23c710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23c714: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c714u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c718: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c718u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c71c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x23C71Cu;
    {
        const bool branch_taken_0x23c71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c71c) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C724u;
label_23c724:
    // 0x23c724: 0x0  nop
    ctx->pc = 0x23c724u;
    // NOP
    // 0x23c728: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23c728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23c72c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c72cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c730: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c734: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23C734u;
    {
        const bool branch_taken_0x23c734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23c734) {
            ctx->pc = 0x23C750u;
            goto label_23c750;
        }
    }
    ctx->pc = 0x23C73Cu;
    // 0x23c73c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x23c73cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x23c740: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c740u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c744: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x23c744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x23c748: 0x1462005b  bne         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x23C748u;
    {
        const bool branch_taken_0x23c748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c748) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C750u;
label_23c750:
    // 0x23c750: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23c750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23c754: 0x2484c990  addiu       $a0, $a0, -0x3670
    ctx->pc = 0x23c754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953360));
    // 0x23c758: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x23c758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x23c75c: 0x24a53920  addiu       $a1, $a1, 0x3920
    ctx->pc = 0x23c75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14624));
    // 0x23c760: 0xc0904c4  jal         func_241310
    ctx->pc = 0x23C760u;
    SET_GPR_U32(ctx, 31, 0x23C768u);
    ctx->pc = 0x241310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241310u, 0x23C760u, 0x23C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C768u;
label_23c768:
    // 0x23c768: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23c768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c76c: 0xc08efcc  jal         func_23BF30
    ctx->pc = 0x23C76Cu;
    SET_GPR_U32(ctx, 31, 0x23C774u);
    ctx->pc = 0x23BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BF30u, 0x23C76Cu, 0x23C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C774u;
label_23c774:
    // 0x23c774: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c778: 0xa42049a0  sh          $zero, 0x49A0($at)
    ctx->pc = 0x23c778u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A0u, _value); } while (0);
    // 0x23c77c: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23c77cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23c780: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23c780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c784: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c784u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c788: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23c788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23c78c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23C78Cu;
    {
        const bool branch_taken_0x23c78c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c78c) {
            ctx->pc = 0x23C7A8u;
            goto label_23c7a8;
        }
    }
    ctx->pc = 0x23C794u;
    // 0x23c794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c798: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c798u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c79c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c79cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c7a0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x23C7A0u;
    {
        const bool branch_taken_0x23c7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c7a0) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C7A8u;
label_23c7a8:
    // 0x23c7a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23c7ac: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c7acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c7b0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c7b0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c7b4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x23C7B4u;
    {
        const bool branch_taken_0x23c7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c7b4) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C7BCu;
label_23c7bc:
    // 0x23c7bc: 0x0  nop
    ctx->pc = 0x23c7bcu;
    // NOP
    // 0x23c7c0: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x23c7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x23c7c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c7c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c7c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x23c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23c7cc: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x23C7CCu;
    {
        const bool branch_taken_0x23c7cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c7cc) {
            ctx->pc = 0x23C8B8u;
            goto label_23c8b8;
        }
    }
    ctx->pc = 0x23C7D4u;
    // 0x23c7d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c7d8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c7d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c7dc: 0xa42249b8  sh          $v0, 0x49B8($at)
    ctx->pc = 0x23c7dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B8u, _value); } while (0);
    // 0x23c7e0: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x23c7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x23c7e4: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23c7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23c7e8: 0xc084b68  jal         func_212DA0
    ctx->pc = 0x23C7E8u;
    SET_GPR_U32(ctx, 31, 0x23C7F0u);
    ctx->pc = 0x212DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DA0u, 0x23C7E8u, 0x23C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C7F0u;
label_23c7f0:
    // 0x23c7f0: 0x24040062  addiu       $a0, $zero, 0x62
    ctx->pc = 0x23c7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x23c7f4: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23c7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23c7f8: 0xc084b68  jal         func_212DA0
    ctx->pc = 0x23C7F8u;
    SET_GPR_U32(ctx, 31, 0x23C800u);
    ctx->pc = 0x212DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212DA0u, 0x23C7F8u, 0x23C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C800u;
label_23c800:
    // 0x23c800: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23c800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23c804: 0x2484c990  addiu       $a0, $a0, -0x3670
    ctx->pc = 0x23c804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953360));
    // 0x23c808: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x23c808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x23c80c: 0x24a53920  addiu       $a1, $a1, 0x3920
    ctx->pc = 0x23c80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14624));
    // 0x23c810: 0xc0904c4  jal         func_241310
    ctx->pc = 0x23C810u;
    SET_GPR_U32(ctx, 31, 0x23C818u);
    ctx->pc = 0x241310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241310u, 0x23C810u, 0x23C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C818u;
label_23c818:
    // 0x23c818: 0xc094198  jal         func_250660
    ctx->pc = 0x23C818u;
    SET_GPR_U32(ctx, 31, 0x23C820u);
    ctx->pc = 0x250660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250660u, 0x23C818u, 0x23C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C820u;
label_23c820:
    // 0x23c820: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x23C820u;
    {
        const bool branch_taken_0x23c820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c820) {
            ctx->pc = 0x23C898u;
            goto label_23c898;
        }
    }
    ctx->pc = 0x23C828u;
    // 0x23c828: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x23c828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x23c82c: 0x2484ca50  addiu       $a0, $a0, -0x35B0
    ctx->pc = 0x23c82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953552));
    // 0x23c830: 0x3c050029  lui         $a1, 0x29
    ctx->pc = 0x23c830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)41 << 16));
    // 0x23c834: 0x24a53920  addiu       $a1, $a1, 0x3920
    ctx->pc = 0x23c834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14624));
    // 0x23c838: 0xc0904c4  jal         func_241310
    ctx->pc = 0x23C838u;
    SET_GPR_U32(ctx, 31, 0x23C840u);
    ctx->pc = 0x241310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241310u, 0x23C838u, 0x23C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C840u;
label_23c840:
    // 0x23c840: 0x878293e4  lh          $v0, -0x6C1C($gp)
    ctx->pc = 0x23c840u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939620)));
    // 0x23c844: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23c844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c848: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23c848u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23c84c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x23c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23c850: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C850u;
    {
        const bool branch_taken_0x23c850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23c850) {
            ctx->pc = 0x23C860u;
            goto label_23c860;
        }
    }
    ctx->pc = 0x23C858u;
    // 0x23c858: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x23C858u;
    {
        const bool branch_taken_0x23c858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c858) {
            ctx->pc = 0x23C888u;
            goto label_23c888;
        }
    }
    ctx->pc = 0x23C860u;
label_23c860:
    // 0x23c860: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c864: 0xa420ca52  sh          $zero, -0x35AE($at)
    ctx->pc = 0x23c864u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA52u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA52u, _value); } while (0);
    // 0x23c868: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c86c: 0xa42049b4  sh          $zero, 0x49B4($at)
    ctx->pc = 0x23c86cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2949B4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B4u, _value); } while (0);
    // 0x23c870: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c874: 0xa420ca88  sh          $zero, -0x3578($at)
    ctx->pc = 0x23c874u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA88u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA88u, _value); } while (0);
    // 0x23c878: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c87c: 0xa420ca82  sh          $zero, -0x357E($at)
    ctx->pc = 0x23c87cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA82u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA82u, _value); } while (0);
    // 0x23c880: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c884: 0xa420ca90  sh          $zero, -0x3570($at)
    ctx->pc = 0x23c884u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x28CA90u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x28CA90u, _value); } while (0);
label_23c888:
    // 0x23c888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c88c: 0xa7829574  sh          $v0, -0x6A8C($gp)
    ctx->pc = 0x23c88cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940020), (uint16_t)GPR_U32(ctx, 2));
    // 0x23c890: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23C890u;
    {
        const bool branch_taken_0x23c890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c890) {
            ctx->pc = 0x23C8F4u;
            goto label_23c8f4;
        }
    }
    ctx->pc = 0x23C898u;
label_23c898:
    // 0x23c898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c89c: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23c89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23c8a0: 0xa42249a0  sh          $v0, 0x49A0($at)
    ctx->pc = 0x23c8a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949A0u, _value); } while (0);
    // 0x23c8a4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23c8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23c8a8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x23c8a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23c8ac: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x23c8acu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x23c8b0: 0x1000fe43  b           . + 4 + (-0x1BD << 2)
    ctx->pc = 0x23C8B0u;
    {
        const bool branch_taken_0x23c8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c8b0) {
            ctx->pc = 0x23C1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c1c0;
        }
    }
    ctx->pc = 0x23C8B8u;
label_23c8b8:
    // 0x23c8b8: 0xc09038c  jal         func_240E30
    ctx->pc = 0x23C8B8u;
    SET_GPR_U32(ctx, 31, 0x23C8C0u);
    ctx->pc = 0x240E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240E30u, 0x23C8B8u, 0x23C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C8C0u;
label_23c8c0:
    // 0x23c8c0: 0x8f839570  lw          $v1, -0x6A90($gp)
    ctx->pc = 0x23c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940016)));
    // 0x23c8c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x23c8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c8c8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23C8C8u;
    {
        const bool branch_taken_0x23c8c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c8c8) {
            ctx->pc = 0x23C8DCu;
            goto label_23c8dc;
        }
    }
    ctx->pc = 0x23C8D0u;
    // 0x23c8d0: 0xaf809570  sw          $zero, -0x6A90($gp)
    ctx->pc = 0x23c8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940016), GPR_U32(ctx, 0));
    // 0x23c8d4: 0x1000fe3a  b           . + 4 + (-0x1C6 << 2)
    ctx->pc = 0x23C8D4u;
    {
        const bool branch_taken_0x23c8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c8d4) {
            ctx->pc = 0x23C1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c1c0;
        }
    }
    ctx->pc = 0x23C8DCu;
label_23c8dc:
    // 0x23c8dc: 0x0  nop
    ctx->pc = 0x23c8dcu;
    // NOP
    // 0x23c8e0: 0x8f829570  lw          $v0, -0x6A90($gp)
    ctx->pc = 0x23c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940016)));
    // 0x23c8e4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23c8e8: 0xaf829570  sw          $v0, -0x6A90($gp)
    ctx->pc = 0x23c8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940016), GPR_U32(ctx, 2));
    // 0x23c8ec: 0x1000fe34  b           . + 4 + (-0x1CC << 2)
    ctx->pc = 0x23C8ECu;
    {
        const bool branch_taken_0x23c8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c8ec) {
            ctx->pc = 0x23C1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c1c0;
        }
    }
    ctx->pc = 0x23C8F4u;
label_23c8f4:
    // 0x23c8f4: 0x0  nop
    ctx->pc = 0x23c8f4u;
    // NOP
    // 0x23c8f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c8fc: 0xa7829574  sh          $v0, -0x6A8C($gp)
    ctx->pc = 0x23c8fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940020), (uint16_t)GPR_U32(ctx, 2));
    // 0x23c900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23c900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c904: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23c904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c908: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23c908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c90c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x23c90cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23c910: 0xc081f10  jal         func_207C40
    ctx->pc = 0x23C910u;
    SET_GPR_U32(ctx, 31, 0x23C918u);
    ctx->pc = 0x207C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207C40u, 0x23C910u, 0x23C918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C918u;
label_23c918:
    // 0x23c918: 0xc084a0c  jal         func_212830
    ctx->pc = 0x23C918u;
    SET_GPR_U32(ctx, 31, 0x23C920u);
    ctx->pc = 0x212830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212830u, 0x23C918u, 0x23C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C920u;
label_23c920:
    // 0x23c920: 0xc090344  jal         func_240D10
    ctx->pc = 0x23C920u;
    SET_GPR_U32(ctx, 31, 0x23C928u);
    ctx->pc = 0x240D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240D10u, 0x23C920u, 0x23C928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C928u;
label_23c928:
    // 0x23c928: 0xc08ee30  jal         func_23B8C0
    ctx->pc = 0x23C928u;
    SET_GPR_U32(ctx, 31, 0x23C930u);
    ctx->pc = 0x23B8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8C0u, 0x23C928u, 0x23C930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C930u;
label_23c930:
    // 0x23c930: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23c930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c934: 0xc0821d8  jal         func_208760
    ctx->pc = 0x23C934u;
    SET_GPR_U32(ctx, 31, 0x23C93Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x23C934u, 0x23C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C93Cu;
label_23c93c:
    // 0x23c93c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x23c93cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c940: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23c940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23c944: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23c944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c948: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23c948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c94c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23c94cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c950: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c954: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23c954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c958: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x23c958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23c95c: 0x3e00008  jr          $ra
    ctx->pc = 0x23C95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C964u;
    // 0x23c964: 0x0  nop
    ctx->pc = 0x23c964u;
    // NOP
    // 0x23c968: 0x0  nop
    ctx->pc = 0x23c968u;
    // NOP
    // 0x23c96c: 0x0  nop
    ctx->pc = 0x23c96cu;
    // NOP
    ctx->pc = 0x23c970u;
}
