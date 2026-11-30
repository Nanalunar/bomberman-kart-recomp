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

// Function: sub_00205820
// Address: 0x205820 - 0x2059c0
void sub_00205820_0x205820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205820_0x205820");
#endif

    switch (ctx->pc) {
        case 0x20585cu: goto label_20585c;
        case 0x205868u: goto label_205868;
        case 0x20587cu: goto label_20587c;
        case 0x205960u: goto label_205960;
        case 0x205970u: goto label_205970;
        case 0x205980u: goto label_205980;
        case 0x20599cu: goto label_20599c;
        default: break;
    }

    ctx->pc = 0x205820u;

    // 0x205820: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x205820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x205824: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x205824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x205828: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x205828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20582c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205830: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x205830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x205834: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x205834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x205838: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x205838u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20583c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x20583cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x205840: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x205840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x205844: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x205844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x205848: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205848u;
    {
        const bool branch_taken_0x205848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x205848) {
            ctx->pc = 0x20585Cu;
            goto label_20585c;
        }
    }
    ctx->pc = 0x205850u;
    // 0x205850: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x205850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205854: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x205854u;
    {
        const bool branch_taken_0x205854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205854) {
            ctx->pc = 0x2059A4u;
            goto label_2059a4;
        }
    }
    ctx->pc = 0x20585Cu;
label_20585c:
    // 0x20585c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20585cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205860: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x205860u;
    SET_GPR_U32(ctx, 31, 0x205868u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x205860u, 0x205868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205868u;
label_205868:
    // 0x205868: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x205868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x20586c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x20586cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205870: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x205870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x205874: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x205874u;
    SET_GPR_U32(ctx, 31, 0x20587Cu);
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x205874u, 0x20587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20587Cu;
label_20587c:
    // 0x20587c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x20587cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x205880: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x205880u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x205884: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x205884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x205888: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x205888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x20588c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20588cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205890: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205894: 0xa7a20040  sh          $v0, 0x40($sp)
    ctx->pc = 0x205894u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x205898: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x205898u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x20589c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x20589cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2058a0: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x2058a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x2058a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2058a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2058a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2058a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2058ac: 0xa7a20042  sh          $v0, 0x42($sp)
    ctx->pc = 0x2058acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x2058b0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x2058b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2058b4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x2058b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2058b8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2058b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x2058bc: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x2058bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2058c0: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x2058c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2058c4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2058c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2058c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2058c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2058cc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2058ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2058d0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2058d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2058d4: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x2058d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x2058d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2058d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2058dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2058dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2058e0: 0xa7a20048  sh          $v0, 0x48($sp)
    ctx->pc = 0x2058e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x2058e4: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x2058e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2058e8: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x2058e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2058ec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2058ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2058f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2058f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2058f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2058f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2058f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2058f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2058fc: 0x24427fff  addiu       $v0, $v0, 0x7FFF
    ctx->pc = 0x2058fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32767));
    // 0x205900: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x205900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x205904: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205908: 0xa7a2004a  sh          $v0, 0x4A($sp)
    ctx->pc = 0x205908u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x20590c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x20590cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x205910: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x205910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x205914: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x205914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x205918: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x205918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20591c: 0xa3a20038  sb          $v0, 0x38($sp)
    ctx->pc = 0x20591cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x205920: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x205920u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x205924: 0xa3a20039  sb          $v0, 0x39($sp)
    ctx->pc = 0x205924u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x205928: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x205928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x20592c: 0xa3a2003a  sb          $v0, 0x3A($sp)
    ctx->pc = 0x20592cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x205930: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x205930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x205934: 0xa3a2003b  sb          $v0, 0x3B($sp)
    ctx->pc = 0x205934u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x205938: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x205938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x20593c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20593cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205940: 0x0  nop
    ctx->pc = 0x205940u;
    // NOP
    // 0x205944: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x205944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x205948: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x205948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20594c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x20594cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x205950: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x205950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x205954: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x205954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x205958: 0xc050adc  jal         func_142B70
    ctx->pc = 0x205958u;
    SET_GPR_U32(ctx, 31, 0x205960u);
    ctx->pc = 0x142B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B70u, 0x205958u, 0x205960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205960u;
label_205960:
    // 0x205960: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x205960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x205964: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x205964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205968: 0xc0813e0  jal         func_204F80
    ctx->pc = 0x205968u;
    SET_GPR_U32(ctx, 31, 0x205970u);
    ctx->pc = 0x204F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F80u, 0x205968u, 0x205970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205970u;
label_205970:
    // 0x205970: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x205970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x205974: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x205974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x205978: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x205978u;
    SET_GPR_U32(ctx, 31, 0x205980u);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x205978u, 0x205980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205980u;
label_205980:
    // 0x205980: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x205980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205984: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x205984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x205988: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x205988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20598c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20598cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205990: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x205990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205994: 0xc046d50  jal         func_11B540
    ctx->pc = 0x205994u;
    SET_GPR_U32(ctx, 31, 0x20599Cu);
    ctx->pc = 0x11B540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B540u, 0x205994u, 0x20599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20599Cu;
label_20599c:
    // 0x20599c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x20599cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2059a0: 0x0  nop
    ctx->pc = 0x2059a0u;
    // NOP
label_2059a4:
    // 0x2059a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2059a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2059a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2059a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2059ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2059acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2059b0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x2059b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2059b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2059B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2059B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2059BCu;
    // 0x2059bc: 0x0  nop
    ctx->pc = 0x2059bcu;
    // NOP
    ctx->pc = 0x2059c0u;
}
