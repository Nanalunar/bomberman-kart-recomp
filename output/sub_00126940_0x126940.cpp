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

// Function: sub_00126940
// Address: 0x126940 - 0x126a20
void sub_00126940_0x126940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126940_0x126940");
#endif

    switch (ctx->pc) {
        case 0x126980u: goto label_126980;
        case 0x12699cu: goto label_12699c;
        case 0x1269c0u: goto label_1269c0;
        default: break;
    }

    ctx->pc = 0x126940u;

    // 0x126940: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x126940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x126944: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x126944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x126948: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x126948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12694c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12694cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x126950: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x126950u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126954: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x126954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x126958: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x126958u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12695c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12695cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x126960: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x126960u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126964: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x126964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x126968: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x126968u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12696c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x126970: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x126970u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126974: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126978: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x126978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12697c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12697cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_126980:
    // 0x126980: 0x3c023edf  lui         $v0, 0x3EDF
    ctx->pc = 0x126980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16095 << 16));
    // 0x126984: 0x2d12021  addu        $a0, $s6, $s1
    ctx->pc = 0x126984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x126988: 0x344266f3  ori         $v0, $v0, 0x66F3
    ctx->pc = 0x126988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26355);
    // 0x12698c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x12698cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126990: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126994: 0xc04a21c  jal         func_128870
    ctx->pc = 0x126994u;
    SET_GPR_U32(ctx, 31, 0x12699Cu);
    ctx->pc = 0x126998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126994u;
    // 0x126998: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x126994u, 0x12699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12699Cu;
label_12699c:
    // 0x12699c: 0x2d22821  addu        $a1, $s6, $s2
    ctx->pc = 0x12699cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1269a0: 0x2d31021  addu        $v0, $s6, $s3
    ctx->pc = 0x1269a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x1269a4: 0xaca00570  sw          $zero, 0x570($a1)
    ctx->pc = 0x1269a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1392), GPR_U32(ctx, 0));
    // 0x1269a8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1269a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1269ac: 0xaca00550  sw          $zero, 0x550($a1)
    ctx->pc = 0x1269acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1360), GPR_U32(ctx, 0));
    // 0x1269b0: 0x24440500  addiu       $a0, $v0, 0x500
    ctx->pc = 0x1269b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x1269b4: 0xaca30560  sw          $v1, 0x560($a1)
    ctx->pc = 0x1269b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1376), GPR_U32(ctx, 3));
    // 0x1269b8: 0xc046112  jal         func_118448
    ctx->pc = 0x1269B8u;
    SET_GPR_U32(ctx, 31, 0x1269C0u);
    ctx->pc = 0x1269BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1269B8u;
    // 0x1269bc: 0xaca305a0  sw          $v1, 0x5A0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 1440), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1269B8u, 0x1269C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1269C0u;
label_1269c0:
    // 0x1269c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1269c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1269c4: 0x26310140  addiu       $s1, $s1, 0x140
    ctx->pc = 0x1269c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    // 0x1269c8: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x1269c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1269cc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1269ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1269d0: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1269D0u;
    {
        const bool branch_taken_0x1269d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1269D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1269D0u;
        // 0x1269d4: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1269d0) {
            ctx->pc = 0x126980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126980;
        }
    }
    ctx->pc = 0x1269D8u;
    // 0x1269d8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1269d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1269dc: 0xaec305b4  sw          $v1, 0x5B4($s6)
    ctx->pc = 0x1269dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1460), GPR_U32(ctx, 3));
    // 0x1269e0: 0xaec305b8  sw          $v1, 0x5B8($s6)
    ctx->pc = 0x1269e0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1464), GPR_U32(ctx, 3));
    // 0x1269e4: 0xaec005c8  sw          $zero, 0x5C8($s6)
    ctx->pc = 0x1269e4u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1480), GPR_U32(ctx, 0));
    // 0x1269e8: 0xaec305b0  sw          $v1, 0x5B0($s6)
    ctx->pc = 0x1269e8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1456), GPR_U32(ctx, 3));
    // 0x1269ec: 0xaed505c0  sw          $s5, 0x5C0($s6)
    ctx->pc = 0x1269ecu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1472), GPR_U32(ctx, 21));
    // 0x1269f0: 0xaed405d4  sw          $s4, 0x5D4($s6)
    ctx->pc = 0x1269f0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 1492), GPR_U32(ctx, 20));
    // 0x1269f4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1269f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1269f8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1269f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1269fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1269fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x126a00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x126a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126a04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x126a04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126a08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x126a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126a0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x126a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126a10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126a14: 0x3e00008  jr          $ra
    ctx->pc = 0x126A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126A14u;
        // 0x126a18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126A1Cu;
    // 0x126a1c: 0x0  nop
    ctx->pc = 0x126a1cu;
    // NOP
    ctx->pc = 0x126a20u;
}
