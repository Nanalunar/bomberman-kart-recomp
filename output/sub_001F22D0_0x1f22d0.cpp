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

// Function: sub_001F22D0
// Address: 0x1f22d0 - 0x1f23c0
void sub_001F22D0_0x1f22d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F22D0_0x1f22d0");
#endif

    switch (ctx->pc) {
        case 0x1f22e8u: goto label_1f22e8;
        case 0x1f2304u: goto label_1f2304;
        case 0x1f2324u: goto label_1f2324;
        case 0x1f232cu: goto label_1f232c;
        case 0x1f234cu: goto label_1f234c;
        case 0x1f2354u: goto label_1f2354;
        case 0x1f2370u: goto label_1f2370;
        case 0x1f237cu: goto label_1f237c;
        case 0x1f23a4u: goto label_1f23a4;
        default: break;
    }

    ctx->pc = 0x1f22d0u;

    // 0x1f22d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f22d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f22d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f22d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f22d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f22d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f22dc: 0xaca0100c  sw          $zero, 0x100C($a1)
    ctx->pc = 0x1f22dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4108), GPR_U32(ctx, 0));
    // 0x1f22e0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1F22E0u;
    SET_GPR_U32(ctx, 31, 0x1F22E8u);
    ctx->pc = 0x1F22E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F22E0u;
    // 0x1f22e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1F22E0u, 0x1F22E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F22E8u;
label_1f22e8:
    // 0x1f22e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f22e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f22ec: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1F22ECu;
    {
        const bool branch_taken_0x1f22ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F22F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F22ECu;
        // 0x1f22f0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f22ec) {
            ctx->pc = 0x1F232Cu;
            goto label_1f232c;
        }
    }
    ctx->pc = 0x1F22F4u;
    // 0x1f22f4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F22F4u;
    {
        const bool branch_taken_0x1f22f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f22f4) {
            ctx->pc = 0x1F2304u;
            goto label_1f2304;
        }
    }
    ctx->pc = 0x1F22FCu;
    // 0x1f22fc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1F22FCu;
    {
        const bool branch_taken_0x1f22fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F22FCu;
        // 0x1f2300: 0x8f838ee4  lw          $v1, -0x711C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f22fc) {
            ctx->pc = 0x1F2354u;
            goto label_1f2354;
        }
    }
    ctx->pc = 0x1F2304u;
label_1f2304:
    // 0x1f2304: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1f2304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1f2308: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1f2308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1f230c: 0x2442cd20  addiu       $v0, $v0, -0x32E0
    ctx->pc = 0x1f230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954272));
    // 0x1f2310: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f2310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f2314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2318: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1f2318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f231c: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1F231Cu;
    SET_GPR_U32(ctx, 31, 0x1F2324u);
    ctx->pc = 0x1F2320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F231Cu;
    // 0x1f2320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1F231Cu, 0x1F2324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2324u;
label_1f2324:
    // 0x1f2324: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1F2324u;
    {
        const bool branch_taken_0x1f2324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2324u;
        // 0x1f2328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2324) {
            ctx->pc = 0x1F2374u;
            goto label_1f2374;
        }
    }
    ctx->pc = 0x1F232Cu;
label_1f232c:
    // 0x1f232c: 0x8f838ee4  lw          $v1, -0x711C($gp)
    ctx->pc = 0x1f232cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938340)));
    // 0x1f2330: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1f2330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1f2334: 0x2442d088  addiu       $v0, $v0, -0x2F78
    ctx->pc = 0x1f2334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955144));
    // 0x1f2338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f2338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f233c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f233cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2340: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1f2340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2344: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1F2344u;
    SET_GPR_U32(ctx, 31, 0x1F234Cu);
    ctx->pc = 0x1F2348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2344u;
    // 0x1f2348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1F2344u, 0x1F234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F234Cu;
label_1f234c:
    // 0x1f234c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F234Cu;
    {
        const bool branch_taken_0x1f234c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f234c) {
            ctx->pc = 0x1F2370u;
            goto label_1f2370;
        }
    }
    ctx->pc = 0x1F2354u;
label_1f2354:
    // 0x1f2354: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1f2354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1f2358: 0x2442cd20  addiu       $v0, $v0, -0x32E0
    ctx->pc = 0x1f2358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954272));
    // 0x1f235c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f235cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f2360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f2360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f2364: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1f2364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2368: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1F2368u;
    SET_GPR_U32(ctx, 31, 0x1F2370u);
    ctx->pc = 0x1F236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2368u;
    // 0x1f236c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1F2368u, 0x1F2370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2370u;
label_1f2370:
    // 0x1f2370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f2370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f2374:
    // 0x1f2374: 0xc06981c  jal         func_1A6070
    ctx->pc = 0x1F2374u;
    SET_GPR_U32(ctx, 31, 0x1F237Cu);
    ctx->pc = 0x1A6070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6070u, 0x1F2374u, 0x1F237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F237Cu;
label_1f237c:
    // 0x1f237c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1f237cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f2380: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f2380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f2384: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1f2384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1f2388: 0x240200d0  addiu       $v0, $zero, 0xD0
    ctx->pc = 0x1f2388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x1f238c: 0xae031014  sw          $v1, 0x1014($s0)
    ctx->pc = 0x1f238cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4116), GPR_U32(ctx, 3));
    // 0x1f2390: 0x24841f70  addiu       $a0, $a0, 0x1F70
    ctx->pc = 0x1f2390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8048));
    // 0x1f2394: 0xae021010  sw          $v0, 0x1010($s0)
    ctx->pc = 0x1f2394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4112), GPR_U32(ctx, 2));
    // 0x1f2398: 0xae001018  sw          $zero, 0x1018($s0)
    ctx->pc = 0x1f2398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4120), GPR_U32(ctx, 0));
    // 0x1f239c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F239Cu;
    SET_GPR_U32(ctx, 31, 0x1F23A4u);
    ctx->pc = 0x1F23A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F239Cu;
    // 0x1f23a0: 0xae00101c  sw          $zero, 0x101C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4124), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F239Cu, 0x1F23A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F23A4u;
label_1f23a4:
    // 0x1f23a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f23a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f23a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f23a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f23ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1F23ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F23ACu;
        // 0x1f23b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F23ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F23B4u;
    // 0x1f23b4: 0x0  nop
    ctx->pc = 0x1f23b4u;
    // NOP
    // 0x1f23b8: 0x0  nop
    ctx->pc = 0x1f23b8u;
    // NOP
    // 0x1f23bc: 0x0  nop
    ctx->pc = 0x1f23bcu;
    // NOP
    ctx->pc = 0x1f23c0u;
}
