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

// Function: sub_001972F0
// Address: 0x1972f0 - 0x1973f0
void sub_001972F0_0x1972f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001972F0_0x1972f0");
#endif

    switch (ctx->pc) {
        case 0x197304u: goto label_197304;
        case 0x1973dcu: goto label_1973dc;
        default: break;
    }

    ctx->pc = 0x1972f0u;

    // 0x1972f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1972f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1972f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1972f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1972f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1972f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1972fc: 0xc04bb1c  jal         func_12EC70
    ctx->pc = 0x1972FCu;
    SET_GPR_U32(ctx, 31, 0x197304u);
    ctx->pc = 0x197300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1972FCu;
    // 0x197300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC70u, 0x1972FCu, 0x197304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197304u;
label_197304:
    // 0x197304: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x197304u;
    {
        const bool branch_taken_0x197304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197304u;
        // 0x197308: 0x102c3c  dsll32      $a1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197304) {
            ctx->pc = 0x1973CCu;
            goto label_1973cc;
        }
    }
    ctx->pc = 0x19730Cu;
    // 0x19730c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x19730cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x197310: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x197310u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x197314: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197314u;
    {
        const bool branch_taken_0x197314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197314u;
        // 0x197318: 0x101c3c  dsll32      $v1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197314) {
            ctx->pc = 0x197324u;
            goto label_197324;
        }
    }
    ctx->pc = 0x19731Cu;
    // 0x19731c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19731cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x197320: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x197320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_197324:
    // 0x197324: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x197324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x197328: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x197328u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19732c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19732Cu;
    {
        const bool branch_taken_0x19732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x197330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19732Cu;
        // 0x197330: 0x101c3c  dsll32      $v1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19732c) {
            ctx->pc = 0x19733Cu;
            goto label_19733c;
        }
    }
    ctx->pc = 0x197334u;
    // 0x197334: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x197334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x197338: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x197338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_19733c:
    // 0x19733c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x19733cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x197340: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x197340u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x197344: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197344u;
    {
        const bool branch_taken_0x197344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x197348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197344u;
        // 0x197348: 0x101c3c  dsll32      $v1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197344) {
            ctx->pc = 0x197354u;
            goto label_197354;
        }
    }
    ctx->pc = 0x19734Cu;
    // 0x19734c: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x19734cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x197350: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x197350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_197354:
    // 0x197354: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x197354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x197358: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x197358u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19735c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19735Cu;
    {
        const bool branch_taken_0x19735c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x197360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19735Cu;
        // 0x197360: 0x101c3c  dsll32      $v1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19735c) {
            ctx->pc = 0x19736Cu;
            goto label_19736c;
        }
    }
    ctx->pc = 0x197364u;
    // 0x197364: 0x24100013  addiu       $s0, $zero, 0x13
    ctx->pc = 0x197364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x197368: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x197368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_19736c:
    // 0x19736c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x19736cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x197370: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x197370u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x197374: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x197374u;
    {
        const bool branch_taken_0x197374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x197378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197374u;
        // 0x197378: 0x101c3c  dsll32      $v1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197374) {
            ctx->pc = 0x197384u;
            goto label_197384;
        }
    }
    ctx->pc = 0x19737Cu;
    // 0x19737c: 0x2410001a  addiu       $s0, $zero, 0x1A
    ctx->pc = 0x19737cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x197380: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x197380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_197384:
    // 0x197384: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x197384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x197388: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x197388u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19738c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19738Cu;
    {
        const bool branch_taken_0x19738c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x197390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19738Cu;
        // 0x197390: 0x101c3c  dsll32      $v1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19738c) {
            ctx->pc = 0x19739Cu;
            goto label_19739c;
        }
    }
    ctx->pc = 0x197394u;
    // 0x197394: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x197394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x197398: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x197398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_19739c:
    // 0x19739c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x19739cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1973a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1973a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1973a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1973A4u;
    {
        const bool branch_taken_0x1973a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1973A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973A4u;
        // 0x1973a8: 0x101c3c  dsll32      $v1, $s0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1973a4) {
            ctx->pc = 0x1973B4u;
            goto label_1973b4;
        }
    }
    ctx->pc = 0x1973ACu;
    // 0x1973ac: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x1973acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1973b0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1973b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_1973b4:
    // 0x1973b4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1973b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1973b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1973b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1973bc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1973BCu;
    {
        const bool branch_taken_0x1973bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1973bc) {
            ctx->pc = 0x1973C8u;
            goto label_1973c8;
        }
    }
    ctx->pc = 0x1973C4u;
    // 0x1973c4: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x1973c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1973c8:
    // 0x1973c8: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1973c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
label_1973cc:
    // 0x1973cc: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x1973ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x1973d0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1973d0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1973d4: 0xc069820  jal         func_1A6080
    ctx->pc = 0x1973D4u;
    SET_GPR_U32(ctx, 31, 0x1973DCu);
    ctx->pc = 0x1973D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973D4u;
    // 0x1973d8: 0x24840eb0  addiu       $a0, $a0, 0xEB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6080u, 0x1973D4u, 0x1973DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973DCu;
label_1973dc:
    // 0x1973dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1973dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1973e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1973e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1973e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1973E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1973E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1973E4u;
        // 0x1973e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1973E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1973ECu;
    // 0x1973ec: 0x0  nop
    ctx->pc = 0x1973ecu;
    // NOP
    ctx->pc = 0x1973f0u;
}
