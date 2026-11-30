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

// Function: sub_00201620
// Address: 0x201620 - 0x2016f8
void sub_00201620_0x201620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201620_0x201620");
#endif

    switch (ctx->pc) {
        case 0x201680u: goto label_201680;
        case 0x201698u: goto label_201698;
        default: break;
    }

    ctx->pc = 0x201620u;

    // 0x201620: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x201620u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x201624: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x201624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201628: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x201628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x20162c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20162cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x201630: 0x823024  and         $a2, $a0, $v0
    ctx->pc = 0x201630u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x201634: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x201634u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
    // 0x201638: 0x2465ff81  addiu       $a1, $v1, -0x7F
    ctx->pc = 0x201638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967169));
    // 0x20163c: 0x28a20017  slti        $v0, $a1, 0x17
    ctx->pc = 0x20163cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x201640: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x201640u;
    {
        const bool branch_taken_0x201640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x201644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201640u;
        // 0x201644: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x201640) {
            ctx->pc = 0x2016F0u;
            goto label_2016f0;
        }
    }
    ctx->pc = 0x201648u;
    // 0x201648: 0x4a30013  bgezl       $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x201648u;
    {
        const bool branch_taken_0x201648 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x201648) {
            ctx->pc = 0x20164Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201648u;
            // 0x20164c: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201698u;
            goto label_201698;
        }
    }
    ctx->pc = 0x201650u;
    // 0x201650: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x201650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x201654: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x201654u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x201658: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x201658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20165c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x20165cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x201660: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x201660u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x201664: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x201664u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x201668: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x201668u;
    {
        const bool branch_taken_0x201668 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x201668) {
            ctx->pc = 0x2016E8u;
            goto label_2016e8;
        }
    }
    ctx->pc = 0x201670u;
    // 0x201670: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x201670u;
    {
        const bool branch_taken_0x201670 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x201674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201670u;
        // 0x201674: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201670) {
            ctx->pc = 0x201680u;
            goto label_201680;
        }
    }
    ctx->pc = 0x201678u;
    // 0x201678: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x201678u;
    {
        const bool branch_taken_0x201678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201678u;
        // 0x20167c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201678) {
            ctx->pc = 0x2016E8u;
            goto label_2016e8;
        }
    }
    ctx->pc = 0x201680u;
label_201680:
    // 0x201680: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x201680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x201684: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x201684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x201688: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x201688u;
    {
        const bool branch_taken_0x201688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x201688) {
            ctx->pc = 0x20168Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201688u;
            // 0x20168c: 0x3c04bf80  lui         $a0, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2016E8u;
            goto label_2016e8;
        }
    }
    ctx->pc = 0x201690u;
    // 0x201690: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x201690u;
    {
        const bool branch_taken_0x201690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x201690) {
            ctx->pc = 0x2016E8u;
            goto label_2016e8;
        }
    }
    ctx->pc = 0x201698u;
label_201698:
    // 0x201698: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x201698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20169c: 0xa23007  srav        $a2, $v0, $a1
    ctx->pc = 0x20169cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x2016a0: 0x861824  and         $v1, $a0, $a2
    ctx->pc = 0x2016a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x2016a4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2016A4u;
    {
        const bool branch_taken_0x2016a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2016A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2016A4u;
        // 0x2016a8: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2016a4) {
            ctx->pc = 0x2016F0u;
            goto label_2016f0;
        }
    }
    ctx->pc = 0x2016ACu;
    // 0x2016ac: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x2016acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x2016b0: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x2016b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x2016b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2016b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2016b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2016b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2016bc: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x2016bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x2016c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2016c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2016c4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x2016C4u;
    {
        const bool branch_taken_0x2016c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2016c4) {
            ctx->pc = 0x2016E8u;
            goto label_2016e8;
        }
    }
    ctx->pc = 0x2016CCu;
    // 0x2016cc: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2016CCu;
    {
        const bool branch_taken_0x2016cc = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2016D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2016CCu;
        // 0x2016d0: 0x61027  nor         $v0, $zero, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2016cc) {
            ctx->pc = 0x2016E4u;
            goto label_2016e4;
        }
    }
    ctx->pc = 0x2016D4u;
    // 0x2016d4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x2016d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x2016d8: 0xa21007  srav        $v0, $v0, $a1
    ctx->pc = 0x2016d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x2016dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2016dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2016e0: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x2016e0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
label_2016e4:
    // 0x2016e4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x2016e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_2016e8:
    // 0x2016e8: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x2016e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2016ec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2016ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2016f0:
    // 0x2016f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2016F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2016F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2016F8u;
}
