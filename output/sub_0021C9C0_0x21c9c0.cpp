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

// Function: sub_0021C9C0
// Address: 0x21c9c0 - 0x21cbb0
void sub_0021C9C0_0x21c9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C9C0_0x21c9c0");
#endif

    switch (ctx->pc) {
        case 0x21c9d8u: goto label_21c9d8;
        case 0x21c9e4u: goto label_21c9e4;
        case 0x21ca14u: goto label_21ca14;
        case 0x21ca40u: goto label_21ca40;
        case 0x21ca54u: goto label_21ca54;
        case 0x21cab8u: goto label_21cab8;
        case 0x21caccu: goto label_21cacc;
        case 0x21cb30u: goto label_21cb30;
        case 0x21cb90u: goto label_21cb90;
        default: break;
    }

    ctx->pc = 0x21c9c0u;

    // 0x21c9c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c9c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21c9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21c9c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c9cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c9d0: 0xc087148  jal         func_21C520
    ctx->pc = 0x21C9D0u;
    SET_GPR_U32(ctx, 31, 0x21C9D8u);
    ctx->pc = 0x21C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C520u, 0x21C9D0u, 0x21C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C9D8u;
label_21c9d8:
    // 0x21c9d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21c9d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c9dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21C9DCu;
    {
        const bool branch_taken_0x21c9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c9dc) {
            ctx->pc = 0x21CA20u;
            goto label_21ca20;
        }
    }
    ctx->pc = 0x21C9E4u;
label_21c9e4:
    // 0x21c9e4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x21c9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21c9e8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c9e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c9ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x21c9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21c9f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x21c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c9f4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21c9f8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21c9fc: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x21c9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x21ca00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21ca04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21ca04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca08: 0x84450046  lh          $a1, 0x46($v0)
    ctx->pc = 0x21ca08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x21ca0c: 0xc086eb4  jal         func_21BAD0
    ctx->pc = 0x21CA0Cu;
    SET_GPR_U32(ctx, 31, 0x21CA14u);
    ctx->pc = 0x21BAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BAD0u, 0x21CA0Cu, 0x21CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA14u;
label_21ca14:
    // 0x21ca14: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21ca18: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x21ca18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ca1c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x21ca1cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_21ca20:
    // 0x21ca20: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x21ca20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x21ca24: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ca24u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ca28: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x21ca28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x21ca2c: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x21CA2Cu;
    {
        const bool branch_taken_0x21ca2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ca2c) {
            ctx->pc = 0x21C9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c9e4;
        }
    }
    ctx->pc = 0x21CA34u;
    // 0x21ca34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21ca34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca38: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x21CA38u;
    {
        const bool branch_taken_0x21ca38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ca38) {
            ctx->pc = 0x21CB3Cu;
            goto label_21cb3c;
        }
    }
    ctx->pc = 0x21CA40u;
label_21ca40:
    // 0x21ca40: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21ca44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21ca44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21ca48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ca4c: 0xc086fd4  jal         func_21BF50
    ctx->pc = 0x21CA4Cu;
    SET_GPR_U32(ctx, 31, 0x21CA54u);
    ctx->pc = 0x21BF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BF50u, 0x21CA4Cu, 0x21CA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CA54u;
label_21ca54:
    // 0x21ca54: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21ca54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ca58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ca58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ca5c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21ca5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21ca60: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21ca64: 0x24630fe0  addiu       $v1, $v1, 0xFE0
    ctx->pc = 0x21ca64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4064));
    // 0x21ca68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21ca68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21ca6c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x21ca6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x21ca70: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21ca70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ca74: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ca74u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ca78: 0x878294f0  lh          $v0, -0x6B10($gp)
    ctx->pc = 0x21ca78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939888)));
    // 0x21ca7c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21ca7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ca80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ca80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ca84: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x21ca84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21ca88: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21CA88u;
    {
        const bool branch_taken_0x21ca88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ca88) {
            ctx->pc = 0x21CAB8u;
            goto label_21cab8;
        }
    }
    ctx->pc = 0x21CA90u;
    // 0x21ca90: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21ca90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21ca94: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ca94u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ca98: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21ca9c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21ca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21caa0: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21caa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21caa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21caa8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21caa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21caac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x21caacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21cab0: 0xc08259c  jal         func_209670
    ctx->pc = 0x21CAB0u;
    SET_GPR_U32(ctx, 31, 0x21CAB8u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x21CAB0u, 0x21CAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CAB8u;
label_21cab8:
    // 0x21cab8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x21cab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21cabc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21cabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cac0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21cac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cac4: 0xc086fd4  jal         func_21BF50
    ctx->pc = 0x21CAC4u;
    SET_GPR_U32(ctx, 31, 0x21CACCu);
    ctx->pc = 0x21BF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BF50u, 0x21CAC4u, 0x21CACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CACCu;
label_21cacc:
    // 0x21cacc: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21caccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cad0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21cad0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21cad4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21cad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21cad8: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x21cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x21cadc: 0x24630fe0  addiu       $v1, $v1, 0xFE0
    ctx->pc = 0x21cadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4064));
    // 0x21cae0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21cae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21cae4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x21cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x21cae8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x21cae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21caec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21caecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21caf0: 0x878294f2  lh          $v0, -0x6B0E($gp)
    ctx->pc = 0x21caf0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939890)));
    // 0x21caf4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21caf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21caf8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21caf8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cafc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x21cafcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21cb00: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21CB00u;
    {
        const bool branch_taken_0x21cb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cb00) {
            ctx->pc = 0x21CB30u;
            goto label_21cb30;
        }
    }
    ctx->pc = 0x21CB08u;
    // 0x21cb08: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cb0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cb0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cb10: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x21cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21cb14: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x21cb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x21cb18: 0x24420fe0  addiu       $v0, $v0, 0xFE0
    ctx->pc = 0x21cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4064));
    // 0x21cb1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cb20: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x21cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x21cb24: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x21cb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21cb28: 0xc08259c  jal         func_209670
    ctx->pc = 0x21CB28u;
    SET_GPR_U32(ctx, 31, 0x21CB30u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x21CB28u, 0x21CB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB30u;
label_21cb30:
    // 0x21cb30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x21cb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21cb34: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x21cb34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cb38: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x21cb38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_21cb3c:
    // 0x21cb3c: 0x0  nop
    ctx->pc = 0x21cb3cu;
    // NOP
    // 0x21cb40: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x21cb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x21cb44: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cb44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cb48: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x21cb48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21cb4c: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x21CB4Cu;
    {
        const bool branch_taken_0x21cb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21cb4c) {
            ctx->pc = 0x21CA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21ca40;
        }
    }
    ctx->pc = 0x21CB54u;
    // 0x21cb54: 0x878294ec  lh          $v0, -0x6B14($gp)
    ctx->pc = 0x21cb54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939884)));
    // 0x21cb58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21cb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cb5c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cb5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cb60: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x21cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x21cb64: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x21cb64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cb68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21cb68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21cb6c: 0x878294ec  lh          $v0, -0x6B14($gp)
    ctx->pc = 0x21cb6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939884)));
    // 0x21cb70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21cb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21cb74: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21cb74u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21cb78: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x21cb78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21cb7c: 0x278294f0  addiu       $v0, $gp, -0x6B10
    ctx->pc = 0x21cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939888));
    // 0x21cb80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21cb84: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x21cb84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21cb88: 0xc087100  jal         func_21C400
    ctx->pc = 0x21CB88u;
    SET_GPR_U32(ctx, 31, 0x21CB90u);
    ctx->pc = 0x21C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C400u, 0x21CB88u, 0x21CB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CB90u;
label_21cb90:
    // 0x21cb90: 0xaf8294f8  sw          $v0, -0x6B08($gp)
    ctx->pc = 0x21cb90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939896), GPR_U32(ctx, 2));
    // 0x21cb94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21cb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cb98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21cb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cb9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21cb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21cba0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x21cba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21cba4: 0x3e00008  jr          $ra
    ctx->pc = 0x21CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CBACu;
    // 0x21cbac: 0x0  nop
    ctx->pc = 0x21cbacu;
    // NOP
    ctx->pc = 0x21cbb0u;
}
