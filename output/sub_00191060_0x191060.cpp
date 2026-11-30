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

// Function: sub_00191060
// Address: 0x191060 - 0x191130
void sub_00191060_0x191060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191060_0x191060");
#endif

    switch (ctx->pc) {
        case 0x1910dcu: goto label_1910dc;
        default: break;
    }

    ctx->pc = 0x191060u;

    // 0x191060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x191060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x191064: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x191064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191068: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x191068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19106c: 0x24420e88  addiu       $v0, $v0, 0xE88
    ctx->pc = 0x19106cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3720));
    // 0x191070: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x191070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x191074: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x191074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x191078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x191078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19107c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19107cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191080: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x191080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x191084: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x191084u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x191088: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x191088u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19108c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x19108cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x191090: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x191090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x191094: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x191094u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x191098: 0x24420e98  addiu       $v0, $v0, 0xE98
    ctx->pc = 0x191098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3736));
    // 0x19109c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19109cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1910a0: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1910a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1910a4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1910a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1910a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1910a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1910ac: 0x24420e78  addiu       $v0, $v0, 0xE78
    ctx->pc = 0x1910acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3704));
    // 0x1910b0: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1910b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1910b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1910b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1910b8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1910b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1910bc: 0x24420e68  addiu       $v0, $v0, 0xE68
    ctx->pc = 0x1910bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3688));
    // 0x1910c0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1910c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1910c4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1910c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1910c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1910c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1910cc: 0x24420e58  addiu       $v0, $v0, 0xE58
    ctx->pc = 0x1910ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3672));
    // 0x1910d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1910d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1910d4: 0xc0646b4  jal         func_191AD0
    ctx->pc = 0x1910D4u;
    SET_GPR_U32(ctx, 31, 0x1910DCu);
    ctx->pc = 0x1910D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1910D4u;
    // 0x1910d8: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191AD0u, 0x1910D4u, 0x1910DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1910DCu;
label_1910dc:
    // 0x1910dc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1910dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1910e0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1910e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1910e4: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x1910e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x1910e8: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x1910e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x1910ec: 0xa6300008  sh          $s0, 0x8($s1)
    ctx->pc = 0x1910ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x1910f0: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x1910f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x1910f4: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x1910f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x1910f8: 0xa620000e  sh          $zero, 0xE($s1)
    ctx->pc = 0x1910f8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x1910fc: 0xa6200010  sh          $zero, 0x10($s1)
    ctx->pc = 0x1910fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x191100: 0xa6200012  sh          $zero, 0x12($s1)
    ctx->pc = 0x191100u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x191104: 0xa6200014  sh          $zero, 0x14($s1)
    ctx->pc = 0x191104u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x191108: 0xa2200016  sb          $zero, 0x16($s1)
    ctx->pc = 0x191108u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x19110c: 0xa2200017  sb          $zero, 0x17($s1)
    ctx->pc = 0x19110cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x191110: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x191110u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x191114: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x191114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x191118: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x191118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19111c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19111cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191120: 0x3e00008  jr          $ra
    ctx->pc = 0x191120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191120u;
        // 0x191124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191128u;
    // 0x191128: 0x0  nop
    ctx->pc = 0x191128u;
    // NOP
    // 0x19112c: 0x0  nop
    ctx->pc = 0x19112cu;
    // NOP
    ctx->pc = 0x191130u;
}
