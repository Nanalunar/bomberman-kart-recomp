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

// Function: sub_0021F6E0
// Address: 0x21f6e0 - 0x21f8e0
void sub_0021F6E0_0x21f6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F6E0_0x21f6e0");
#endif

    switch (ctx->pc) {
        case 0x21f73cu: goto label_21f73c;
        case 0x21f824u: goto label_21f824;
        case 0x21f888u: goto label_21f888;
        default: break;
    }

    ctx->pc = 0x21f6e0u;

    // 0x21f6e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x21f6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21f6e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x21f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21f6e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21f6ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21f6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21f6f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21f6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21f6f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f6f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21f6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21f6fc: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x21f6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x21f700: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x21f700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f704: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21f704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f708: 0x27a2006c  addiu       $v0, $sp, 0x6C
    ctx->pc = 0x21f708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x21f70c: 0xc78089c4  lwc1        $f0, -0x763C($gp)
    ctx->pc = 0x21f70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937028)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21f710: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x21f710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x21f714: 0x27b3006c  addiu       $s3, $sp, 0x6C
    ctx->pc = 0x21f714u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x21f718: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x21f718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21f71c: 0x9442003c  lhu         $v0, 0x3C($v0)
    ctx->pc = 0x21f71cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x21f720: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x21f720u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f724: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x21f724u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x21f728: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21f728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f72c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x21f72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21f730: 0x24060e10  addiu       $a2, $zero, 0xE10
    ctx->pc = 0x21f730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x21f734: 0xc0940e4  jal         func_250390
    ctx->pc = 0x21F734u;
    SET_GPR_U32(ctx, 31, 0x21F73Cu);
    ctx->pc = 0x250390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250390u, 0x21F734u, 0x21F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F73Cu;
label_21f73c:
    // 0x21f73c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x21f73cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21f740: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x21f740u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x21f744: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x21f744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21f748: 0x8c700150  lw          $s0, 0x150($v1)
    ctx->pc = 0x21f748u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x21f74c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x21f74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21f750: 0x9463003c  lhu         $v1, 0x3C($v1)
    ctx->pc = 0x21f750u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x21f754: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21f754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21f758: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x21f758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x21f75c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f75cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f760: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x21f760u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21f764: 0x0  nop
    ctx->pc = 0x21f764u;
    // NOP
    // 0x21f768: 0x0  nop
    ctx->pc = 0x21f768u;
    // NOP
    // 0x21f76c: 0x1812  mflo        $v1
    ctx->pc = 0x21f76cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x21f770: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21f770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f774: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f774u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f778: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x21f778u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f77c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x21f77cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x21f780: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x21f780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x21f784: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21f784u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21f788: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21f788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21f78c: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x21f78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x21f790: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21F790u;
    {
        const bool branch_taken_0x21f790 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21f790) {
            ctx->pc = 0x21F7A4u;
            goto label_21f7a4;
        }
    }
    ctx->pc = 0x21F798u;
    // 0x21f798: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F798u;
    {
        const bool branch_taken_0x21f798 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f798) {
            ctx->pc = 0x21F7A4u;
            goto label_21f7a4;
        }
    }
    ctx->pc = 0x21F7A0u;
    // 0x21f7a0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x21f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_21f7a4:
    // 0x21f7a4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21f7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f7a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f7a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f7ac: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x21f7acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f7b0: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21f7b0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x21f7b4: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x21f7b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21f7b8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21f7b8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21f7bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f7c0: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x21F7C0u;
    {
        const bool branch_taken_0x21f7c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f7c0) {
            ctx->pc = 0x21F824u;
            goto label_21f824;
        }
    }
    ctx->pc = 0x21F7C8u;
    // 0x21f7c8: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f7cc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f7d0: 0x9063003b  lbu         $v1, 0x3B($v1)
    ctx->pc = 0x21f7d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 59)));
    // 0x21f7d4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21f7d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21f7d8: 0x87a3006c  lh          $v1, 0x6C($sp)
    ctx->pc = 0x21f7d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21f7dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21f7dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21f7e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21f7e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21f7e4: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x21F7E4u;
    {
        const bool branch_taken_0x21f7e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f7e4) {
            ctx->pc = 0x21F824u;
            goto label_21f824;
        }
    }
    ctx->pc = 0x21F7ECu;
    // 0x21f7ec: 0x83a4006e  lb          $a0, 0x6E($sp)
    ctx->pc = 0x21f7ecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x21f7f0: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f7f4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f7f8: 0xa064003b  sb          $a0, 0x3B($v1)
    ctx->pc = 0x21f7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 59), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f7fc: 0x83a4006e  lb          $a0, 0x6E($sp)
    ctx->pc = 0x21f7fcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x21f800: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f804: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f808: 0xa064003c  sb          $a0, 0x3C($v1)
    ctx->pc = 0x21f808u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f80c: 0x83a4006e  lb          $a0, 0x6E($sp)
    ctx->pc = 0x21f80cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x21f810: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f814: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f818: 0xa064003d  sb          $a0, 0x3D($v1)
    ctx->pc = 0x21f818u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f81c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x21F81Cu;
    {
        const bool branch_taken_0x21f81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f81c) {
            ctx->pc = 0x21F8B8u;
            goto label_21f8b8;
        }
    }
    ctx->pc = 0x21F824u;
label_21f824:
    // 0x21f824: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x21f824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21f828: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21f828u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21f82c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f830: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x21F830u;
    {
        const bool branch_taken_0x21f830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f830) {
            ctx->pc = 0x21F888u;
            goto label_21f888;
        }
    }
    ctx->pc = 0x21F838u;
    // 0x21f838: 0x83a3006c  lb          $v1, 0x6C($sp)
    ctx->pc = 0x21f838u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21f83c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21f83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21f840: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21f840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21f844: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f848: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f84c: 0xa064003b  sb          $a0, 0x3B($v1)
    ctx->pc = 0x21f84cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 59), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f850: 0x83a3006c  lb          $v1, 0x6C($sp)
    ctx->pc = 0x21f850u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21f854: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21f854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21f858: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21f858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21f85c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f860: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f864: 0xa064003c  sb          $a0, 0x3C($v1)
    ctx->pc = 0x21f864u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f868: 0x83a3006c  lb          $v1, 0x6C($sp)
    ctx->pc = 0x21f868u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21f86c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21f86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21f870: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21f870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21f874: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f878: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f87c: 0xa064003d  sb          $a0, 0x3D($v1)
    ctx->pc = 0x21f87cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f880: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21F880u;
    {
        const bool branch_taken_0x21f880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f880) {
            ctx->pc = 0x21F8B8u;
            goto label_21f8b8;
        }
    }
    ctx->pc = 0x21F888u;
label_21f888:
    // 0x21f888: 0x83a4006c  lb          $a0, 0x6C($sp)
    ctx->pc = 0x21f888u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21f88c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f890: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f894: 0xa064003b  sb          $a0, 0x3B($v1)
    ctx->pc = 0x21f894u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 59), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f898: 0x83a4006c  lb          $a0, 0x6C($sp)
    ctx->pc = 0x21f898u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21f89c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f8a0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f8a4: 0xa064003c  sb          $a0, 0x3C($v1)
    ctx->pc = 0x21f8a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f8a8: 0x83a4006c  lb          $a0, 0x6C($sp)
    ctx->pc = 0x21f8a8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21f8ac: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x21f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x21f8b0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21f8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21f8b4: 0xa064003d  sb          $a0, 0x3D($v1)
    ctx->pc = 0x21f8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 4));
label_21f8b8:
    // 0x21f8b8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21f8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f8bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21f8bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21f8c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21f8c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f8c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21f8c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f8c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f8cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f8d0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x21f8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x21f8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x21F8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F8DCu;
    // 0x21f8dc: 0x0  nop
    ctx->pc = 0x21f8dcu;
    // NOP
    ctx->pc = 0x21f8e0u;
}
