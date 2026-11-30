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

// Function: sub_0018C480
// Address: 0x18c480 - 0x18c620
void sub_0018C480_0x18c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C480_0x18c480");
#endif

    switch (ctx->pc) {
        case 0x18c4acu: goto label_18c4ac;
        case 0x18c4bcu: goto label_18c4bc;
        case 0x18c568u: goto label_18c568;
        case 0x18c5ecu: goto label_18c5ec;
        default: break;
    }

    ctx->pc = 0x18c480u;

    // 0x18c480: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x18c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x18c484: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x18c484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x18c488: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x18c488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x18c48c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x18c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x18c490: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18c490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c494: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x18c494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x18c498: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x18c498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x18c49c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18c49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x18c4a0: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x18c4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18c4a4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18C4A4u;
    SET_GPR_U32(ctx, 31, 0x18C4ACu);
    ctx->pc = 0x18C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C4A4u;
    // 0x18c4a8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18C4A4u, 0x18C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C4ACu;
label_18c4ac:
    // 0x18c4ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18c4acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c4b0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18c4b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c4b4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x18C4B4u;
    {
        const bool branch_taken_0x18c4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C4B4u;
        // 0x18c4b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c4b4) {
            ctx->pc = 0x18C598u;
            goto label_18c598;
        }
    }
    ctx->pc = 0x18C4BCu;
label_18c4bc:
    // 0x18c4bc: 0x96030042  lhu         $v1, 0x42($s0)
    ctx->pc = 0x18c4bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18c4c0: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x18C4C0u;
    {
        const bool branch_taken_0x18c4c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c4c0) {
            ctx->pc = 0x18C584u;
            goto label_18c584;
        }
    }
    ctx->pc = 0x18C4C8u;
    // 0x18c4c8: 0x7a050010  lq          $a1, 0x10($s0)
    ctx->pc = 0x18c4c8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x18c4cc: 0x23c3c  dsll32      $a3, $v0, 16
    ctx->pc = 0x18c4ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c4d0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x18c4d0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x18c4d4: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x18c4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x18c4d8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x18c4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x18c4dc: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x18c4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x18c4e0: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x18c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x18c4e4: 0x24860110  addiu       $a2, $a0, 0x110
    ctx->pc = 0x18c4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    // 0x18c4e8: 0x24690080  addiu       $t1, $v1, 0x80
    ctx->pc = 0x18c4e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x18c4ec: 0x720c0  sll         $a0, $a3, 3
    ctx->pc = 0x18c4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x18c4f0: 0x28e3000a  slti        $v1, $a3, 0xA
    ctx->pc = 0x18c4f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x18c4f4: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x18c4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x18c4f8: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x18c4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x18c4fc: 0x92080000  lbu         $t0, 0x0($s0)
    ctx->pc = 0x18c4fcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18c500: 0x248400b0  addiu       $a0, $a0, 0xB0
    ctx->pc = 0x18c500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    // 0x18c504: 0x92070001  lbu         $a3, 0x1($s0)
    ctx->pc = 0x18c504u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x18c508: 0x92060002  lbu         $a2, 0x2($s0)
    ctx->pc = 0x18c508u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x18c50c: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x18c50cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x18c510: 0xa1280000  sb          $t0, 0x0($t1)
    ctx->pc = 0x18c510u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x18c514: 0xa1270001  sb          $a3, 0x1($t1)
    ctx->pc = 0x18c514u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x18c518: 0xa1260002  sb          $a2, 0x2($t1)
    ctx->pc = 0x18c518u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x18c51c: 0xa1250003  sb          $a1, 0x3($t1)
    ctx->pc = 0x18c51cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x18c520: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x18c520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c524: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18c524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c528: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x18c528u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x18c52c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x18C52Cu;
    {
        const bool branch_taken_0x18c52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C52Cu;
        // 0x18c530: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c52c) {
            ctx->pc = 0x18C574u;
            goto label_18c574;
        }
    }
    ctx->pc = 0x18C534u;
    // 0x18c534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18c534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c538: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18c538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c53c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x18c53cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x18c540: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18c540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c544: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x18c544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x18c548: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x18c548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18c54c: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x18c54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x18c550: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x18c550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x18c554: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x18c554u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x18c558: 0x27a90080  addiu       $t1, $sp, 0x80
    ctx->pc = 0x18c558u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x18c55c: 0x27aa00b0  addiu       $t2, $sp, 0xB0
    ctx->pc = 0x18c55cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x18c560: 0xc056bc8  jal         func_15AF20
    ctx->pc = 0x18C560u;
    SET_GPR_U32(ctx, 31, 0x18C568u);
    ctx->pc = 0x18C564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C560u;
    // 0x18c564: 0x240b000b  addiu       $t3, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AF20u, 0x18C560u, 0x18C568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C568u;
label_18c568:
    // 0x18c568: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18c568u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c56c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18C56Cu;
    {
        const bool branch_taken_0x18c56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C56Cu;
        // 0x18c570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c56c) {
            ctx->pc = 0x18C584u;
            goto label_18c584;
        }
    }
    ctx->pc = 0x18C574u;
label_18c574:
    // 0x18c574: 0x0  nop
    ctx->pc = 0x18c574u;
    // NOP
    // 0x18c578: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18c578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18c57c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x18c57cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c580: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18c580u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_18c584:
    // 0x18c584: 0x0  nop
    ctx->pc = 0x18c584u;
    // NOP
    // 0x18c588: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x18c588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18c58c: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x18c58cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18c590: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18c590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18c594: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18c594u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_18c598:
    // 0x18c598: 0x86630008  lh          $v1, 0x8($s3)
    ctx->pc = 0x18c598u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x18c59c: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x18c59cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x18c5a0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18c5a0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18c5a4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x18c5a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18c5a8: 0x1460ffc4  bnez        $v1, . + 4 + (-0x3C << 2)
    ctx->pc = 0x18C5A8u;
    {
        const bool branch_taken_0x18c5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5A8u;
        // 0x18c5ac: 0x25c3c  dsll32      $t3, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5a8) {
            ctx->pc = 0x18C4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c4bc;
        }
    }
    ctx->pc = 0x18C5B0u;
    // 0x18c5b0: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x18c5b0u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x18c5b4: 0x1960000f  blez        $t3, . + 4 + (0xF << 2)
    ctx->pc = 0x18C5B4u;
    {
        const bool branch_taken_0x18c5b4 = (GPR_S64(ctx, 11) <= 0);
        ctx->pc = 0x18C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C5B4u;
        // 0x18c5b8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c5b4) {
            ctx->pc = 0x18C5F4u;
            goto label_18c5f4;
        }
    }
    ctx->pc = 0x18C5BCu;
    // 0x18c5bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c5c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18c5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c5c4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x18c5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x18c5c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18c5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c5cc: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x18c5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x18c5d0: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x18c5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18c5d4: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x18c5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x18c5d8: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x18c5d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x18c5dc: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x18c5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x18c5e0: 0x27a90080  addiu       $t1, $sp, 0x80
    ctx->pc = 0x18c5e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x18c5e4: 0xc056bc8  jal         func_15AF20
    ctx->pc = 0x18C5E4u;
    SET_GPR_U32(ctx, 31, 0x18C5ECu);
    ctx->pc = 0x18C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C5E4u;
    // 0x18c5e8: 0x27aa00b0  addiu       $t2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15AF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AF20u, 0x18C5E4u, 0x18C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C5ECu;
label_18c5ec:
    // 0x18c5ec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18c5ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c5f0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x18c5f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_18c5f4:
    // 0x18c5f4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x18c5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18c5f8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x18c5f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c5fc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x18c5fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18c600: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x18c600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c604: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x18c604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c608: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18c608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c60c: 0x3e00008  jr          $ra
    ctx->pc = 0x18C60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C60Cu;
        // 0x18c610: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C614u;
    // 0x18c614: 0x0  nop
    ctx->pc = 0x18c614u;
    // NOP
    // 0x18c618: 0x0  nop
    ctx->pc = 0x18c618u;
    // NOP
    // 0x18c61c: 0x0  nop
    ctx->pc = 0x18c61cu;
    // NOP
    ctx->pc = 0x18c620u;
}
