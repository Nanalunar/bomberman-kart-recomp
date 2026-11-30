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

// Function: sub_002128C0
// Address: 0x2128c0 - 0x212a80
void sub_002128C0_0x2128c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002128C0_0x2128c0");
#endif

    switch (ctx->pc) {
        case 0x212910u: goto label_212910;
        case 0x21292cu: goto label_21292c;
        case 0x212948u: goto label_212948;
        case 0x212998u: goto label_212998;
        case 0x2129b0u: goto label_2129b0;
        case 0x2129e0u: goto label_2129e0;
        case 0x212a3cu: goto label_212a3c;
        case 0x212a54u: goto label_212a54;
        default: break;
    }

    ctx->pc = 0x2128c0u;

    // 0x2128c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2128c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2128c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2128c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2128c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2128c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2128cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2128ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2128d0: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x2128d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x2128d4: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x2128d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x2128d8: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x2128d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x2128dc: 0x84231ca8  lh          $v1, 0x1CA8($at)
    ctx->pc = 0x2128dcu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x281CA8u));
    // 0x2128e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2128e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2128e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2128e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2128e8: 0x1060005d  beqz        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x2128E8u;
    {
        const bool branch_taken_0x2128e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2128e8) {
            ctx->pc = 0x212A60u;
            goto label_212a60;
        }
    }
    ctx->pc = 0x2128F0u;
    // 0x2128f0: 0xa780930c  sh          $zero, -0x6CF4($gp)
    ctx->pc = 0x2128f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939404), (uint16_t)GPR_U32(ctx, 0));
    // 0x2128f4: 0xa7809308  sh          $zero, -0x6CF8($gp)
    ctx->pc = 0x2128f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939400), (uint16_t)GPR_U32(ctx, 0));
    // 0x2128f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2128f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2128fc: 0xa78292ac  sh          $v0, -0x6D54($gp)
    ctx->pc = 0x2128fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939308), (uint16_t)GPR_U32(ctx, 2));
    // 0x212900: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x212900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x212904: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x212904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x212908: 0xc085960  jal         func_216580
    ctx->pc = 0x212908u;
    SET_GPR_U32(ctx, 31, 0x212910u);
    ctx->pc = 0x216580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216580u, 0x212908u, 0x212910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212910u;
label_212910:
    // 0x212910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x212910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212914: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x212914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212918: 0x12030051  beq         $s0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x212918u;
    {
        const bool branch_taken_0x212918 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x212918) {
            ctx->pc = 0x212A60u;
            goto label_212a60;
        }
    }
    ctx->pc = 0x212920u;
    // 0x212920: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x212920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212924: 0xc0859a8  jal         func_2166A0
    ctx->pc = 0x212924u;
    SET_GPR_U32(ctx, 31, 0x21292Cu);
    ctx->pc = 0x2166A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2166A0u, 0x212924u, 0x21292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21292Cu;
label_21292c:
    // 0x21292c: 0xa2020028  sb          $v0, 0x28($s0)
    ctx->pc = 0x21292cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x212930: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x212930u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212934: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x212934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x212938: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212938u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21293c: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x21293cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212940: 0xc085ab4  jal         func_216AD0
    ctx->pc = 0x212940u;
    SET_GPR_U32(ctx, 31, 0x212948u);
    ctx->pc = 0x216AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216AD0u, 0x212940u, 0x212948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212948u;
label_212948:
    // 0x212948: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x212948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21294c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x21294cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x212950: 0x87829304  lh          $v0, -0x6CFC($gp)
    ctx->pc = 0x212950u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939396)));
    // 0x212954: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x212954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x212958: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212958u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21295c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21295cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212960: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x212960u;
    {
        const bool branch_taken_0x212960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x212960) {
            ctx->pc = 0x2129B0u;
            goto label_2129b0;
        }
    }
    ctx->pc = 0x212968u;
    // 0x212968: 0x878292f8  lh          $v0, -0x6D08($gp)
    ctx->pc = 0x212968u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939384)));
    // 0x21296c: 0xa7829368  sh          $v0, -0x6C98($gp)
    ctx->pc = 0x21296cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939496), (uint16_t)GPR_U32(ctx, 2));
    // 0x212970: 0x878292fc  lh          $v0, -0x6D04($gp)
    ctx->pc = 0x212970u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939388)));
    // 0x212974: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x212974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x212978: 0xa7829364  sh          $v0, -0x6C9C($gp)
    ctx->pc = 0x212978u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939492), (uint16_t)GPR_U32(ctx, 2));
    // 0x21297c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x21297cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x212980: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x212980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x212984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x212984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212988: 0x8f869384  lw          $a2, -0x6C7C($gp)
    ctx->pc = 0x212988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x21298c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x21298cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212990: 0xc0861f4  jal         func_2187D0
    ctx->pc = 0x212990u;
    SET_GPR_U32(ctx, 31, 0x212998u);
    ctx->pc = 0x2187D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2187D0u, 0x212990u, 0x212998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212998u;
label_212998:
    // 0x212998: 0x87829368  lh          $v0, -0x6C98($gp)
    ctx->pc = 0x212998u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x21299c: 0xa7829300  sh          $v0, -0x6D00($gp)
    ctx->pc = 0x21299cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939392), (uint16_t)GPR_U32(ctx, 2));
    // 0x2129a0: 0x87829364  lh          $v0, -0x6C9C($gp)
    ctx->pc = 0x2129a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x2129a4: 0xa78292fc  sh          $v0, -0x6D04($gp)
    ctx->pc = 0x2129a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939388), (uint16_t)GPR_U32(ctx, 2));
    // 0x2129a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2129A8u;
    {
        const bool branch_taken_0x2129a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2129a8) {
            ctx->pc = 0x2129B8u;
            goto label_2129b8;
        }
    }
    ctx->pc = 0x2129B0u;
label_2129b0:
    // 0x2129b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2129b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2129b4: 0xa7829304  sh          $v0, -0x6CFC($gp)
    ctx->pc = 0x2129b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939396), (uint16_t)GPR_U32(ctx, 2));
label_2129b8:
    // 0x2129b8: 0x87829300  lh          $v0, -0x6D00($gp)
    ctx->pc = 0x2129b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939392)));
    // 0x2129bc: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x2129bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x2129c0: 0x878292fc  lh          $v0, -0x6D04($gp)
    ctx->pc = 0x2129c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939388)));
    // 0x2129c4: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x2129c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x2129c8: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x2129c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x2129cc: 0xa2000027  sb          $zero, 0x27($s0)
    ctx->pc = 0x2129ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x2129d0: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x2129d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x2129d4: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x2129d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x2129d8: 0xc0833a8  jal         func_20CEA0
    ctx->pc = 0x2129D8u;
    SET_GPR_U32(ctx, 31, 0x2129E0u);
    ctx->pc = 0x20CEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CEA0u, 0x2129D8u, 0x2129E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2129E0u;
label_2129e0:
    // 0x2129e0: 0x87839368  lh          $v1, -0x6C98($gp)
    ctx->pc = 0x2129e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939496)));
    // 0x2129e4: 0xa7839300  sh          $v1, -0x6D00($gp)
    ctx->pc = 0x2129e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939392), (uint16_t)GPR_U32(ctx, 3));
    // 0x2129e8: 0x87839364  lh          $v1, -0x6C9C($gp)
    ctx->pc = 0x2129e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939492)));
    // 0x2129ec: 0xa78392fc  sh          $v1, -0x6D04($gp)
    ctx->pc = 0x2129ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939388), (uint16_t)GPR_U32(ctx, 3));
    // 0x2129f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2129f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2129f4: 0xa7839320  sh          $v1, -0x6CE0($gp)
    ctx->pc = 0x2129f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939424), (uint16_t)GPR_U32(ctx, 3));
    // 0x2129f8: 0xa780931c  sh          $zero, -0x6CE4($gp)
    ctx->pc = 0x2129f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939420), (uint16_t)GPR_U32(ctx, 0));
    // 0x2129fc: 0xa78092d4  sh          $zero, -0x6D2C($gp)
    ctx->pc = 0x2129fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939348), (uint16_t)GPR_U32(ctx, 0));
    // 0x212a00: 0x87839310  lh          $v1, -0x6CF0($gp)
    ctx->pc = 0x212a00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x212a04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x212a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x212a08: 0xa7839310  sh          $v1, -0x6CF0($gp)
    ctx->pc = 0x212a08u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939408), (uint16_t)GPR_U32(ctx, 3));
    // 0x212a0c: 0x87839310  lh          $v1, -0x6CF0($gp)
    ctx->pc = 0x212a0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x212a10: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x212a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x212a14: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212a14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x212a18: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x212a18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x212a1c: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x212A1Cu;
    {
        const bool branch_taken_0x212a1c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x212a1c) {
            ctx->pc = 0x212A60u;
            goto label_212a60;
        }
    }
    ctx->pc = 0x212A24u;
    // 0x212a24: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x212a24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x212a28: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x212a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x212a2c: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212a30: 0x8c251c70  lw          $a1, 0x1C70($at)
    ctx->pc = 0x212a30u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x281C70u));
    // 0x212a34: 0xc086164  jal         func_218590
    ctx->pc = 0x212A34u;
    SET_GPR_U32(ctx, 31, 0x212A3Cu);
    ctx->pc = 0x218590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218590u, 0x212A34u, 0x212A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212A3Cu;
label_212a3c:
    // 0x212a3c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x212a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x212a40: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x212a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x212a44: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212a48: 0x8c251c70  lw          $a1, 0x1C70($at)
    ctx->pc = 0x212a48u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x281C70u));
    // 0x212a4c: 0xc085a74  jal         func_2169D0
    ctx->pc = 0x212A4Cu;
    SET_GPR_U32(ctx, 31, 0x212A54u);
    ctx->pc = 0x2169D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2169D0u, 0x212A4Cu, 0x212A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212A54u;
label_212a54:
    // 0x212a54: 0x87839310  lh          $v1, -0x6CF0($gp)
    ctx->pc = 0x212a54u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x212a58: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x212a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x212a5c: 0xa7839310  sh          $v1, -0x6CF0($gp)
    ctx->pc = 0x212a5cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939408), (uint16_t)GPR_U32(ctx, 3));
label_212a60:
    // 0x212a60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x212a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212a64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x212a64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212a68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212a6c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x212a6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x212a70: 0x3e00008  jr          $ra
    ctx->pc = 0x212A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212A78u;
    // 0x212a78: 0x0  nop
    ctx->pc = 0x212a78u;
    // NOP
    // 0x212a7c: 0x0  nop
    ctx->pc = 0x212a7cu;
    // NOP
    ctx->pc = 0x212a80u;
}
