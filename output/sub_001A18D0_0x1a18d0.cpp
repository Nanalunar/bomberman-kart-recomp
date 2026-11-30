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

// Function: sub_001A18D0
// Address: 0x1a18d0 - 0x1a1970
void sub_001A18D0_0x1a18d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A18D0_0x1a18d0");
#endif

    switch (ctx->pc) {
        case 0x1a18e8u: goto label_1a18e8;
        case 0x1a18f8u: goto label_1a18f8;
        case 0x1a1918u: goto label_1a1918;
        case 0x1a1920u: goto label_1a1920;
        case 0x1a1934u: goto label_1a1934;
        case 0x1a1954u: goto label_1a1954;
        default: break;
    }

    ctx->pc = 0x1a18d0u;

    // 0x1a18d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a18d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a18d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a18d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a18d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a18d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a18dc: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a18dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a18e0: 0xc067da4  jal         func_19F690
    ctx->pc = 0x1A18E0u;
    SET_GPR_U32(ctx, 31, 0x1A18E8u);
    ctx->pc = 0x1A18E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A18E0u;
    // 0x1a18e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F690u, 0x1A18E0u, 0x1A18E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A18E8u;
label_1a18e8:
    // 0x1a18e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A18E8u;
    {
        const bool branch_taken_0x1a18e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a18e8) {
            ctx->pc = 0x1A18F8u;
            goto label_1a18f8;
        }
    }
    ctx->pc = 0x1A18F0u;
    // 0x1a18f0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1A18F0u;
    {
        const bool branch_taken_0x1a18f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A18F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18F0u;
        // 0x1a18f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18f0) {
            ctx->pc = 0x1A1958u;
            goto label_1a1958;
        }
    }
    ctx->pc = 0x1A18F8u;
label_1a18f8:
    // 0x1a18f8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1a18f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a18fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A18FCu;
    {
        const bool branch_taken_0x1a18fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18FCu;
        // 0x1a1900: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18fc) {
            ctx->pc = 0x1A1920u;
            goto label_1a1920;
        }
    }
    ctx->pc = 0x1A1904u;
    // 0x1a1904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1908: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a190c: 0x24841970  addiu       $a0, $a0, 0x1970
    ctx->pc = 0x1a190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6512));
    // 0x1a1910: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1910u;
    SET_GPR_U32(ctx, 31, 0x1A1918u);
    ctx->pc = 0x1A1914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1910u;
    // 0x1a1914: 0xa2020025  sb          $v0, 0x25($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1910u, 0x1A1918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1918u;
label_1a1918:
    // 0x1a1918: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1A1918u;
    {
        const bool branch_taken_0x1a1918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1918u;
        // 0x1a191c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1918) {
            ctx->pc = 0x1A1958u;
            goto label_1a1958;
        }
    }
    ctx->pc = 0x1A1920u;
label_1a1920:
    // 0x1a1920: 0xa202002d  sb          $v0, 0x2D($s0)
    ctx->pc = 0x1a1920u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1924: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1a1924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1a1928: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x1a1928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1a192c: 0xc068710  jal         func_1A1C40
    ctx->pc = 0x1A192Cu;
    SET_GPR_U32(ctx, 31, 0x1A1934u);
    ctx->pc = 0x1A1930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A192Cu;
    // 0x1a1930: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1C40u, 0x1A192Cu, 0x1A1934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1934u;
label_1a1934:
    // 0x1a1934: 0x86030026  lh          $v1, 0x26($s0)
    ctx->pc = 0x1a1934u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1a1938: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a1938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a193c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A193Cu;
    {
        const bool branch_taken_0x1a193c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A193Cu;
        // 0x1a1940: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a193c) {
            ctx->pc = 0x1A194Cu;
            goto label_1a194c;
        }
    }
    ctx->pc = 0x1A1944u;
    // 0x1a1944: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a1944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a1948: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x1a1948u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
label_1a194c:
    // 0x1a194c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A194Cu;
    SET_GPR_U32(ctx, 31, 0x1A1954u);
    ctx->pc = 0x1A1950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A194Cu;
    // 0x1a1950: 0x248400c0  addiu       $a0, $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A194Cu, 0x1A1954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1954u;
label_1a1954:
    // 0x1a1954: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1958:
    // 0x1a1958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a195c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a195cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1960: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1960u;
        // 0x1a1964: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1968u;
    // 0x1a1968: 0x0  nop
    ctx->pc = 0x1a1968u;
    // NOP
    // 0x1a196c: 0x0  nop
    ctx->pc = 0x1a196cu;
    // NOP
    ctx->pc = 0x1a1970u;
}
