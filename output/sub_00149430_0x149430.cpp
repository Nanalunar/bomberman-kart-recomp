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

// Function: sub_00149430
// Address: 0x149430 - 0x149530
void sub_00149430_0x149430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149430_0x149430");
#endif

    switch (ctx->pc) {
        case 0x149448u: goto label_149448;
        case 0x149454u: goto label_149454;
        case 0x149464u: goto label_149464;
        case 0x14946cu: goto label_14946c;
        case 0x149488u: goto label_149488;
        case 0x1494a8u: goto label_1494a8;
        case 0x1494ccu: goto label_1494cc;
        case 0x1494f0u: goto label_1494f0;
        case 0x149500u: goto label_149500;
        case 0x149514u: goto label_149514;
        default: break;
    }

    ctx->pc = 0x149430u;

    // 0x149430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x149430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x149434: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x149434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x149438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14943c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14943cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149440: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x149440u;
    SET_GPR_U32(ctx, 31, 0x149448u);
    ctx->pc = 0x149444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149440u;
    // 0x149444: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x149440u, 0x149448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149448u;
label_149448:
    // 0x149448: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x149448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14944c: 0xc047600  jal         func_11D800
    ctx->pc = 0x14944Cu;
    SET_GPR_U32(ctx, 31, 0x149454u);
    ctx->pc = 0x149450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14944Cu;
    // 0x149450: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x14944Cu, 0x149454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149454u;
label_149454:
    // 0x149454: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x149454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149458: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x149458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x14945c: 0xc04760c  jal         func_11D830
    ctx->pc = 0x14945Cu;
    SET_GPR_U32(ctx, 31, 0x149464u);
    ctx->pc = 0x149460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14945Cu;
    // 0x149460: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x14945Cu, 0x149464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149464u;
label_149464:
    // 0x149464: 0xc046650  jal         func_119940
    ctx->pc = 0x149464u;
    SET_GPR_U32(ctx, 31, 0x14946Cu);
    ctx->pc = 0x149468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149464u;
    // 0x149468: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x149464u, 0x14946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14946Cu;
label_14946c:
    // 0x14946c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x14946cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x149470: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x149470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x149474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149478: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x149478u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x14947c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14947cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x149480: 0xc047618  jal         func_11D860
    ctx->pc = 0x149480u;
    SET_GPR_U32(ctx, 31, 0x149488u);
    ctx->pc = 0x149484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149480u;
    // 0x149484: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x149480u, 0x149488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149488u;
label_149488:
    // 0x149488: 0x8e2812d0  lw          $t0, 0x12D0($s1)
    ctx->pc = 0x149488u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4816)));
    // 0x14948c: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14948Cu;
    {
        const bool branch_taken_0x14948c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x149490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14948Cu;
        // 0x149490: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14948c) {
            ctx->pc = 0x1494ACu;
            goto label_1494ac;
        }
    }
    ctx->pc = 0x149494u;
    // 0x149494: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x149494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x149498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x149498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14949c: 0x26261090  addiu       $a2, $s1, 0x1090
    ctx->pc = 0x14949cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4240));
    // 0x1494a0: 0xc050d50  jal         func_143540
    ctx->pc = 0x1494A0u;
    SET_GPR_U32(ctx, 31, 0x1494A8u);
    ctx->pc = 0x1494A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1494A0u;
    // 0x1494a4: 0x26271210  addiu       $a3, $s1, 0x1210 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1494A0u, 0x1494A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1494A8u;
label_1494a8:
    // 0x1494a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1494a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1494ac:
    // 0x1494ac: 0x8e28175c  lw          $t0, 0x175C($s1)
    ctx->pc = 0x1494acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5980)));
    // 0x1494b0: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1494B0u;
    {
        const bool branch_taken_0x1494b0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1494b0) {
            ctx->pc = 0x1494D0u;
            goto label_1494d0;
        }
    }
    ctx->pc = 0x1494B8u;
    // 0x1494b8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1494b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1494bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1494bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1494c0: 0x262612dc  addiu       $a2, $s1, 0x12DC
    ctx->pc = 0x1494c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4828));
    // 0x1494c4: 0xc050d50  jal         func_143540
    ctx->pc = 0x1494C4u;
    SET_GPR_U32(ctx, 31, 0x1494CCu);
    ctx->pc = 0x1494C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1494C4u;
    // 0x1494c8: 0x262715dc  addiu       $a3, $s1, 0x15DC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 5596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1494C4u, 0x1494CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1494CCu;
label_1494cc:
    // 0x1494cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1494ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1494d0:
    // 0x1494d0: 0x8e2819a8  lw          $t0, 0x19A8($s1)
    ctx->pc = 0x1494d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6568)));
    // 0x1494d4: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1494D4u;
    {
        const bool branch_taken_0x1494d4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1494D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1494D4u;
        // 0x1494d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1494d4) {
            ctx->pc = 0x1494F8u;
            goto label_1494f8;
        }
    }
    ctx->pc = 0x1494DCu;
    // 0x1494dc: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1494dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1494e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1494e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1494e4: 0x26261768  addiu       $a2, $s1, 0x1768
    ctx->pc = 0x1494e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 5992));
    // 0x1494e8: 0xc050d50  jal         func_143540
    ctx->pc = 0x1494E8u;
    SET_GPR_U32(ctx, 31, 0x1494F0u);
    ctx->pc = 0x1494ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1494E8u;
    // 0x1494ec: 0x262718e8  addiu       $a3, $s1, 0x18E8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 6376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1494E8u, 0x1494F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1494F0u;
label_1494f0:
    // 0x1494f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1494f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1494f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1494f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1494f8:
    // 0x1494f8: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1494F8u;
    SET_GPR_U32(ctx, 31, 0x149500u);
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1494F8u, 0x149500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149500u;
label_149500:
    // 0x149500: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x149500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x149504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x149504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149508: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x149508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14950c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x14950Cu;
    SET_GPR_U32(ctx, 31, 0x149514u);
    ctx->pc = 0x149510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14950Cu;
    // 0x149510: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x14950Cu, 0x149514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149514u;
label_149514:
    // 0x149514: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x149514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149518: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x149518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14951c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14951cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x149520: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x149520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149524: 0x3e00008  jr          $ra
    ctx->pc = 0x149524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149524u;
        // 0x149528: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14952Cu;
    // 0x14952c: 0x0  nop
    ctx->pc = 0x14952cu;
    // NOP
    ctx->pc = 0x149530u;
}
