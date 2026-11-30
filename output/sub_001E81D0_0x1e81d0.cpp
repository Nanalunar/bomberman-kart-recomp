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

// Function: sub_001E81D0
// Address: 0x1e81d0 - 0x1e8280
void sub_001E81D0_0x1e81d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E81D0_0x1e81d0");
#endif

    switch (ctx->pc) {
        case 0x1e81f0u: goto label_1e81f0;
        case 0x1e8204u: goto label_1e8204;
        case 0x1e8224u: goto label_1e8224;
        case 0x1e8244u: goto label_1e8244;
        case 0x1e8250u: goto label_1e8250;
        case 0x1e8264u: goto label_1e8264;
        default: break;
    }

    ctx->pc = 0x1e81d0u;

    // 0x1e81d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e81d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e81d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e81d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e81d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e81d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e81dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e81dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e81e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1e81e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e81e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1e81e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e81e8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1E81E8u;
    SET_GPR_U32(ctx, 31, 0x1E81F0u);
    ctx->pc = 0x1E81ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E81E8u;
    // 0x1e81ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1E81E8u, 0x1E81F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E81F0u;
label_1e81f0:
    // 0x1e81f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e81f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e81f4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E81F4u;
    {
        const bool branch_taken_0x1e81f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E81F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81F4u;
        // 0x1e81f8: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81f4) {
            ctx->pc = 0x1E8204u;
            goto label_1e8204;
        }
    }
    ctx->pc = 0x1E81FCu;
    // 0x1e81fc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E81FCu;
    {
        const bool branch_taken_0x1e81fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E81FCu;
        // 0x1e8200: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e81fc) {
            ctx->pc = 0x1E8268u;
            goto label_1e8268;
        }
    }
    ctx->pc = 0x1E8204u;
label_1e8204:
    // 0x1e8204: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e8204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e8208: 0x24848080  addiu       $a0, $a0, -0x7F80
    ctx->pc = 0x1e8208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934656));
    // 0x1e820c: 0x24a57e70  addiu       $a1, $a1, 0x7E70
    ctx->pc = 0x1e820cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32368));
    // 0x1e8210: 0x24060704  addiu       $a2, $zero, 0x704
    ctx->pc = 0x1e8210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1796));
    // 0x1e8214: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x1e8214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1e8218: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e8218u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e821c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1E821Cu;
    SET_GPR_U32(ctx, 31, 0x1E8224u);
    ctx->pc = 0x1E8220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E821Cu;
    // 0x1e8220: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1E821Cu, 0x1E8224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8224u;
label_1e8224:
    // 0x1e8224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8228: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E8228u;
    {
        const bool branch_taken_0x1e8228 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8228u;
        // 0x1e822c: 0x3c010027  lui         $at, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8228) {
            ctx->pc = 0x1E8268u;
            goto label_1e8268;
        }
    }
    ctx->pc = 0x1E8230u;
    // 0x1e8230: 0x8c22c508  lw          $v0, -0x3AF8($at)
    ctx->pc = 0x1e8230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952200)));
    // 0x1e8234: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1e8234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1e8238: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1e8238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1e823c: 0xc059914  jal         func_166450
    ctx->pc = 0x1E823Cu;
    SET_GPR_U32(ctx, 31, 0x1E8244u);
    ctx->pc = 0x1E8240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E823Cu;
    // 0x1e8240: 0x8c24c508  lw          $a0, -0x3AF8($at) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294952200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1E823Cu, 0x1E8244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8244u;
label_1e8244:
    // 0x1e8244: 0xae1206f8  sw          $s2, 0x6F8($s0)
    ctx->pc = 0x1e8244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1784), GPR_U32(ctx, 18));
    // 0x1e8248: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1E8248u;
    SET_GPR_U32(ctx, 31, 0x1E8250u);
    ctx->pc = 0x1E824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8248u;
    // 0x1e824c: 0xae1106fc  sw          $s1, 0x6FC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1788), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1E8248u, 0x1E8250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8250u;
label_1e8250:
    // 0x1e8250: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e8250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8254: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E8254u;
    {
        const bool branch_taken_0x1e8254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e8254) {
            ctx->pc = 0x1E8264u;
            goto label_1e8264;
        }
    }
    ctx->pc = 0x1E825Cu;
    // 0x1e825c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E825Cu;
    {
        const bool branch_taken_0x1e825c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E825Cu;
        // 0x1e8260: 0xae030700  sw          $v1, 0x700($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e825c) {
            ctx->pc = 0x1E8268u;
            goto label_1e8268;
        }
    }
    ctx->pc = 0x1E8264u;
label_1e8264:
    // 0x1e8264: 0xae000700  sw          $zero, 0x700($s0)
    ctx->pc = 0x1e8264u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1792), GPR_U32(ctx, 0));
label_1e8268:
    // 0x1e8268: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1e8268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e826c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e826cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8270: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e8270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8274: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8278: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8278u;
        // 0x1e827c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8280u;
}
