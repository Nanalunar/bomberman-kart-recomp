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

// Function: sub_001DD340
// Address: 0x1dd340 - 0x1dd4a0
void sub_001DD340_0x1dd340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD340_0x1dd340");
#endif

    switch (ctx->pc) {
        case 0x1dd390u: goto label_1dd390;
        case 0x1dd3a0u: goto label_1dd3a0;
        case 0x1dd3a8u: goto label_1dd3a8;
        case 0x1dd3d4u: goto label_1dd3d4;
        case 0x1dd3ecu: goto label_1dd3ec;
        case 0x1dd404u: goto label_1dd404;
        case 0x1dd43cu: goto label_1dd43c;
        default: break;
    }

    ctx->pc = 0x1dd340u;

    // 0x1dd340: 0x27bdef20  addiu       $sp, $sp, -0x10E0
    ctx->pc = 0x1dd340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294962976));
    // 0x1dd344: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1dd344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1dd348: 0x27a210dc  addiu       $v0, $sp, 0x10DC
    ctx->pc = 0x1dd348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 4316));
    // 0x1dd34c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1dd34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1dd350: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1dd350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1dd354: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1dd354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1dd358: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1dd358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1dd35c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1dd35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1dd360: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1dd360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1dd364: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dd364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1dd368: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dd368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd36c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1dd36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1dd370: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1dd370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1dd374: 0xc7808500  lwc1        $f0, -0x7B00($gp)
    ctx->pc = 0x1dd374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dd378: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x1dd378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x1dd37c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1dd37cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1dd380: 0x8cbe02ec  lw          $fp, 0x2EC($a1)
    ctx->pc = 0x1dd380u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1dd384: 0x8cb702f4  lw          $s7, 0x2F4($a1)
    ctx->pc = 0x1dd384u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1dd388: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1DD388u;
    SET_GPR_U32(ctx, 31, 0x1DD390u);
    ctx->pc = 0x1DD38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD388u;
    // 0x1dd38c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1DD388u, 0x1DD390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD390u;
label_1dd390:
    // 0x1dd390: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1dd390u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd394: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1dd394u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd398: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1DD398u;
    {
        const bool branch_taken_0x1dd398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD398u;
        // 0x1dd39c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd398) {
            ctx->pc = 0x1DD45Cu;
            goto label_1dd45c;
        }
    }
    ctx->pc = 0x1DD3A0u;
label_1dd3a0:
    // 0x1dd3a0: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1DD3A0u;
    SET_GPR_U32(ctx, 31, 0x1DD3A8u);
    ctx->pc = 0x1DD3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD3A0u;
    // 0x1dd3a4: 0x26640006  addiu       $a0, $s3, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1DD3A0u, 0x1DD3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD3A8u;
label_1dd3a8:
    // 0x1dd3a8: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1dd3a8u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dd3ac: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1dd3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1dd3b0: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1dd3b0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1dd3b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dd3b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd3b8: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1dd3b8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1dd3bc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1dd3bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd3c0: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1dd3c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1dd3c4: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1dd3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1dd3c8: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1dd3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1dd3cc: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1dd3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1dd3d0: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x1dd3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
label_1dd3d4:
    // 0x1dd3d4: 0x0  nop
    ctx->pc = 0x1dd3d4u;
    // NOP
    // 0x1dd3d8: 0x2bd1021  addu        $v0, $s5, $sp
    ctx->pc = 0x1dd3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 29)));
    // 0x1dd3dc: 0x24440100  addiu       $a0, $v0, 0x100
    ctx->pc = 0x1dd3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1dd3e0: 0x2f52821  addu        $a1, $s7, $s5
    ctx->pc = 0x1dd3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x1dd3e4: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1DD3E4u;
    SET_GPR_U32(ctx, 31, 0x1DD3ECu);
    ctx->pc = 0x1DD3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD3E4u;
    // 0x1dd3e8: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1DD3E4u, 0x1DD3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD3ECu;
label_1dd3ec:
    // 0x1dd3ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1dd3ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1dd3f0: 0x2a4200fd  slti        $v0, $s2, 0xFD
    ctx->pc = 0x1dd3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)253) ? 1 : 0);
    // 0x1dd3f4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DD3F4u;
    {
        const bool branch_taken_0x1dd3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3F4u;
        // 0x1dd3f8: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd3f4) {
            ctx->pc = 0x1DD3D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd3d4;
        }
    }
    ctx->pc = 0x1DD3FCu;
    // 0x1dd3fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1dd3fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd400: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dd400u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd404:
    // 0x1dd404: 0x0  nop
    ctx->pc = 0x1dd404u;
    // NOP
    // 0x1dd408: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1dd408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1dd40c: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1dd40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1dd410: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1dd410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1dd414: 0x24470100  addiu       $a3, $v0, 0x100
    ctx->pc = 0x1dd414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x1dd418: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1dd418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd41c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1dd41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1dd420: 0x3d04821  addu        $t1, $fp, $s0
    ctx->pc = 0x1dd420u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x1dd424: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1dd424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd428: 0x27a810dc  addiu       $t0, $sp, 0x10DC
    ctx->pc = 0x1dd428u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4316));
    // 0x1dd42c: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1dd42cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1dd430: 0x8c460214  lw          $a2, 0x214($v0)
    ctx->pc = 0x1dd430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 532)));
    // 0x1dd434: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1DD434u;
    SET_GPR_U32(ctx, 31, 0x1DD43Cu);
    ctx->pc = 0x1DD438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD434u;
    // 0x1dd438: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1DD434u, 0x1DD43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD43Cu;
label_1dd43c:
    // 0x1dd43c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dd43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd440: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1dd440u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1dd444: 0x2aa20017  slti        $v0, $s5, 0x17
    ctx->pc = 0x1dd444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1dd448: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DD448u;
    {
        const bool branch_taken_0x1dd448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD448u;
        // 0x1dd44c: 0x265200b0  addiu       $s2, $s2, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd448) {
            ctx->pc = 0x1DD404u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd404;
        }
    }
    ctx->pc = 0x1DD450u;
    // 0x1dd450: 0x14a040  sll         $s4, $s4, 1
    ctx->pc = 0x1dd450u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x1dd454: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1dd454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1dd458: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1dd458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1dd45c:
    // 0x1dd45c: 0x0  nop
    ctx->pc = 0x1dd45cu;
    // NOP
    // 0x1dd460: 0x2d41024  and         $v0, $s6, $s4
    ctx->pc = 0x1dd460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & GPR_U64(ctx, 20));
    // 0x1dd464: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1DD464u;
    {
        const bool branch_taken_0x1dd464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD464u;
        // 0x1dd468: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd464) {
            ctx->pc = 0x1DD3A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd3a0;
        }
    }
    ctx->pc = 0x1DD46Cu;
    // 0x1dd46c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1dd46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dd470: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1dd470u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dd474: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1dd474u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dd478: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1dd478u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1dd47c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1dd47cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dd480: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1dd480u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dd484: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1dd484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dd488: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dd488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd48c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1dd48cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd490: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1dd490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd494: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD494u;
        // 0x1dd498: 0x27bd10e0  addiu       $sp, $sp, 0x10E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD49Cu;
    // 0x1dd49c: 0x0  nop
    ctx->pc = 0x1dd49cu;
    // NOP
    ctx->pc = 0x1dd4a0u;
}
