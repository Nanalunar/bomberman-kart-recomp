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

// Function: sub_00101270
// Address: 0x101270 - 0x1012d8
void sub_00101270_0x101270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101270_0x101270");
#endif

    switch (ctx->pc) {
        case 0x101284u: goto label_101284;
        default: break;
    }

    ctx->pc = 0x101270u;

    // 0x101270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x101270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x101274: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x101274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101278: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x101278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10127c: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x10127Cu;
    SET_GPR_U32(ctx, 31, 0x101284u);
    ctx->pc = 0x101280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10127Cu;
    // 0x101280: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x10127Cu, 0x101284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101284u;
label_101284:
    // 0x101284: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x101284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x101288: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x101288u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x10128c: 0x34a5f520  ori         $a1, $a1, 0xF520
    ctx->pc = 0x10128cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)62752);
    // 0x101290: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x101290u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x101294: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x101294u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x101298: 0x34c6f590  ori         $a2, $a2, 0xF590
    ctx->pc = 0x101298u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62864);
    // 0x10129c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x10129cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1012a0: 0x3c04fffe  lui         $a0, 0xFFFE
    ctx->pc = 0x1012a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
    // 0x1012a4: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1012a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1012a8: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x1012a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x1012ac: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1012acu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 2)); // MMIO: 0x1000f590
    // 0x1012b0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1012b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1012b4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1012b4u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 16)); // MMIO: 0x1000b000
    // 0x1012b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1012b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1012bc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1012bcu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1012c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1012c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1012c4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x1012c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x1012c8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1012c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1012cc: 0x8042a4a  j           func_10A928
    ctx->pc = 0x1012CCu;
    ctx->pc = 0x1012D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1012CCu;
    // 0x1012d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A928u;
    sub_0010A928_0x10a928(rdram, ctx, runtime); return;
    ctx->pc = 0x1012D4u;
    // 0x1012d4: 0x0  nop
    ctx->pc = 0x1012d4u;
    // NOP
    ctx->pc = 0x1012d8u;
}
