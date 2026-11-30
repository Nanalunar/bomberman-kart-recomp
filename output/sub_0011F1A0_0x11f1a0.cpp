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

// Function: sub_0011F1A0
// Address: 0x11f1a0 - 0x11f2b0
void sub_0011F1A0_0x11f1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F1A0_0x11f1a0");
#endif

    switch (ctx->pc) {
        case 0x11f200u: goto label_11f200;
        case 0x11f214u: goto label_11f214;
        case 0x11f244u: goto label_11f244;
        case 0x11f268u: goto label_11f268;
        default: break;
    }

    ctx->pc = 0x11f1a0u;

    // 0x11f1a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x11f1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x11f1a4: 0x2483003f  addiu       $v1, $a0, 0x3F
    ctx->pc = 0x11f1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
    // 0x11f1a8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x11f1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x11f1ac: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x11f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x11f1b0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x11f1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x11f1b4: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x11f1b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11f1b8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x11f1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x11f1bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x11f1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x11f1c0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x11f1c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f1c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x11f1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x11f1c8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x11f1c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f1cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x11f1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x11f1d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11f1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11f1d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11f1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11f1d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11f1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11f1dc: 0x8cd00030  lw          $s0, 0x30($a2)
    ctx->pc = 0x11f1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x11f1e0: 0x8cd70038  lw          $s7, 0x38($a2)
    ctx->pc = 0x11f1e0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x11f1e4: 0x101180  sll         $v0, $s0, 6
    ctx->pc = 0x11f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x11f1e8: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x11f1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x11f1ec: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x11f1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x11f1f0: 0x8cc50034  lw          $a1, 0x34($a2)
    ctx->pc = 0x11f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x11f1f4: 0x82a021  addu        $s4, $a0, $v0
    ctx->pc = 0x11f1f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11f1f8: 0xc045ce6  jal         func_117398
    ctx->pc = 0x11F1F8u;
    SET_GPR_U32(ctx, 31, 0x11F200u);
    ctx->pc = 0x11F1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F1F8u;
    // 0x11f1fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x11F1F8u, 0x11F200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F200u;
label_11f200:
    // 0x11f200: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x11f200u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11f204: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x11F204u;
    {
        const bool branch_taken_0x11f204 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F204u;
        // 0x11f208: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f204) {
            ctx->pc = 0x11F27Cu;
            goto label_11f27c;
        }
    }
    ctx->pc = 0x11F20Cu;
    // 0x11f20c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11f20cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f210: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x11f210u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11f214:
    // 0x11f214: 0x2f21821  addu        $v1, $s7, $s2
    ctx->pc = 0x11f214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x11f218: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11f218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f21c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x11f21cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11f220: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x11F220u;
    {
        const bool branch_taken_0x11f220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11f220) {
            ctx->pc = 0x11F24Cu;
            goto label_11f24c;
        }
    }
    ctx->pc = 0x11F228u;
    // 0x11f228: 0x12c0000f  beqz        $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x11F228u;
    {
        const bool branch_taken_0x11f228 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f228) {
            ctx->pc = 0x11F268u;
            goto label_11f268;
        }
    }
    ctx->pc = 0x11F230u;
    // 0x11f230: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x11f230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x11f234: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x11f234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f238: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x11f238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x11f23c: 0xc046094  jal         func_118250
    ctx->pc = 0x11F23Cu;
    SET_GPR_U32(ctx, 31, 0x11F244u);
    ctx->pc = 0x11F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F23Cu;
    // 0x11f240: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x11F23Cu, 0x11F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F244u;
label_11f244:
    // 0x11f244: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11F244u;
    {
        const bool branch_taken_0x11f244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f244) {
            ctx->pc = 0x11F268u;
            goto label_11f268;
        }
    }
    ctx->pc = 0x11F24Cu;
label_11f24c:
    // 0x11f24c: 0x0  nop
    ctx->pc = 0x11f24cu;
    // NOP
    // 0x11f250: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x11f250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11f254: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x11f254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x11f258: 0x732021  addu        $a0, $v1, $s3
    ctx->pc = 0x11f258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x11f25c: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x11f25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11f260: 0xc046094  jal         func_118250
    ctx->pc = 0x11F260u;
    SET_GPR_U32(ctx, 31, 0x11F268u);
    ctx->pc = 0x11F264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F260u;
    // 0x11f264: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x11F260u, 0x11F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F268u;
label_11f268:
    // 0x11f268: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11f268u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11f26c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x11f26cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x11f270: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x11f270u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x11f274: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x11F274u;
    {
        const bool branch_taken_0x11f274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F274u;
        // 0x11f278: 0x26730040  addiu       $s3, $s3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f274) {
            ctx->pc = 0x11F214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f214;
        }
    }
    ctx->pc = 0x11F27Cu;
label_11f27c:
    // 0x11f27c: 0x0  nop
    ctx->pc = 0x11f27cu;
    // NOP
    // 0x11f280: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x11f280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f284: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x11f284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11f288: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x11f288u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f28c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x11f28cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f290: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x11f290u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f294: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x11f294u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f298: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x11f298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f29c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11f29cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f2a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11f2a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11f2a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11f2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x11F2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F2A8u;
        // 0x11f2ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F2B0u;
}
