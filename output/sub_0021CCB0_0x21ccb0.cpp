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

// Function: sub_0021CCB0
// Address: 0x21ccb0 - 0x21ce60
void sub_0021CCB0_0x21ccb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CCB0_0x21ccb0");
#endif

    switch (ctx->pc) {
        case 0x21ccc4u: goto label_21ccc4;
        case 0x21ccd8u: goto label_21ccd8;
        case 0x21ccecu: goto label_21ccec;
        case 0x21ccf8u: goto label_21ccf8;
        case 0x21cd0cu: goto label_21cd0c;
        case 0x21cd70u: goto label_21cd70;
        case 0x21cd84u: goto label_21cd84;
        case 0x21cde8u: goto label_21cde8;
        case 0x21ce48u: goto label_21ce48;
        default: break;
    }

    ctx->pc = 0x21ccb0u;

    // 0x21ccb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ccb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ccb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ccb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ccb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21ccb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21ccbc: 0xc087148  jal         func_21C520
    ctx->pc = 0x21CCBCu;
    SET_GPR_U32(ctx, 31, 0x21CCC4u);
    ctx->pc = 0x21C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C520u, 0x21CCBCu, 0x21CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCC4u;
label_21ccc4:
    // 0x21ccc4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21ccc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21ccc8: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ccc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21cccc: 0x8425ca96  lh          $a1, -0x356A($at)
    ctx->pc = 0x21ccccu;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x28CA96u));
    // 0x21ccd0: 0xc086eb4  jal         func_21BAD0
    ctx->pc = 0x21CCD0u;
    SET_GPR_U32(ctx, 31, 0x21CCD8u);
    ctx->pc = 0x21BAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BAD0u, 0x21CCD0u, 0x21CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCD8u;
label_21ccd8:
    // 0x21ccd8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x21ccd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21ccdc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x21ccdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x21cce0: 0x8425cab2  lh          $a1, -0x354E($at)
    ctx->pc = 0x21cce0u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x28CAB2u));
    // 0x21cce4: 0xc086eb4  jal         func_21BAD0
    ctx->pc = 0x21CCE4u;
    SET_GPR_U32(ctx, 31, 0x21CCECu);
    ctx->pc = 0x21BAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BAD0u, 0x21CCE4u, 0x21CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CCECu;
label_21ccec:
    // 0x21ccec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21ccecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ccf0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x21CCF0u;
    {
        const bool branch_taken_0x21ccf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ccf0) {
            ctx->pc = 0x21CDF4u;
            goto label_21cdf4;
        }
    }
    ctx->pc = 0x21CCF8u;
label_21ccf8:
    // 0x21ccf8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21ccf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21ccfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21ccfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cd00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21cd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cd04: 0xc086fd4  jal         func_21BF50
    ctx->pc = 0x21CD04u;
    SET_GPR_U32(ctx, 31, 0x21CD0Cu);
    ctx->pc = 0x21BF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BF50u, 0x21CD04u, 0x21CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD0Cu;
label_21cd0c:
    // 0x21cd0c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21cd0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cd10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21cd10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21cd14: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21cd14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21cd18: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21cd18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21cd1c: 0x24630fe0  addiu       $v1, $v1, 0xFE0
    ctx->pc = 0x21cd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4064));
    // 0x21cd20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21cd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21cd24: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x21cd24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x21cd28: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21cd28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cd2c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21cd2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21cd30: 0x878294f0  lh          $v0, -0x6B10($gp)
    ctx->pc = 0x21cd30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939888)));
    // 0x21cd34: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21cd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cd38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cd38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cd3c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x21cd3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21cd40: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21CD40u;
    {
        const bool branch_taken_0x21cd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cd40) {
            ctx->pc = 0x21CD70u;
            goto label_21cd70;
        }
    }
    ctx->pc = 0x21CD48u;
    // 0x21cd48: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cd48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cd4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cd4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cd50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21cd54: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21cd58: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21cd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21cd5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cd60: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21cd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21cd64: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x21cd64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21cd68: 0xc08259c  jal         func_209670
    ctx->pc = 0x21CD68u;
    SET_GPR_U32(ctx, 31, 0x21CD70u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x21CD68u, 0x21CD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD70u;
label_21cd70:
    // 0x21cd70: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x21cd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21cd74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21cd74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cd78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21cd78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cd7c: 0xc086fd4  jal         func_21BF50
    ctx->pc = 0x21CD7Cu;
    SET_GPR_U32(ctx, 31, 0x21CD84u);
    ctx->pc = 0x21BF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BF50u, 0x21CD7Cu, 0x21CD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CD84u;
label_21cd84:
    // 0x21cd84: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21cd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cd88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21cd88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21cd8c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21cd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21cd90: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21cd90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21cd94: 0x24630fe0  addiu       $v1, $v1, 0xFE0
    ctx->pc = 0x21cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4064));
    // 0x21cd98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21cd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21cd9c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x21cd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x21cda0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21cda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cda4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21cda4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21cda8: 0x878294f2  lh          $v0, -0x6B0E($gp)
    ctx->pc = 0x21cda8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939890)));
    // 0x21cdac: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21cdacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cdb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cdb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cdb4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x21cdb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21cdb8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21CDB8u;
    {
        const bool branch_taken_0x21cdb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cdb8) {
            ctx->pc = 0x21CDE8u;
            goto label_21cde8;
        }
    }
    ctx->pc = 0x21CDC0u;
    // 0x21cdc0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cdc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cdc4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cdc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cdc8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21cdcc: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21cdccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21cdd0: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21cdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21cdd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cdd8: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21cddc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x21cddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21cde0: 0xc08259c  jal         func_209670
    ctx->pc = 0x21CDE0u;
    SET_GPR_U32(ctx, 31, 0x21CDE8u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x21CDE0u, 0x21CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CDE8u;
label_21cde8:
    // 0x21cde8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21cdec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21cdecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cdf0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21cdf0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21cdf4:
    // 0x21cdf4: 0x0  nop
    ctx->pc = 0x21cdf4u;
    // NOP
    // 0x21cdf8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cdfc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cdfcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ce00: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x21ce00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21ce04: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x21CE04u;
    {
        const bool branch_taken_0x21ce04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ce04) {
            ctx->pc = 0x21CCF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ccf8;
        }
    }
    ctx->pc = 0x21CE0Cu;
    // 0x21ce0c: 0x878294ec  lh          $v0, -0x6B14($gp)
    ctx->pc = 0x21ce0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939884)));
    // 0x21ce10: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21ce10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ce14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ce14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ce18: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x21ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x21ce1c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21ce1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ce20: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21ce20u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21ce24: 0x878294ec  lh          $v0, -0x6B14($gp)
    ctx->pc = 0x21ce24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939884)));
    // 0x21ce28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21ce28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ce2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ce2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ce30: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21ce34: 0x278294f0  addiu       $v0, $gp, -0x6B10
    ctx->pc = 0x21ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x21ce38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21ce38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21ce3c: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x21ce3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21ce40: 0xc087100  jal         func_21C400
    ctx->pc = 0x21CE40u;
    SET_GPR_U32(ctx, 31, 0x21CE48u);
    ctx->pc = 0x21C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C400u, 0x21CE40u, 0x21CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CE48u;
label_21ce48:
    // 0x21ce48: 0xaf8294f8  sw          $v0, -0x6B08($gp)
    ctx->pc = 0x21ce48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939896), GPR_U32(ctx, 2));
    // 0x21ce4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ce4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ce50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ce50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ce54: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21ce54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21ce58: 0x3e00008  jr          $ra
    ctx->pc = 0x21CE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CE60u;
}
