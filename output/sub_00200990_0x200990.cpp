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

// Function: sub_00200990
// Address: 0x200990 - 0x200a60
void sub_00200990_0x200990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200990_0x200990");
#endif

    switch (ctx->pc) {
        case 0x2009d8u: goto label_2009d8;
        case 0x200a08u: goto label_200a08;
        default: break;
    }

    ctx->pc = 0x200990u;

    // 0x200990: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x200990u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x200994: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x200994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200998: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x200998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x20099c: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x20099cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x2009a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2009a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2009a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2009a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2009a8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x2009a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x2009ac: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x2009acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2009b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2009B0u;
    {
        const bool branch_taken_0x2009b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2009B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009B0u;
        // 0x2009b4: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2009b0) {
            ctx->pc = 0x2009D0u;
            goto label_2009d0;
        }
    }
    ctx->pc = 0x2009B8u;
    // 0x2009b8: 0x4a10007  bgez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2009B8u;
    {
        const bool branch_taken_0x2009b8 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x2009BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009B8u;
        // 0x2009bc: 0x53dc3  sra         $a3, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2009b8) {
            ctx->pc = 0x2009D8u;
            goto label_2009d8;
        }
    }
    ctx->pc = 0x2009C0u;
    // 0x2009c0: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x2009c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x2009c4: 0x0  nop
    ctx->pc = 0x2009c4u;
    // NOP
    // 0x2009c8: 0x0  nop
    ctx->pc = 0x2009c8u;
    // NOP
    // 0x2009cc: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x2009ccu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
label_2009d0:
    // 0x2009d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2009D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2009D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2009D8u;
label_2009d8:
    // 0x2009d8: 0x24e7ff81  addiu       $a3, $a3, -0x7F
    ctx->pc = 0x2009d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967169));
    // 0x2009dc: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x2009dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x2009e0: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x2009e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x2009e4: 0x30e40001  andi        $a0, $a3, 0x1
    ctx->pc = 0x2009e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x2009e8: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x2009e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2009ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2009ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2009f0: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x2009f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x2009f4: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x2009f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x2009f8: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x2009f8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x2009fc: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x2009fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x200a00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x200a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200a04: 0x0  nop
    ctx->pc = 0x200a04u;
    // NOP
label_200a08:
    // 0x200a08: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x200a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x200a0c: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x200a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x200a10: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x200A10u;
    {
        const bool branch_taken_0x200a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200a10) {
            ctx->pc = 0x200A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200A10u;
            // 0x200a14: 0x42042  srl         $a0, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200A28u;
            goto label_200a28;
        }
    }
    ctx->pc = 0x200A18u;
    // 0x200a18: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x200a18u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x200a1c: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x200a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x200a20: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x200a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x200a24: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x200a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_200a28:
    // 0x200a28: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x200A28u;
    {
        const bool branch_taken_0x200a28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x200A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A28u;
        // 0x200a2c: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a28) {
            ctx->pc = 0x200A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200a08;
        }
    }
    ctx->pc = 0x200A30u;
    // 0x200a30: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x200A30u;
    {
        const bool branch_taken_0x200a30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x200A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200A30u;
        // 0x200a34: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200a30) {
            ctx->pc = 0x200A3Cu;
            goto label_200a3c;
        }
    }
    ctx->pc = 0x200A38u;
    // 0x200a38: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x200a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_200a3c:
    // 0x200a3c: 0x61043  sra         $v0, $a2, 1
    ctx->pc = 0x200a3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 1));
    // 0x200a40: 0x71dc0  sll         $v1, $a3, 23
    ctx->pc = 0x200a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 23));
    // 0x200a44: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x200a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x200a48: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x200a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x200a4c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x200a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x200a50: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x200a50u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x200a54: 0x3e00008  jr          $ra
    ctx->pc = 0x200A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200A5Cu;
    // 0x200a5c: 0x0  nop
    ctx->pc = 0x200a5cu;
    // NOP
    ctx->pc = 0x200a60u;
}
