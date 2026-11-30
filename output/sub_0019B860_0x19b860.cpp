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

// Function: sub_0019B860
// Address: 0x19b860 - 0x19b960
void sub_0019B860_0x19b860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B860_0x19b860");
#endif

    switch (ctx->pc) {
        case 0x19b874u: goto label_19b874;
        case 0x19b938u: goto label_19b938;
        case 0x19b940u: goto label_19b940;
        default: break;
    }

    ctx->pc = 0x19b860u;

    // 0x19b860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b86c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x19B86Cu;
    SET_GPR_U32(ctx, 31, 0x19B874u);
    ctx->pc = 0x19B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B86Cu;
    // 0x19b870: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x19B86Cu, 0x19B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B874u;
label_19b874:
    // 0x19b874: 0x860310b6  lh          $v1, 0x10B6($s0)
    ctx->pc = 0x19b874u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19b878: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19b878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19b87c: 0x860410a8  lh          $a0, 0x10A8($s0)
    ctx->pc = 0x19b87cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4264)));
    // 0x19b880: 0x240500df  addiu       $a1, $zero, 0xDF
    ctx->pc = 0x19b880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x19b884: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x19b884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x19b888: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19b888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19b88c: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19b88cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19b890: 0xa424ea84  sh          $a0, -0x157C($at)
    ctx->pc = 0x19b890u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961796), (uint16_t)GPR_U32(ctx, 4));
    // 0x19b894: 0x860310b6  lh          $v1, 0x10B6($s0)
    ctx->pc = 0x19b894u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19b898: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19b898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19b89c: 0x860410aa  lh          $a0, 0x10AA($s0)
    ctx->pc = 0x19b89cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4266)));
    // 0x19b8a0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x19b8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x19b8a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19b8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19b8a8: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19b8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19b8ac: 0xa424ea88  sh          $a0, -0x1578($at)
    ctx->pc = 0x19b8acu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961800), (uint16_t)GPR_U32(ctx, 4));
    // 0x19b8b0: 0x860310b6  lh          $v1, 0x10B6($s0)
    ctx->pc = 0x19b8b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19b8b4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19b8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19b8b8: 0x860410ac  lh          $a0, 0x10AC($s0)
    ctx->pc = 0x19b8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4268)));
    // 0x19b8bc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x19b8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x19b8c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19b8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19b8c4: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19b8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19b8c8: 0xa424ea8c  sh          $a0, -0x1574($at)
    ctx->pc = 0x19b8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961804), (uint16_t)GPR_U32(ctx, 4));
    // 0x19b8cc: 0x860310b6  lh          $v1, 0x10B6($s0)
    ctx->pc = 0x19b8ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19b8d0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19b8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19b8d4: 0x820410ae  lb          $a0, 0x10AE($s0)
    ctx->pc = 0x19b8d4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4270)));
    // 0x19b8d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19b8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19b8dc: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19b8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19b8e0: 0xa024f1a0  sb          $a0, -0xE60($at)
    ctx->pc = 0x19b8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963616), (uint8_t)GPR_U32(ctx, 4));
    // 0x19b8e4: 0x860310b6  lh          $v1, 0x10B6($s0)
    ctx->pc = 0x19b8e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19b8e8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19b8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19b8ec: 0x820410b0  lb          $a0, 0x10B0($s0)
    ctx->pc = 0x19b8ecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4272)));
    // 0x19b8f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19b8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19b8f4: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19b8f4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19b8f8: 0xa024f1a2  sb          $a0, -0xE5E($at)
    ctx->pc = 0x19b8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963618), (uint8_t)GPR_U32(ctx, 4));
    // 0x19b8fc: 0x860310b6  lh          $v1, 0x10B6($s0)
    ctx->pc = 0x19b8fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19b900: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19b900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19b904: 0x820410b2  lb          $a0, 0x10B2($s0)
    ctx->pc = 0x19b904u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4274)));
    // 0x19b908: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19b908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19b90c: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x19b90cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x19b910: 0xa024f1a4  sb          $a0, -0xE5C($at)
    ctx->pc = 0x19b910u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963620), (uint8_t)GPR_U32(ctx, 4));
    // 0x19b914: 0x860310b6  lh          $v1, 0x10B6($s0)
    ctx->pc = 0x19b914u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19b918: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19b918u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x19b91c: 0x820410b4  lb          $a0, 0x10B4($s0)
    ctx->pc = 0x19b91cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4276)));
    // 0x19b920: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19b920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19b924: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x19b924u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x19b928: 0xa024f1a6  sb          $a0, -0xE5A($at)
    ctx->pc = 0x19b928u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294963622), (uint8_t)GPR_U32(ctx, 4));
    // 0x19b92c: 0x860410b6  lh          $a0, 0x10B6($s0)
    ctx->pc = 0x19b92cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4278)));
    // 0x19b930: 0xc04b3d8  jal         func_12CF60
    ctx->pc = 0x19B930u;
    SET_GPR_U32(ctx, 31, 0x19B938u);
    ctx->pc = 0x19B934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B930u;
    // 0x19b934: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF60u, 0x19B930u, 0x19B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B938u;
label_19b938:
    // 0x19b938: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19B938u;
    SET_GPR_U32(ctx, 31, 0x19B940u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19B938u, 0x19B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B940u;
label_19b940:
    // 0x19b940: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b944: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19b944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b948: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19b948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b94c: 0x3e00008  jr          $ra
    ctx->pc = 0x19B94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B94Cu;
        // 0x19b950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B954u;
    // 0x19b954: 0x0  nop
    ctx->pc = 0x19b954u;
    // NOP
    // 0x19b958: 0x0  nop
    ctx->pc = 0x19b958u;
    // NOP
    // 0x19b95c: 0x0  nop
    ctx->pc = 0x19b95cu;
    // NOP
    ctx->pc = 0x19b960u;
}
