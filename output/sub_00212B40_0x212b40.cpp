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

// Function: sub_00212B40
// Address: 0x212b40 - 0x212d10
void sub_00212B40_0x212b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212B40_0x212b40");
#endif

    switch (ctx->pc) {
        case 0x212b98u: goto label_212b98;
        case 0x212ba8u: goto label_212ba8;
        case 0x212bfcu: goto label_212bfc;
        case 0x212c18u: goto label_212c18;
        case 0x212c34u: goto label_212c34;
        case 0x212c64u: goto label_212c64;
        case 0x212c98u: goto label_212c98;
        case 0x212ca4u: goto label_212ca4;
        default: break;
    }

    ctx->pc = 0x212b40u;

    // 0x212b40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x212b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x212b44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x212b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x212b48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x212b4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212b50: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x212b50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x212b54: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x212b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x212b58: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212b5c: 0x84231ca8  lh          $v1, 0x1CA8($at)
    ctx->pc = 0x212b5cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x281CA8u));
    // 0x212b60: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x212b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x212b64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212b64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x212b68: 0x10600062  beqz        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x212B68u;
    {
        const bool branch_taken_0x212b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212b68) {
            ctx->pc = 0x212CF4u;
            goto label_212cf4;
        }
    }
    ctx->pc = 0x212B70u;
    // 0x212b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x212b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212b74: 0xa782930c  sh          $v0, -0x6CF4($gp)
    ctx->pc = 0x212b74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939404), (uint16_t)GPR_U32(ctx, 2));
    // 0x212b78: 0xa7809308  sh          $zero, -0x6CF8($gp)
    ctx->pc = 0x212b78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939400), (uint16_t)GPR_U32(ctx, 0));
    // 0x212b7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x212b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212b80: 0xa78292ac  sh          $v0, -0x6D54($gp)
    ctx->pc = 0x212b80u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939308), (uint16_t)GPR_U32(ctx, 2));
    // 0x212b84: 0xa7809318  sh          $zero, -0x6CE8($gp)
    ctx->pc = 0x212b84u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939416), (uint16_t)GPR_U32(ctx, 0));
    // 0x212b88: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x212b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x212b8c: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x212b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x212b90: 0xc085a44  jal         func_216910
    ctx->pc = 0x212B90u;
    SET_GPR_U32(ctx, 31, 0x212B98u);
    ctx->pc = 0x216910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216910u, 0x212B90u, 0x212B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212B98u;
label_212b98:
    // 0x212b98: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x212b98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x212b9c: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x212b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x212ba0: 0xc086108  jal         func_218420
    ctx->pc = 0x212BA0u;
    SET_GPR_U32(ctx, 31, 0x212BA8u);
    ctx->pc = 0x218420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218420u, 0x212BA0u, 0x212BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212BA8u;
label_212ba8:
    // 0x212ba8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212bac: 0xac201c78  sw          $zero, 0x1C78($at)
    ctx->pc = 0x212bacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281C78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x281C78u, _value); } while (0);
    // 0x212bb0: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212bb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212bb4: 0xac201c7c  sw          $zero, 0x1C7C($at)
    ctx->pc = 0x212bb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281C7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x281C7Cu, _value); } while (0);
    // 0x212bb8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212bbc: 0xac201c70  sw          $zero, 0x1C70($at)
    ctx->pc = 0x212bbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281C70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x281C70u, _value); } while (0);
    // 0x212bc0: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212bc4: 0xac201c74  sw          $zero, 0x1C74($at)
    ctx->pc = 0x212bc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281C74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x281C74u, _value); } while (0);
    // 0x212bc8: 0xa7809310  sh          $zero, -0x6CF0($gp)
    ctx->pc = 0x212bc8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939408), (uint16_t)GPR_U32(ctx, 0));
    // 0x212bcc: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212bd0: 0xa4201cb0  sh          $zero, 0x1CB0($at)
    ctx->pc = 0x212bd0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281CB0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281CB0u, _value); } while (0);
    // 0x212bd4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212bd8: 0xa4201cb2  sh          $zero, 0x1CB2($at)
    ctx->pc = 0x212bd8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281CB2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281CB2u, _value); } while (0);
    // 0x212bdc: 0x878292f8  lh          $v0, -0x6D08($gp)
    ctx->pc = 0x212bdcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939384)));
    // 0x212be0: 0xa7829300  sh          $v0, -0x6D00($gp)
    ctx->pc = 0x212be0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939392), (uint16_t)GPR_U32(ctx, 2));
    // 0x212be4: 0x878292f4  lh          $v0, -0x6D0C($gp)
    ctx->pc = 0x212be4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x212be8: 0xa78292fc  sh          $v0, -0x6D04($gp)
    ctx->pc = 0x212be8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939388), (uint16_t)GPR_U32(ctx, 2));
    // 0x212bec: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x212becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x212bf0: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x212bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x212bf4: 0xc085960  jal         func_216580
    ctx->pc = 0x212BF4u;
    SET_GPR_U32(ctx, 31, 0x212BFCu);
    ctx->pc = 0x216580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216580u, 0x212BF4u, 0x212BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212BFCu;
label_212bfc:
    // 0x212bfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x212bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212c00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x212c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212c04: 0x1203003b  beq         $s0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x212C04u;
    {
        const bool branch_taken_0x212c04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x212c04) {
            ctx->pc = 0x212CF4u;
            goto label_212cf4;
        }
    }
    ctx->pc = 0x212C0Cu;
    // 0x212c0c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x212c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212c10: 0xc0859a8  jal         func_2166A0
    ctx->pc = 0x212C10u;
    SET_GPR_U32(ctx, 31, 0x212C18u);
    ctx->pc = 0x2166A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2166A0u, 0x212C10u, 0x212C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212C18u;
label_212c18:
    // 0x212c18: 0xa2020028  sb          $v0, 0x28($s0)
    ctx->pc = 0x212c18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x212c1c: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x212c1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212c20: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x212c20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x212c24: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212c24u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x212c28: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x212c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212c2c: 0xc085ab4  jal         func_216AD0
    ctx->pc = 0x212C2Cu;
    SET_GPR_U32(ctx, 31, 0x212C34u);
    ctx->pc = 0x216AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216AD0u, 0x212C2Cu, 0x212C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212C34u;
label_212c34:
    // 0x212c34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x212c34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212c38: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x212c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x212c3c: 0x87829300  lh          $v0, -0x6D00($gp)
    ctx->pc = 0x212c3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939392)));
    // 0x212c40: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x212c40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x212c44: 0x878292fc  lh          $v0, -0x6D04($gp)
    ctx->pc = 0x212c44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939388)));
    // 0x212c48: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x212c48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x212c4c: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x212c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x212c50: 0xa2000027  sb          $zero, 0x27($s0)
    ctx->pc = 0x212c50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x212c54: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x212c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x212c58: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x212c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x212c5c: 0xc0833a8  jal         func_20CEA0
    ctx->pc = 0x212C5Cu;
    SET_GPR_U32(ctx, 31, 0x212C64u);
    ctx->pc = 0x20CEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CEA0u, 0x212C5Cu, 0x212C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212C64u;
label_212c64:
    // 0x212c64: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x212c64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x212c68: 0xa7839300  sh          $v1, -0x6D00($gp)
    ctx->pc = 0x212c68u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939392), (uint16_t)GPR_U32(ctx, 3));
    // 0x212c6c: 0x87839364  lh          $v1, -0x6C9C($gp)
    ctx->pc = 0x212c6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x212c70: 0xa78392fc  sh          $v1, -0x6D04($gp)
    ctx->pc = 0x212c70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939388), (uint16_t)GPR_U32(ctx, 3));
    // 0x212c74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x212c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212c78: 0xa7839320  sh          $v1, -0x6CE0($gp)
    ctx->pc = 0x212c78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939424), (uint16_t)GPR_U32(ctx, 3));
    // 0x212c7c: 0xa780931c  sh          $zero, -0x6CE4($gp)
    ctx->pc = 0x212c7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939420), (uint16_t)GPR_U32(ctx, 0));
    // 0x212c80: 0xa78092d4  sh          $zero, -0x6D2C($gp)
    ctx->pc = 0x212c80u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939348), (uint16_t)GPR_U32(ctx, 0));
    // 0x212c84: 0x87839310  lh          $v1, -0x6CF0($gp)
    ctx->pc = 0x212c84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x212c88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x212c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x212c8c: 0xa7839310  sh          $v1, -0x6CF0($gp)
    ctx->pc = 0x212c8cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939408), (uint16_t)GPR_U32(ctx, 3));
    // 0x212c90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x212C90u;
    {
        const bool branch_taken_0x212c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212c90) {
            ctx->pc = 0x212CA4u;
            goto label_212ca4;
        }
    }
    ctx->pc = 0x212C98u;
label_212c98:
    // 0x212c98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x212c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212c9c: 0xc0821d8  jal         func_208760
    ctx->pc = 0x212C9Cu;
    SET_GPR_U32(ctx, 31, 0x212CA4u);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x212C9Cu, 0x212CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212CA4u;
label_212ca4:
    // 0x212ca4: 0x0  nop
    ctx->pc = 0x212ca4u;
    // NOP
    // 0x212ca8: 0x87839320  lh          $v1, -0x6CE0($gp)
    ctx->pc = 0x212ca8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939424)));
    // 0x212cac: 0x0  nop
    ctx->pc = 0x212cacu;
    // NOP
    // 0x212cb0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x212CB0u;
    {
        const bool branch_taken_0x212cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x212cb0) {
            ctx->pc = 0x212C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212c98;
        }
    }
    ctx->pc = 0x212CB8u;
    // 0x212cb8: 0xa78092ac  sh          $zero, -0x6D54($gp)
    ctx->pc = 0x212cb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939308), (uint16_t)GPR_U32(ctx, 0));
    // 0x212cbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x212cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212cc0: 0xa7839304  sh          $v1, -0x6CFC($gp)
    ctx->pc = 0x212cc0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939396), (uint16_t)GPR_U32(ctx, 3));
    // 0x212cc4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212cc8: 0xa4201cf4  sh          $zero, 0x1CF4($at)
    ctx->pc = 0x212cc8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281CF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281CF4u, _value); } while (0);
    // 0x212ccc: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212cd0: 0xa4201d28  sh          $zero, 0x1D28($at)
    ctx->pc = 0x212cd0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D28u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D28u, _value); } while (0);
    // 0x212cd4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212cd8: 0xa4201d3a  sh          $zero, 0x1D3A($at)
    ctx->pc = 0x212cd8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D3Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D3Au, _value); } while (0);
    // 0x212cdc: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212cdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212ce0: 0xa4201d4c  sh          $zero, 0x1D4C($at)
    ctx->pc = 0x212ce0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D4Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D4Cu, _value); } while (0);
    // 0x212ce4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212ce8: 0xa4201d80  sh          $zero, 0x1D80($at)
    ctx->pc = 0x212ce8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D80u, _value); } while (0);
    // 0x212cec: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212cf0: 0xa4201d5e  sh          $zero, 0x1D5E($at)
    ctx->pc = 0x212cf0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D5Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D5Eu, _value); } while (0);
label_212cf4:
    // 0x212cf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x212cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212cf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x212cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212cfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212d00: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x212d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x212d04: 0x3e00008  jr          $ra
    ctx->pc = 0x212D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212D0Cu;
    // 0x212d0c: 0x0  nop
    ctx->pc = 0x212d0cu;
    // NOP
    ctx->pc = 0x212d10u;
}
