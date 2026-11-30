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

// Function: sub_00114968
// Address: 0x114968 - 0x114b48
void sub_00114968_0x114968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114968_0x114968");
#endif

    switch (ctx->pc) {
        case 0x114a20u: goto label_114a20;
        case 0x114a30u: goto label_114a30;
        case 0x114a40u: goto label_114a40;
        case 0x114a60u: goto label_114a60;
        case 0x114a94u: goto label_114a94;
        case 0x114ac4u: goto label_114ac4;
        default: break;
    }

    ctx->pc = 0x114968u;

    // 0x114968: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x114968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x11496c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x11496cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x114970: 0x3c036001  lui         $v1, 0x6001
    ctx->pc = 0x114970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24577 << 16));
    // 0x114974: 0xa0870003  sb          $a3, 0x3($a0)
    ctx->pc = 0x114974u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x114978: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x114978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x11497c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x11497cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x114980: 0x3c061400  lui         $a2, 0x1400
    ctx->pc = 0x114980u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5120 << 16));
    // 0x114984: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x114984u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x114988: 0x24870010  addiu       $a3, $a0, 0x10
    ctx->pc = 0x114988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x11498c: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x11498cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x114990: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x114990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x114994: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x114994u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114998: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x114998u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11499c: 0x34c6005a  ori         $a2, $a2, 0x5A
    ctx->pc = 0x11499cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)90);
    // 0x1149a0: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x1149a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1149a4: 0xa4880000  sh          $t0, 0x0($a0)
    ctx->pc = 0x1149a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1149a8: 0xace60004  sw          $a2, 0x4($a3)
    ctx->pc = 0x1149a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 6));
    // 0x1149ac: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x1149acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x1149b0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1149b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1149b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1149B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1149B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1149B4u;
        // 0x1149b8: 0xace00008  sw          $zero, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1149B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1149BCu;
    // 0x1149bc: 0x0  nop
    ctx->pc = 0x1149bcu;
    // NOP
    // 0x1149c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1149c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1149c4: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x1149c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1149c8: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1149c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1149cc: 0xe28018  mult        $s0, $a3, $v0
    ctx->pc = 0x1149ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1149d0: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x1149d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x1149d4: 0xffb500a0  sd          $s5, 0xA0($sp)
    ctx->pc = 0x1149d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 21));
    // 0x1149d8: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1149d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x1149dc: 0x24150007  addiu       $s5, $zero, 0x7
    ctx->pc = 0x1149dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1149e0: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x1149e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x1149e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1149e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149e8: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1149e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1149ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1149ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149f0: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x1149f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x1149f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1149f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1149f8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1149f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1149fc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1149fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a00: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x114a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x114a04: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x114a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a08: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x114a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x114a0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x114a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a10: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x114a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x114a14: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x114a14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x114a18: 0xc046094  jal         func_118250
    ctx->pc = 0x114A18u;
    SET_GPR_U32(ctx, 31, 0x114A20u);
    ctx->pc = 0x114A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114A18u;
    // 0x114a1c: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x114A18u, 0x114A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114A20u;
label_114a20:
    // 0x114a20: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x114a20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x114a24: 0x27b60040  addiu       $s6, $sp, 0x40
    ctx->pc = 0x114a24u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x114a28: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x114a28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x114a2c: 0x0  nop
    ctx->pc = 0x114a2cu;
    // NOP
label_114a30:
    // 0x114a30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x114a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x114a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114a38: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x114A38u;
    SET_GPR_U32(ctx, 31, 0x114A40u);
    ctx->pc = 0x114A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114A38u;
    // 0x114a3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x114A38u, 0x114A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114A40u;
label_114a40:
    // 0x114a40: 0xc7a2004c  lwc1        $f2, 0x4C($sp)
    ctx->pc = 0x114a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x114a44: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x114a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x114a48: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x114a48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x114a4c: 0x0  nop
    ctx->pc = 0x114a4cu;
    // NOP
    // 0x114a50: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x114A50u;
    {
        const bool branch_taken_0x114a50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x114A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A50u;
        // 0x114a54: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a50) {
            ctx->pc = 0x114A60u;
            goto label_114a60;
        }
    }
    ctx->pc = 0x114A58u;
    // 0x114a58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x114A58u;
    {
        const bool branch_taken_0x114a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A58u;
        // 0x114a5c: 0x36520001  ori         $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a58) {
            ctx->pc = 0x114A78u;
            goto label_114a78;
        }
    }
    ctx->pc = 0x114A60u;
label_114a60:
    // 0x114a60: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x114a60u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x114a64: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x114a64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x114a68: 0x0  nop
    ctx->pc = 0x114a68u;
    // NOP
    // 0x114a6c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x114A6Cu;
    {
        const bool branch_taken_0x114a6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x114a6c) {
            ctx->pc = 0x114A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114A6Cu;
            // 0x114a70: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x114A78u;
            goto label_114a78;
        }
    }
    ctx->pc = 0x114A74u;
    // 0x114a74: 0x36520004  ori         $s2, $s2, 0x4
    ctx->pc = 0x114a74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4);
label_114a78:
    // 0x114a78: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x114a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x114a7c: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x114a7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x114a80: 0x0  nop
    ctx->pc = 0x114a80u;
    // NOP
    // 0x114a84: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x114A84u;
    {
        const bool branch_taken_0x114a84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x114a84) {
            ctx->pc = 0x114A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114A84u;
            // 0x114a88: 0x46001007  neg.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x114A94u;
            goto label_114a94;
        }
    }
    ctx->pc = 0x114A8Cu;
    // 0x114a8c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x114A8Cu;
    {
        const bool branch_taken_0x114a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114A8Cu;
        // 0x114a90: 0x36730001  ori         $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114a8c) {
            ctx->pc = 0x114AA8u;
            goto label_114aa8;
        }
    }
    ctx->pc = 0x114A94u;
label_114a94:
    // 0x114a94: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x114a94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x114a98: 0x0  nop
    ctx->pc = 0x114a98u;
    // NOP
    // 0x114a9c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x114A9Cu;
    {
        const bool branch_taken_0x114a9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x114a9c) {
            ctx->pc = 0x114AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114A9Cu;
            // 0x114aa0: 0x36730002  ori         $s3, $s3, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x114AA8u;
            goto label_114aa8;
        }
    }
    ctx->pc = 0x114AA4u;
    // 0x114aa4: 0x36730004  ori         $s3, $s3, 0x4
    ctx->pc = 0x114aa4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4);
label_114aa8:
    // 0x114aa8: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x114aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x114aac: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x114aacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x114ab0: 0x0  nop
    ctx->pc = 0x114ab0u;
    // NOP
    // 0x114ab4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x114AB4u;
    {
        const bool branch_taken_0x114ab4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x114ab4) {
            ctx->pc = 0x114AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114AB4u;
            // 0x114ab8: 0x46001007  neg.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x114AC4u;
            goto label_114ac4;
        }
    }
    ctx->pc = 0x114ABCu;
    // 0x114abc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x114ABCu;
    {
        const bool branch_taken_0x114abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114ABCu;
        // 0x114ac0: 0x36940001  ori         $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114abc) {
            ctx->pc = 0x114AD8u;
            goto label_114ad8;
        }
    }
    ctx->pc = 0x114AC4u;
label_114ac4:
    // 0x114ac4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x114ac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x114ac8: 0x0  nop
    ctx->pc = 0x114ac8u;
    // NOP
    // 0x114acc: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x114ACCu;
    {
        const bool branch_taken_0x114acc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x114acc) {
            ctx->pc = 0x114AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114ACCu;
            // 0x114ad0: 0x36940002  ori         $s4, $s4, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x114AD8u;
            goto label_114ad8;
        }
    }
    ctx->pc = 0x114AD4u;
    // 0x114ad4: 0x36940004  ori         $s4, $s4, 0x4
    ctx->pc = 0x114ad4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)4);
label_114ad8:
    // 0x114ad8: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x114ad8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x114adc: 0x6a1ffd4  bgez        $s5, . + 4 + (-0x2C << 2)
    ctx->pc = 0x114ADCu;
    {
        const bool branch_taken_0x114adc = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x114AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114ADCu;
        // 0x114ae0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114adc) {
            ctx->pc = 0x114A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114a30;
        }
    }
    ctx->pc = 0x114AE4u;
    // 0x114ae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x114ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114ae8: 0x1243000b  beq         $s2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x114AE8u;
    {
        const bool branch_taken_0x114ae8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x114AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114AE8u;
        // 0x114aec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114ae8) {
            ctx->pc = 0x114B18u;
            goto label_114b18;
        }
    }
    ctx->pc = 0x114AF0u;
    // 0x114af0: 0x5242000a  beql        $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x114AF0u;
    {
        const bool branch_taken_0x114af0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x114af0) {
            ctx->pc = 0x114AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114AF0u;
            // 0x114af4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114B1Cu;
            goto label_114b1c;
        }
    }
    ctx->pc = 0x114AF8u;
    // 0x114af8: 0x52630008  beql        $s3, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x114AF8u;
    {
        const bool branch_taken_0x114af8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x114af8) {
            ctx->pc = 0x114AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114AF8u;
            // 0x114afc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114B1Cu;
            goto label_114b1c;
        }
    }
    ctx->pc = 0x114B00u;
    // 0x114b00: 0x52620006  beql        $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x114B00u;
    {
        const bool branch_taken_0x114b00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x114b00) {
            ctx->pc = 0x114B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114B00u;
            // 0x114b04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114B1Cu;
            goto label_114b1c;
        }
    }
    ctx->pc = 0x114B08u;
    // 0x114b08: 0x52830004  beql        $s4, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x114B08u;
    {
        const bool branch_taken_0x114b08 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x114b08) {
            ctx->pc = 0x114B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114B08u;
            // 0x114b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114B1Cu;
            goto label_114b1c;
        }
    }
    ctx->pc = 0x114B10u;
    // 0x114b10: 0x16820002  bne         $s4, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x114B10u;
    {
        const bool branch_taken_0x114b10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x114B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B10u;
        // 0x114b14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114b10) {
            ctx->pc = 0x114B1Cu;
            goto label_114b1c;
        }
    }
    ctx->pc = 0x114B18u;
label_114b18:
    // 0x114b18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x114b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_114b1c:
    // 0x114b1c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x114b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x114b20: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x114b20u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x114b24: 0xdfb500a0  ld          $s5, 0xA0($sp)
    ctx->pc = 0x114b24u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x114b28: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x114b28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x114b2c: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x114b2cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x114b30: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x114b30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x114b34: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x114b34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x114b38: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x114b38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x114b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x114B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114B3Cu;
        // 0x114b40: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114B44u;
    // 0x114b44: 0x0  nop
    ctx->pc = 0x114b44u;
    // NOP
    ctx->pc = 0x114b48u;
}
