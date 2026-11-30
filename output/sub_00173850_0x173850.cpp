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

// Function: sub_00173850
// Address: 0x173850 - 0x173970
void sub_00173850_0x173850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173850_0x173850");
#endif

    switch (ctx->pc) {
        case 0x173870u: goto label_173870;
        case 0x17389cu: goto label_17389c;
        default: break;
    }

    ctx->pc = 0x173850u;

    // 0x173850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x173850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x173854: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x173854u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x173858: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x173858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17385c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x17385cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x173860: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x173860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x173864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173868: 0xc05c654  jal         func_171950
    ctx->pc = 0x173868u;
    SET_GPR_U32(ctx, 31, 0x173870u);
    ctx->pc = 0x17386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173868u;
    // 0x17386c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171950u, 0x173868u, 0x173870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173870u;
label_173870:
    // 0x173870: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x173870u;
    {
        const bool branch_taken_0x173870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173870) {
            ctx->pc = 0x173960u;
            goto label_173960;
        }
    }
    ctx->pc = 0x173878u;
    // 0x173878: 0xac500304  sw          $s0, 0x304($v0)
    ctx->pc = 0x173878u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 772), GPR_U32(ctx, 16));
    // 0x17387c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x17387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x173880: 0xa4430358  sh          $v1, 0x358($v0)
    ctx->pc = 0x173880u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 856), (uint16_t)GPR_U32(ctx, 3));
    // 0x173884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x173884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173888: 0xa443035a  sh          $v1, 0x35A($v0)
    ctx->pc = 0x173888u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 858), (uint16_t)GPR_U32(ctx, 3));
    // 0x17388c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17388cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173890: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x173890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x173894: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x173894u;
    {
        const bool branch_taken_0x173894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x173898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173894u;
        // 0x173898: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173894) {
            ctx->pc = 0x173944u;
            goto label_173944;
        }
    }
    ctx->pc = 0x17389Cu;
label_17389c:
    // 0x17389c: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x17389cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x1738a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1738a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1738a4: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x1738a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x1738a8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1738a8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1738ac: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x1738acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1738b0: 0xace00088  sw          $zero, 0x88($a3)
    ctx->pc = 0x1738b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 136), GPR_U32(ctx, 0));
    // 0x1738b4: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x1738b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x1738b8: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x1738b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1738bc: 0xa4e40084  sh          $a0, 0x84($a3)
    ctx->pc = 0x1738bcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 132), (uint16_t)GPR_U32(ctx, 4));
    // 0x1738c0: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x1738c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x1738c4: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x1738c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1738c8: 0xace0008c  sw          $zero, 0x8C($a3)
    ctx->pc = 0x1738c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 140), GPR_U32(ctx, 0));
    // 0x1738cc: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x1738ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x1738d0: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x1738d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1738d4: 0xa0e30115  sb          $v1, 0x115($a3)
    ctx->pc = 0x1738d4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 277), (uint8_t)GPR_U32(ctx, 3));
    // 0x1738d8: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x1738d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x1738dc: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x1738dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1738e0: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x1738e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1738e4: 0xace800d8  sw          $t0, 0xD8($a3)
    ctx->pc = 0x1738e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 216), GPR_U32(ctx, 8));
    // 0x1738e8: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x1738e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x1738ec: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x1738ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1738f0: 0xace000dc  sw          $zero, 0xDC($a3)
    ctx->pc = 0x1738f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 220), GPR_U32(ctx, 0));
    // 0x1738f4: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x1738f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x1738f8: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x1738f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1738fc: 0xa0e3011a  sb          $v1, 0x11A($a3)
    ctx->pc = 0x1738fcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 282), (uint8_t)GPR_U32(ctx, 3));
    // 0x173900: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173900u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173904: 0x86080010  lh          $t0, 0x10($s0)
    ctx->pc = 0x173904u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x173908: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x17390c: 0xa4e800d4  sh          $t0, 0xD4($a3)
    ctx->pc = 0x17390cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 212), (uint16_t)GPR_U32(ctx, 8));
    // 0x173910: 0x8c480300  lw          $t0, 0x300($v0)
    ctx->pc = 0x173910u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173914: 0x7a070000  lq          $a3, 0x0($s0)
    ctx->pc = 0x173914u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173918: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x173918u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x17391c: 0x7d0700a0  sq          $a3, 0xA0($t0)
    ctx->pc = 0x17391cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 160), GPR_VEC(ctx, 7));
    // 0x173920: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173924: 0x86080014  lh          $t0, 0x14($s0)
    ctx->pc = 0x173924u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x173928: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x17392c: 0xa4e80086  sh          $t0, 0x86($a3)
    ctx->pc = 0x17392cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 134), (uint16_t)GPR_U32(ctx, 8));
    // 0x173930: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x173930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x173934: 0x8c470300  lw          $a3, 0x300($v0)
    ctx->pc = 0x173934u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 768)));
    // 0x173938: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x173938u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x17393c: 0xa0e0011b  sb          $zero, 0x11B($a3)
    ctx->pc = 0x17393cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 283), (uint8_t)GPR_U32(ctx, 0));
    // 0x173940: 0x24c60130  addiu       $a2, $a2, 0x130
    ctx->pc = 0x173940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 304));
label_173944:
    // 0x173944: 0x0  nop
    ctx->pc = 0x173944u;
    // NOP
    // 0x173948: 0x8c470308  lw          $a3, 0x308($v0)
    ctx->pc = 0x173948u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 776)));
    // 0x17394c: 0x5443c  dsll32      $t0, $a1, 16
    ctx->pc = 0x17394cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 16));
    // 0x173950: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x173950u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x173954: 0x107382a  slt         $a3, $t0, $a3
    ctx->pc = 0x173954u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x173958: 0x14e0ffd0  bnez        $a3, . + 4 + (-0x30 << 2)
    ctx->pc = 0x173958u;
    {
        const bool branch_taken_0x173958 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x173958) {
            ctx->pc = 0x17389Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17389c;
        }
    }
    ctx->pc = 0x173960u;
label_173960:
    // 0x173960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x173960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x173964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x173964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173968: 0x3e00008  jr          $ra
    ctx->pc = 0x173968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173968u;
        // 0x17396c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x173968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173970u;
}
