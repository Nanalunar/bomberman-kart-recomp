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

// Function: sub_001A21D0
// Address: 0x1a21d0 - 0x1a2270
void sub_001A21D0_0x1a21d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A21D0_0x1a21d0");
#endif

    switch (ctx->pc) {
        case 0x1a2200u: goto label_1a2200;
        case 0x1a2234u: goto label_1a2234;
        case 0x1a2240u: goto label_1a2240;
        case 0x1a2254u: goto label_1a2254;
        default: break;
    }

    ctx->pc = 0x1a21d0u;

    // 0x1a21d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a21d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a21d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a21d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a21d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a21d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a21dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a21dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a21e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a21e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a21e4: 0x90a2133e  lbu         $v0, 0x133E($a1)
    ctx->pc = 0x1a21e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4926)));
    // 0x1a21e8: 0x28410070  slti        $at, $v0, 0x70
    ctx->pc = 0x1a21e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)112) ? 1 : 0);
    // 0x1a21ec: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A21ECu;
    {
        const bool branch_taken_0x1a21ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21ECu;
        // 0x1a21f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a21ec) {
            ctx->pc = 0x1A2200u;
            goto label_1a2200;
        }
    }
    ctx->pc = 0x1A21F4u;
    // 0x1a21f4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1a21f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1a21f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A21F8u;
    {
        const bool branch_taken_0x1a21f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21F8u;
        // 0x1a21fc: 0xa202133e  sb          $v0, 0x133E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4926), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a21f8) {
            ctx->pc = 0x1A2208u;
            goto label_1a2208;
        }
    }
    ctx->pc = 0x1A2200u;
label_1a2200:
    // 0x1a2200: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1a2200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a2204: 0xa202133e  sb          $v0, 0x133E($s0)
    ctx->pc = 0x1a2204u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4926), (uint8_t)GPR_U32(ctx, 2));
label_1a2208:
    // 0x1a2208: 0x9202133e  lbu         $v0, 0x133E($s0)
    ctx->pc = 0x1a2208u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4926)));
    // 0x1a220c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1a220cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a2210: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1A2210u;
    {
        const bool branch_taken_0x1a2210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2210u;
        // 0x1a2214: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2210) {
            ctx->pc = 0x1A2244u;
            goto label_1a2244;
        }
    }
    ctx->pc = 0x1A2218u;
    // 0x1a2218: 0x9202133d  lbu         $v0, 0x133D($s0)
    ctx->pc = 0x1a2218u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4925)));
    // 0x1a221c: 0x28410085  slti        $at, $v0, 0x85
    ctx->pc = 0x1a221cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)133) ? 1 : 0);
    // 0x1a2220: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A2220u;
    {
        const bool branch_taken_0x1a2220 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2220u;
        // 0x1a2224: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2220) {
            ctx->pc = 0x1A2234u;
            goto label_1a2234;
        }
    }
    ctx->pc = 0x1A2228u;
    // 0x1a2228: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1a2228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1a222c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A222Cu;
    {
        const bool branch_taken_0x1a222c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A222Cu;
        // 0x1a2230: 0xa202133d  sb          $v0, 0x133D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4925), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a222c) {
            ctx->pc = 0x1A2240u;
            goto label_1a2240;
        }
    }
    ctx->pc = 0x1A2234u;
label_1a2234:
    // 0x1a2234: 0xa203133d  sb          $v1, 0x133D($s0)
    ctx->pc = 0x1a2234u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4925), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a2238: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1A2238u;
    SET_GPR_U32(ctx, 31, 0x1A2240u);
    ctx->pc = 0x1A223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2238u;
    // 0x1a223c: 0x24842270  addiu       $a0, $a0, 0x2270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1A2238u, 0x1A2240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2240u;
label_1a2240:
    // 0x1a2240: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a2240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2244:
    // 0x1a2244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a2244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2248: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a2248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a224c: 0xc068980  jal         func_1A2600
    ctx->pc = 0x1A224Cu;
    SET_GPR_U32(ctx, 31, 0x1A2254u);
    ctx->pc = 0x1A2250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A224Cu;
    // 0x1a2250: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2600u, 0x1A224Cu, 0x1A2254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2254u;
label_1a2254:
    // 0x1a2254: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a2254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2258: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a2258u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a225c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a225cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2260: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2264: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2264u;
        // 0x1a2268: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A226Cu;
    // 0x1a226c: 0x0  nop
    ctx->pc = 0x1a226cu;
    // NOP
    ctx->pc = 0x1a2270u;
}
