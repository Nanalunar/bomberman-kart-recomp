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

// Function: sub_00137230
// Address: 0x137230 - 0x137580
void sub_00137230_0x137230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137230_0x137230");
#endif

    switch (ctx->pc) {
        case 0x137278u: goto label_137278;
        case 0x1372a0u: goto label_1372a0;
        case 0x1372c4u: goto label_1372c4;
        case 0x13730cu: goto label_13730c;
        case 0x137318u: goto label_137318;
        case 0x137340u: goto label_137340;
        case 0x13734cu: goto label_13734c;
        case 0x137374u: goto label_137374;
        case 0x13738cu: goto label_13738c;
        case 0x13739cu: goto label_13739c;
        case 0x1373d8u: goto label_1373d8;
        case 0x1373e0u: goto label_1373e0;
        case 0x1373fcu: goto label_1373fc;
        case 0x137418u: goto label_137418;
        case 0x13742cu: goto label_13742c;
        case 0x137450u: goto label_137450;
        case 0x13748cu: goto label_13748c;
        case 0x1374a0u: goto label_1374a0;
        case 0x1374a8u: goto label_1374a8;
        default: break;
    }

    ctx->pc = 0x137230u;

    // 0x137230: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x137230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x137234: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x137234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x137238: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x137238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x13723c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x13723cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x137240: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x137240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x137244: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x137244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x137248: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x137248u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13724c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x13724cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x137250: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x137250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x137254: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x137254u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137258: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x137258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x13725c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x13725cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x137260: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x137260u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137264: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x137264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x137268: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x137268u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x13726c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x13726cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x137270: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x137270u;
    {
        const bool branch_taken_0x137270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x137274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137270u;
        // 0x137274: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x137270) {
            ctx->pc = 0x137528u;
            goto label_137528;
        }
    }
    ctx->pc = 0x137278u;
label_137278:
    // 0x137278: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x13727c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x13727cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x137280: 0x8c7e0000  lw          $fp, 0x0($v1)
    ctx->pc = 0x137280u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x137284: 0x13c000a5  beqz        $fp, . + 4 + (0xA5 << 2)
    ctx->pc = 0x137284u;
    {
        const bool branch_taken_0x137284 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x137284) {
            ctx->pc = 0x13751Cu;
            goto label_13751c;
        }
    }
    ctx->pc = 0x13728Cu;
    // 0x13728c: 0xc7d6003c  lwc1        $f22, 0x3C($fp)
    ctx->pc = 0x13728cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x137290: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x137290u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137294: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x137294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137298: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x137298u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13729c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13729cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1372a0:
    // 0x1372a0: 0x2951021  addu        $v0, $s4, $s5
    ctx->pc = 0x1372a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x1372a4: 0xc4400184  lwc1        $f0, 0x184($v0)
    ctx->pc = 0x1372a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1372a8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1372a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1372ac: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1372acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1372b0: 0x46160500  add.s       $f20, $f0, $f22
    ctx->pc = 0x1372b0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x1372b4: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x1372b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1372b8: 0x24530040  addiu       $s3, $v0, 0x40
    ctx->pc = 0x1372b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1372bc: 0xc046044  jal         func_118110
    ctx->pc = 0x1372BCu;
    SET_GPR_U32(ctx, 31, 0x1372C4u);
    ctx->pc = 0x1372C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1372BCu;
    // 0x1372c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x1372BCu, 0x1372C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1372C4u;
label_1372c4:
    // 0x1372c4: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1372c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1372c8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1372c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1372cc: 0x0  nop
    ctx->pc = 0x1372ccu;
    // NOP
    // 0x1372d0: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x1372D0u;
    {
        const bool branch_taken_0x1372d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1372d0) {
            ctx->pc = 0x137504u;
            goto label_137504;
        }
    }
    ctx->pc = 0x1372D8u;
    // 0x1372d8: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x1372d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1372dc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1372dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1372e0: 0x0  nop
    ctx->pc = 0x1372e0u;
    // NOP
    // 0x1372e4: 0x45000087  bc1f        . + 4 + (0x87 << 2)
    ctx->pc = 0x1372E4u;
    {
        const bool branch_taken_0x1372e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1372e4) {
            ctx->pc = 0x137504u;
            goto label_137504;
        }
    }
    ctx->pc = 0x1372ECu;
    // 0x1372ec: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x1372ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1372f0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1372f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1372f4: 0x0  nop
    ctx->pc = 0x1372f4u;
    // NOP
    // 0x1372f8: 0x45000082  bc1f        . + 4 + (0x82 << 2)
    ctx->pc = 0x1372F8u;
    {
        const bool branch_taken_0x1372f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1372FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372F8u;
        // 0x1372fc: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1372f8) {
            ctx->pc = 0x137504u;
            goto label_137504;
        }
    }
    ctx->pc = 0x137300u;
    // 0x137300: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x137300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137304: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x137304u;
    SET_GPR_U32(ctx, 31, 0x13730Cu);
    ctx->pc = 0x137308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137304u;
    // 0x137308: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x137304u, 0x13730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13730Cu;
label_13730c:
    // 0x13730c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x13730cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x137310: 0xc046102  jal         func_118408
    ctx->pc = 0x137310u;
    SET_GPR_U32(ctx, 31, 0x137318u);
    ctx->pc = 0x137314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137310u;
    // 0x137314: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x137310u, 0x137318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137318u;
label_137318:
    // 0x137318: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x137318u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x13731c: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x13731cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x137320: 0x0  nop
    ctx->pc = 0x137320u;
    // NOP
    // 0x137324: 0x45000077  bc1f        . + 4 + (0x77 << 2)
    ctx->pc = 0x137324u;
    {
        const bool branch_taken_0x137324 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x137324) {
            ctx->pc = 0x137504u;
            goto label_137504;
        }
    }
    ctx->pc = 0x13732Cu;
    // 0x13732c: 0x4615a001  sub.s       $f0, $f20, $f21
    ctx->pc = 0x13732cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x137330: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x137330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x137334: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x137334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x137338: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x137338u;
    SET_GPR_U32(ctx, 31, 0x137340u);
    ctx->pc = 0x13733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137338u;
    // 0x13733c: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x137338u, 0x137340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137340u;
label_137340:
    // 0x137340: 0x26840090  addiu       $a0, $s4, 0x90
    ctx->pc = 0x137340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    // 0x137344: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x137344u;
    SET_GPR_U32(ctx, 31, 0x13734Cu);
    ctx->pc = 0x137348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137344u;
    // 0x137348: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x137344u, 0x13734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13734Cu;
label_13734c:
    // 0x13734c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x13734cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x137350: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x137350u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x137354: 0x0  nop
    ctx->pc = 0x137354u;
    // NOP
    // 0x137358: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x137358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13735c: 0x0  nop
    ctx->pc = 0x13735cu;
    // NOP
    // 0x137360: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x137360u;
    {
        const bool branch_taken_0x137360 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x137364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137360u;
        // 0x137364: 0x26840090  addiu       $a0, $s4, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137360) {
            ctx->pc = 0x13737Cu;
            goto label_13737c;
        }
    }
    ctx->pc = 0x137368u;
    // 0x137368: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x137368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x13736c: 0xc04604a  jal         func_118128
    ctx->pc = 0x13736Cu;
    SET_GPR_U32(ctx, 31, 0x137374u);
    ctx->pc = 0x137370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13736Cu;
    // 0x137370: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x13736Cu, 0x137374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137374u;
label_137374:
    // 0x137374: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x137374u;
    {
        const bool branch_taken_0x137374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x137374) {
            ctx->pc = 0x1373B4u;
            goto label_1373b4;
        }
    }
    ctx->pc = 0x13737Cu;
label_13737c:
    // 0x13737c: 0x0  nop
    ctx->pc = 0x13737cu;
    // NOP
    // 0x137380: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x137380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x137384: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x137384u;
    SET_GPR_U32(ctx, 31, 0x13738Cu);
    ctx->pc = 0x137388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137384u;
    // 0x137388: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x137384u, 0x13738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13738Cu;
label_13738c:
    // 0x13738c: 0x26840090  addiu       $a0, $s4, 0x90
    ctx->pc = 0x13738cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    // 0x137390: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x137390u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x137394: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x137394u;
    SET_GPR_U32(ctx, 31, 0x13739Cu);
    ctx->pc = 0x137398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137394u;
    // 0x137398: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x137394u, 0x13739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13739Cu;
label_13739c:
    // 0x13739c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x13739cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1373a0: 0x0  nop
    ctx->pc = 0x1373a0u;
    // NOP
    // 0x1373a4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1373A4u;
    {
        const bool branch_taken_0x1373a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1373A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373A4u;
        // 0x1373a8: 0x27a200c0  addiu       $v0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1373a4) {
            ctx->pc = 0x1373B4u;
            goto label_1373b4;
        }
    }
    ctx->pc = 0x1373ACu;
    // 0x1373ac: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1373acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1373b0: 0x7e820090  sq          $v0, 0x90($s4)
    ctx->pc = 0x1373b0u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 144), GPR_VEC(ctx, 2));
label_1373b4:
    // 0x1373b4: 0x0  nop
    ctx->pc = 0x1373b4u;
    // NOP
    // 0x1373b8: 0x16e00009  bnez        $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1373B8u;
    {
        const bool branch_taken_0x1373b8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1373BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1373B8u;
        // 0x1373bc: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1373b8) {
            ctx->pc = 0x1373E0u;
            goto label_1373e0;
        }
    }
    ctx->pc = 0x1373C0u;
    // 0x1373c0: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1373c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1373c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1373c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1373c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1373c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1373cc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1373ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1373d0: 0xc04608c  jal         func_118230
    ctx->pc = 0x1373D0u;
    SET_GPR_U32(ctx, 31, 0x1373D8u);
    ctx->pc = 0x1373D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1373D0u;
    // 0x1373d4: 0x46150302  mul.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1373D0u, 0x1373D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373D8u;
label_1373d8:
    // 0x1373d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1373D8u;
    {
        const bool branch_taken_0x1373d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1373d8) {
            ctx->pc = 0x13742Cu;
            goto label_13742c;
        }
    }
    ctx->pc = 0x1373E0u;
label_1373e0:
    // 0x1373e0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1373e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1373e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1373e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1373e8: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1373e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1373ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1373ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1373f0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1373f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1373f4: 0xc04608c  jal         func_118230
    ctx->pc = 0x1373F4u;
    SET_GPR_U32(ctx, 31, 0x1373FCu);
    ctx->pc = 0x1373F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1373F4u;
    // 0x1373f8: 0x46150302  mul.s       $f12, $f0, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1373F4u, 0x1373FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1373FCu;
label_1373fc:
    // 0x1373fc: 0x8f8290bc  lw          $v0, -0x6F44($gp)
    ctx->pc = 0x1373fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137400: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x137400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x137404: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x137404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137408: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x137408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x13740c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13740cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x137410: 0xc04604a  jal         func_118128
    ctx->pc = 0x137410u;
    SET_GPR_U32(ctx, 31, 0x137418u);
    ctx->pc = 0x137414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137410u;
    // 0x137414: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x137410u, 0x137418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137418u;
label_137418:
    // 0x137418: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x137418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x13741c: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x13741cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x137420: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x137420u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x137424: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x137424u;
    SET_GPR_U32(ctx, 31, 0x13742Cu);
    ctx->pc = 0x137428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137424u;
    // 0x137428: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x137424u, 0x13742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13742Cu;
label_13742c:
    // 0x13742c: 0x0  nop
    ctx->pc = 0x13742cu;
    // NOP
    // 0x137430: 0x8f8290bc  lw          $v0, -0x6F44($gp)
    ctx->pc = 0x137430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137434: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x137434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x137438: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x137438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13743c: 0x80420048  lb          $v0, 0x48($v0)
    ctx->pc = 0x13743cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x137440: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x137440u;
    {
        const bool branch_taken_0x137440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x137444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137440u;
        // 0x137444: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137440) {
            ctx->pc = 0x137494u;
            goto label_137494;
        }
    }
    ctx->pc = 0x137448u;
    // 0x137448: 0xc04e0bc  jal         func_1382F0
    ctx->pc = 0x137448u;
    SET_GPR_U32(ctx, 31, 0x137450u);
    ctx->pc = 0x13744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137448u;
    // 0x13744c: 0x8e840194  lw          $a0, 0x194($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382F0u, 0x137448u, 0x137450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137450u;
label_137450:
    // 0x137450: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x137450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x137454: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x137454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137458: 0x442004  sllv        $a0, $a0, $v0
    ctx->pc = 0x137458u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x13745c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x13745cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x137460: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x137460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x137464: 0x8ca30044  lw          $v1, 0x44($a1)
    ctx->pc = 0x137464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x137468: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x137468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x13746c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x13746Cu;
    {
        const bool branch_taken_0x13746c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13746c) {
            ctx->pc = 0x137494u;
            goto label_137494;
        }
    }
    ctx->pc = 0x137474u;
    // 0x137474: 0x8ca30040  lw          $v1, 0x40($a1)
    ctx->pc = 0x137474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x137478: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x137478u;
    {
        const bool branch_taken_0x137478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x137478) {
            ctx->pc = 0x1374A8u;
            goto label_1374a8;
        }
    }
    ctx->pc = 0x137480u;
    // 0x137480: 0x8e840194  lw          $a0, 0x194($s4)
    ctx->pc = 0x137480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 404)));
    // 0x137484: 0xc04dfc0  jal         func_137F00
    ctx->pc = 0x137484u;
    SET_GPR_U32(ctx, 31, 0x13748Cu);
    ctx->pc = 0x137488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137484u;
    // 0x137488: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137F00u, 0x137484u, 0x13748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13748Cu;
label_13748c:
    // 0x13748c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13748Cu;
    {
        const bool branch_taken_0x13748c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13748c) {
            ctx->pc = 0x1374A8u;
            goto label_1374a8;
        }
    }
    ctx->pc = 0x137494u;
label_137494:
    // 0x137494: 0x0  nop
    ctx->pc = 0x137494u;
    // NOP
    // 0x137498: 0xc046118  jal         func_118460
    ctx->pc = 0x137498u;
    SET_GPR_U32(ctx, 31, 0x1374A0u);
    ctx->pc = 0x13749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137498u;
    // 0x13749c: 0x26840090  addiu       $a0, $s4, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x137498u, 0x1374A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1374A0u;
label_1374a0:
    // 0x1374a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1374A0u;
    {
        const bool branch_taken_0x1374a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1374a0) {
            ctx->pc = 0x1374C4u;
            goto label_1374c4;
        }
    }
    ctx->pc = 0x1374A8u;
label_1374a8:
    // 0x1374a8: 0x8e850198  lw          $a1, 0x198($s4)
    ctx->pc = 0x1374a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 408)));
    // 0x1374ac: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1374acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1374b0: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1374b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1374b4: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x1374b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x1374b8: 0xae840198  sw          $a0, 0x198($s4)
    ctx->pc = 0x1374b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 408), GPR_U32(ctx, 4));
    // 0x1374bc: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1374bcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1374c0: 0x7e830160  sq          $v1, 0x160($s4)
    ctx->pc = 0x1374c0u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 352), GPR_VEC(ctx, 3));
label_1374c4:
    // 0x1374c4: 0x0  nop
    ctx->pc = 0x1374c4u;
    // NOP
    // 0x1374c8: 0x8f8490bc  lw          $a0, -0x6F44($gp)
    ctx->pc = 0x1374c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1374cc: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x1374ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1374d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1374d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1374d4: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1374d4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1374d8: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1374d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1374dc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1374dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1374e0: 0x7c830010  sq          $v1, 0x10($a0)
    ctx->pc = 0x1374e0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 3));
    // 0x1374e4: 0x8e840194  lw          $a0, 0x194($s4)
    ctx->pc = 0x1374e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 404)));
    // 0x1374e8: 0x8f8390bc  lw          $v1, -0x6F44($gp)
    ctx->pc = 0x1374e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938812)));
    // 0x1374ec: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x1374ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x1374f0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1374f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1374f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1374f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1374f8: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x1374f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1374fc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1374fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x137500: 0xac830030  sw          $v1, 0x30($a0)
    ctx->pc = 0x137500u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 3));
label_137504:
    // 0x137504: 0x0  nop
    ctx->pc = 0x137504u;
    // NOP
    // 0x137508: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x137508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13750c: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x13750cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x137510: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x137510u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x137514: 0x1460ff62  bnez        $v1, . + 4 + (-0x9E << 2)
    ctx->pc = 0x137514u;
    {
        const bool branch_taken_0x137514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x137518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137514u;
        // 0x137518: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137514) {
            ctx->pc = 0x1372A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1372a0;
        }
    }
    ctx->pc = 0x13751Cu;
label_13751c:
    // 0x13751c: 0x0  nop
    ctx->pc = 0x13751cu;
    // NOP
    // 0x137520: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x137520u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x137524: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x137524u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_137528:
    // 0x137528: 0x8f8390b4  lw          $v1, -0x6F4C($gp)
    ctx->pc = 0x137528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938804)));
    // 0x13752c: 0x2c3182a  slt         $v1, $s6, $v1
    ctx->pc = 0x13752cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x137530: 0x1460ff51  bnez        $v1, . + 4 + (-0xAF << 2)
    ctx->pc = 0x137530u;
    {
        const bool branch_taken_0x137530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x137530) {
            ctx->pc = 0x137278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137278;
        }
    }
    ctx->pc = 0x137538u;
    // 0x137538: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x137538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13753c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x13753cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x137540: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x137540u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x137544: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x137544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x137548: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x137548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13754c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x13754cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x137550: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x137550u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x137554: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x137554u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x137558: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x137558u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13755c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x13755cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137560: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x137560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137564: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x137564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137568: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x137568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13756c: 0x3e00008  jr          $ra
    ctx->pc = 0x13756Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13756Cu;
        // 0x137570: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13756Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137574u;
    // 0x137574: 0x0  nop
    ctx->pc = 0x137574u;
    // NOP
    // 0x137578: 0x0  nop
    ctx->pc = 0x137578u;
    // NOP
    // 0x13757c: 0x0  nop
    ctx->pc = 0x13757cu;
    // NOP
    ctx->pc = 0x137580u;
}
