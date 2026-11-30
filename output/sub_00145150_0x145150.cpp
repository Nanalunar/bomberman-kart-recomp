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

// Function: sub_00145150
// Address: 0x145150 - 0x1458d0
void sub_00145150_0x145150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145150_0x145150");
#endif

    switch (ctx->pc) {
        case 0x14520cu: goto label_14520c;
        case 0x14527cu: goto label_14527c;
        case 0x145354u: goto label_145354;
        case 0x14544cu: goto label_14544c;
        case 0x1454c4u: goto label_1454c4;
        case 0x1454e0u: goto label_1454e0;
        case 0x1454f4u: goto label_1454f4;
        case 0x145540u: goto label_145540;
        case 0x145554u: goto label_145554;
        case 0x145578u: goto label_145578;
        case 0x14559cu: goto label_14559c;
        case 0x1455c4u: goto label_1455c4;
        case 0x1455e0u: goto label_1455e0;
        case 0x145620u: goto label_145620;
        case 0x14566cu: goto label_14566c;
        case 0x145680u: goto label_145680;
        case 0x145694u: goto label_145694;
        case 0x1456a8u: goto label_1456a8;
        case 0x1456b0u: goto label_1456b0;
        case 0x1456c4u: goto label_1456c4;
        case 0x14570cu: goto label_14570c;
        case 0x1457d0u: goto label_1457d0;
        case 0x1457f8u: goto label_1457f8;
        case 0x145818u: goto label_145818;
        case 0x145828u: goto label_145828;
        case 0x145838u: goto label_145838;
        case 0x145848u: goto label_145848;
        case 0x14586cu: goto label_14586c;
        default: break;
    }

    ctx->pc = 0x145150u;

    // 0x145150: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x145150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x145154: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x145154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x145158: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x145158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x14515c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x14515cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x145160: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x145160u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145164: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x145164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x145168: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x145168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x14516c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x14516cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145170: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x145170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x145174: 0x26c20020  addiu       $v0, $s6, 0x20
    ctx->pc = 0x145174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x145178: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x145178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x14517c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14517cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145180: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x145180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x145184: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x145184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x145188: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x145188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14518c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14518cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145190: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x145190u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x145194: 0xafa500cc  sw          $a1, 0xCC($sp)
    ctx->pc = 0x145194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
    // 0x145198: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x145198u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x14519c: 0xc4c00010  lwc1        $f0, 0x10($a2)
    ctx->pc = 0x14519cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1451a0: 0xafa700c8  sw          $a3, 0xC8($sp)
    ctx->pc = 0x1451a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 7));
    // 0x1451a4: 0x460c0081  sub.s       $f2, $f0, $f12
    ctx->pc = 0x1451a4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x1451a8: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x1451a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1451ac: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1451acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1451b0: 0x0  nop
    ctx->pc = 0x1451b0u;
    // NOP
    // 0x1451b4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1451B4u;
    {
        const bool branch_taken_0x1451b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1451B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1451B4u;
        // 0x1451b8: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1451b4) {
            ctx->pc = 0x1451D4u;
            goto label_1451d4;
        }
    }
    ctx->pc = 0x1451BCu;
    // 0x1451bc: 0xc6c00018  lwc1        $f0, 0x18($s6)
    ctx->pc = 0x1451bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1451c0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1451c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1451c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1451c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1451c8: 0x0  nop
    ctx->pc = 0x1451c8u;
    // NOP
    // 0x1451cc: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x1451CCu;
    {
        const bool branch_taken_0x1451cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1451cc) {
            ctx->pc = 0x14520Cu;
            goto label_14520c;
        }
    }
    ctx->pc = 0x1451D4u;
label_1451d4:
    // 0x1451d4: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x1451d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1451d8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x1451d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1451dc: 0x0  nop
    ctx->pc = 0x1451dcu;
    // NOP
    // 0x1451e0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1451E0u;
    {
        const bool branch_taken_0x1451e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1451E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1451E0u;
        // 0x1451e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1451e0) {
            ctx->pc = 0x145204u;
            goto label_145204;
        }
    }
    ctx->pc = 0x1451E8u;
    // 0x1451e8: 0xc6c00018  lwc1        $f0, 0x18($s6)
    ctx->pc = 0x1451e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1451ec: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1451ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1451f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1451f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1451f4: 0x0  nop
    ctx->pc = 0x1451f4u;
    // NOP
    // 0x1451f8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1451F8u;
    {
        const bool branch_taken_0x1451f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1451f8) {
            ctx->pc = 0x14520Cu;
            goto label_14520c;
        }
    }
    ctx->pc = 0x145200u;
    // 0x145200: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145204:
    // 0x145204: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x145204u;
    {
        const bool branch_taken_0x145204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145204u;
        // 0x145208: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145204) {
            ctx->pc = 0x1455E8u;
            goto label_1455e8;
        }
    }
    ctx->pc = 0x14520Cu;
label_14520c:
    // 0x14520c: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x14520cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x145210: 0xc6c00014  lwc1        $f0, 0x14($s6)
    ctx->pc = 0x145210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145214: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x145214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145218: 0x46140081  sub.s       $f2, $f0, $f20
    ctx->pc = 0x145218u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x14521c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x14521cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145220: 0x0  nop
    ctx->pc = 0x145220u;
    // NOP
    // 0x145224: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x145224u;
    {
        const bool branch_taken_0x145224 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145224) {
            ctx->pc = 0x145244u;
            goto label_145244;
        }
    }
    ctx->pc = 0x14522Cu;
    // 0x14522c: 0xc6c0001c  lwc1        $f0, 0x1C($s6)
    ctx->pc = 0x14522cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145230: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x145230u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x145234: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x145234u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145238: 0x0  nop
    ctx->pc = 0x145238u;
    // NOP
    // 0x14523c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x14523Cu;
    {
        const bool branch_taken_0x14523c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14523c) {
            ctx->pc = 0x14527Cu;
            goto label_14527c;
        }
    }
    ctx->pc = 0x145244u;
label_145244:
    // 0x145244: 0xc7c10008  lwc1        $f1, 0x8($fp)
    ctx->pc = 0x145244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145248: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x145248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14524c: 0x0  nop
    ctx->pc = 0x14524cu;
    // NOP
    // 0x145250: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x145250u;
    {
        const bool branch_taken_0x145250 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x145254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145250u;
        // 0x145254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145250) {
            ctx->pc = 0x145274u;
            goto label_145274;
        }
    }
    ctx->pc = 0x145258u;
    // 0x145258: 0xc6c0001c  lwc1        $f0, 0x1C($s6)
    ctx->pc = 0x145258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14525c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x14525cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x145260: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x145260u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145264: 0x0  nop
    ctx->pc = 0x145264u;
    // NOP
    // 0x145268: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x145268u;
    {
        const bool branch_taken_0x145268 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145268) {
            ctx->pc = 0x14527Cu;
            goto label_14527c;
        }
    }
    ctx->pc = 0x145270u;
    // 0x145270: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_145274:
    // 0x145274: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x145274u;
    {
        const bool branch_taken_0x145274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145274) {
            ctx->pc = 0x1455E4u;
            goto label_1455e4;
        }
    }
    ctx->pc = 0x14527Cu;
label_14527c:
    // 0x14527c: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x14527cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x145280: 0x27aa00d0  addiu       $t2, $sp, 0xD0
    ctx->pc = 0x145280u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x145284: 0x27a900e0  addiu       $t1, $sp, 0xE0
    ctx->pc = 0x145284u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x145288: 0x27a30104  addiu       $v1, $sp, 0x104
    ctx->pc = 0x145288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x14528c: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x14528cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x145290: 0x27a50108  addiu       $a1, $sp, 0x108
    ctx->pc = 0x145290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x145294: 0x27a600fc  addiu       $a2, $sp, 0xFC
    ctx->pc = 0x145294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x145298: 0x27a7010c  addiu       $a3, $sp, 0x10C
    ctx->pc = 0x145298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x14529c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x14529cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1452a0: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x1452a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1452a4: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1452a4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1452a8: 0x7d480000  sq          $t0, 0x0($t2)
    ctx->pc = 0x1452a8u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 8));
    // 0x1452ac: 0x27a200f4  addiu       $v0, $sp, 0xF4
    ctx->pc = 0x1452acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1452b0: 0x7bc80000  lq          $t0, 0x0($fp)
    ctx->pc = 0x1452b0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1452b4: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1452b4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1452b8: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x1452b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1452bc: 0xc6c30010  lwc1        $f3, 0x10($s6)
    ctx->pc = 0x1452bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1452c0: 0xc6c40000  lwc1        $f4, 0x0($s6)
    ctx->pc = 0x1452c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1452c4: 0xc7a200d8  lwc1        $f2, 0xD8($sp)
    ctx->pc = 0x1452c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1452c8: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x1452c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x1452cc: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x1452ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x1452d0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1452d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1452d4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1452d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1452d8: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x1452d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1452dc: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1452dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1452e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1452e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1452e4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1452e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1452e8: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x1452e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x1452ec: 0x440a0800  mfc1        $t2, $f1
    ctx->pc = 0x1452ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x1452f0: 0xafa900f0  sw          $t1, 0xF0($sp)
    ctx->pc = 0x1452f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 9));
    // 0x1452f4: 0xc6c50014  lwc1        $f5, 0x14($s6)
    ctx->pc = 0x1452f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1452f8: 0x46141040  add.s       $f1, $f2, $f20
    ctx->pc = 0x1452f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x1452fc: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x1452fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145300: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x145300u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x145304: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x145304u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x145308: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x145308u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x14530c: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x14530cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x145310: 0x46141041  sub.s       $f1, $f2, $f20
    ctx->pc = 0x145310u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x145314: 0xafa80100  sw          $t0, 0x100($sp)
    ctx->pc = 0x145314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 8));
    // 0x145318: 0xac4a0000  sw          $t2, 0x0($v0)
    ctx->pc = 0x145318u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
    // 0x14531c: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x14531cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x145320: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x145320u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x145324: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x145324u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x145328: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x145328u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x14532c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x14532cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x145330: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x145330u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x145334: 0x0  nop
    ctx->pc = 0x145334u;
    // NOP
    // 0x145338: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x145338u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x14533c: 0xacca0000  sw          $t2, 0x0($a2)
    ctx->pc = 0x14533cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
    // 0x145340: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x145340u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x145344: 0x8fa800f0  lw          $t0, 0xF0($sp)
    ctx->pc = 0x145344u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x145348: 0x8fa90100  lw          $t1, 0x100($sp)
    ctx->pc = 0x145348u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x14534c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x14534cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145350: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x145350u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_145354:
    // 0x145354: 0x19d5021  addu        $t2, $t4, $sp
    ctx->pc = 0x145354u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x145358: 0x8d4a00f0  lw          $t2, 0xF0($t2)
    ctx->pc = 0x145358u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 240)));
    // 0x14535c: 0x24a082a  slt         $at, $s2, $t2
    ctx->pc = 0x14535cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x145360: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x145360u;
    {
        const bool branch_taken_0x145360 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x145360) {
            ctx->pc = 0x14536Cu;
            goto label_14536c;
        }
    }
    ctx->pc = 0x145368u;
    // 0x145368: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x145368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_14536c:
    // 0x14536c: 0x0  nop
    ctx->pc = 0x14536cu;
    // NOP
    // 0x145370: 0x148082a  slt         $at, $t2, $t0
    ctx->pc = 0x145370u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x145374: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x145374u;
    {
        const bool branch_taken_0x145374 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x145374) {
            ctx->pc = 0x145380u;
            goto label_145380;
        }
    }
    ctx->pc = 0x14537Cu;
    // 0x14537c: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x14537cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_145380:
    // 0x145380: 0x19d5021  addu        $t2, $t4, $sp
    ctx->pc = 0x145380u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x145384: 0x8d4a0100  lw          $t2, 0x100($t2)
    ctx->pc = 0x145384u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 256)));
    // 0x145388: 0x26a082a  slt         $at, $s3, $t2
    ctx->pc = 0x145388u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x14538c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14538Cu;
    {
        const bool branch_taken_0x14538c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14538c) {
            ctx->pc = 0x145398u;
            goto label_145398;
        }
    }
    ctx->pc = 0x145394u;
    // 0x145394: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x145394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_145398:
    // 0x145398: 0x149082a  slt         $at, $t2, $t1
    ctx->pc = 0x145398u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14539c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14539Cu;
    {
        const bool branch_taken_0x14539c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14539c) {
            ctx->pc = 0x1453A8u;
            goto label_1453a8;
        }
    }
    ctx->pc = 0x1453A4u;
    // 0x1453a4: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x1453a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1453a8:
    // 0x1453a8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1453a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1453ac: 0x296a0004  slti        $t2, $t3, 0x4
    ctx->pc = 0x1453acu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1453b0: 0x1540ffe8  bnez        $t2, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1453B0u;
    {
        const bool branch_taken_0x1453b0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1453B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1453B0u;
        // 0x1453b4: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1453b0) {
            ctx->pc = 0x145354u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145354;
        }
    }
    ctx->pc = 0x1453B8u;
    // 0x1453b8: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x1453b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1453bc: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1453bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1453c0: 0xc7a600e8  lwc1        $f6, 0xE8($sp)
    ctx->pc = 0x1453c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1453c4: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x1453c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1453c8: 0x46141040  add.s       $f1, $f2, $f20
    ctx->pc = 0x1453c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x1453cc: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1453ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1453d0: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1453d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1453d4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1453d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1453d8: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x1453d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1453dc: 0x46141041  sub.s       $f1, $f2, $f20
    ctx->pc = 0x1453dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x1453e0: 0xafad00f0  sw          $t5, 0xF0($sp)
    ctx->pc = 0x1453e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 13));
    // 0x1453e4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1453e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1453e8: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x1453e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1453ec: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1453ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1453f0: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1453f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1453f4: 0x46143040  add.s       $f1, $f6, $f20
    ctx->pc = 0x1453f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[20]);
    // 0x1453f8: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x1453f8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1453fc: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1453fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x145400: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x145400u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x145404: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x145404u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x145408: 0x46143041  sub.s       $f1, $f6, $f20
    ctx->pc = 0x145408u;
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[20]);
    // 0x14540c: 0xafac0100  sw          $t4, 0x100($sp)
    ctx->pc = 0x14540cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 12));
    // 0x145410: 0xac4e0000  sw          $t6, 0x0($v0)
    ctx->pc = 0x145410u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
    // 0x145414: 0xac6c0000  sw          $t4, 0x0($v1)
    ctx->pc = 0x145414u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 12));
    // 0x145418: 0xac8d0000  sw          $t5, 0x0($a0)
    ctx->pc = 0x145418u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
    // 0x14541c: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x14541cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x145420: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x145420u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x145424: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x145424u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x145428: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x145428u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x14542c: 0x0  nop
    ctx->pc = 0x14542cu;
    // NOP
    // 0x145430: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x145430u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x145434: 0xacce0000  sw          $t6, 0x0($a2)
    ctx->pc = 0x145434u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
    // 0x145438: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x145438u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x14543c: 0x8fb700f0  lw          $s7, 0xF0($sp)
    ctx->pc = 0x14543cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x145440: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x145440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x145444: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x145444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145448: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x145448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_14544c:
    // 0x14544c: 0x17d1021  addu        $v0, $t3, $sp
    ctx->pc = 0x14544cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 29)));
    // 0x145450: 0x8c4200f0  lw          $v0, 0xF0($v0)
    ctx->pc = 0x145450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x145454: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x145454u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x145458: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x145458u;
    {
        const bool branch_taken_0x145458 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x145458) {
            ctx->pc = 0x145464u;
            goto label_145464;
        }
    }
    ctx->pc = 0x145460u;
    // 0x145460: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x145460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_145464:
    // 0x145464: 0x0  nop
    ctx->pc = 0x145464u;
    // NOP
    // 0x145468: 0x57082a  slt         $at, $v0, $s7
    ctx->pc = 0x145468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x14546c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x14546Cu;
    {
        const bool branch_taken_0x14546c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14546c) {
            ctx->pc = 0x145478u;
            goto label_145478;
        }
    }
    ctx->pc = 0x145474u;
    // 0x145474: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x145474u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_145478:
    // 0x145478: 0x17d1021  addu        $v0, $t3, $sp
    ctx->pc = 0x145478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 29)));
    // 0x14547c: 0x8c420100  lw          $v0, 0x100($v0)
    ctx->pc = 0x14547cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x145480: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x145480u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x145484: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x145484u;
    {
        const bool branch_taken_0x145484 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x145484) {
            ctx->pc = 0x145490u;
            goto label_145490;
        }
    }
    ctx->pc = 0x14548Cu;
    // 0x14548c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14548cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_145490:
    // 0x145490: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x145490u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x145494: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x145494u;
    {
        const bool branch_taken_0x145494 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x145494) {
            ctx->pc = 0x1454A0u;
            goto label_1454a0;
        }
    }
    ctx->pc = 0x14549Cu;
    // 0x14549c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x14549cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1454a0:
    // 0x1454a0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1454a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1454a4: 0x29420004  slti        $v0, $t2, 0x4
    ctx->pc = 0x1454a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1454a8: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1454A8u;
    {
        const bool branch_taken_0x1454a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1454ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1454A8u;
        // 0x1454ac: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1454a8) {
            ctx->pc = 0x14544Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14544c;
        }
    }
    ctx->pc = 0x1454B0u;
    // 0x1454b0: 0x72082a  slt         $at, $v1, $s2
    ctx->pc = 0x1454b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1454b4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1454B4u;
    {
        const bool branch_taken_0x1454b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1454b4) {
            ctx->pc = 0x1454C4u;
            goto label_1454c4;
        }
    }
    ctx->pc = 0x1454BCu;
    // 0x1454bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1454BCu;
    {
        const bool branch_taken_0x1454bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1454C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1454BCu;
        // 0x1454c0: 0x93082a  slt         $at, $a0, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1454bc) {
            ctx->pc = 0x1454D0u;
            goto label_1454d0;
        }
    }
    ctx->pc = 0x1454C4u;
label_1454c4:
    // 0x1454c4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1454c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1454c8: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x1454c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1454cc: 0x93082a  slt         $at, $a0, $s3
    ctx->pc = 0x1454ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_1454d0:
    // 0x1454d0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1454D0u;
    {
        const bool branch_taken_0x1454d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1454d0) {
            ctx->pc = 0x1454E0u;
            goto label_1454e0;
        }
    }
    ctx->pc = 0x1454D8u;
    // 0x1454d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1454D8u;
    {
        const bool branch_taken_0x1454d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1454DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1454D8u;
        // 0x1454dc: 0xafa5011c  sw          $a1, 0x11C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1454d8) {
            ctx->pc = 0x1454ECu;
            goto label_1454ec;
        }
    }
    ctx->pc = 0x1454E0u;
label_1454e0:
    // 0x1454e0: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x1454e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1454e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1454e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1454e8: 0xafa5011c  sw          $a1, 0x11C($sp)
    ctx->pc = 0x1454e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 5));
label_1454ec:
    // 0x1454ec: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x1454ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1454f0: 0xafb70118  sw          $s7, 0x118($sp)
    ctx->pc = 0x1454f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 23));
label_1454f4:
    // 0x1454f4: 0x0  nop
    ctx->pc = 0x1454f4u;
    // NOP
    // 0x1454f8: 0x8fa6011c  lw          $a2, 0x11C($sp)
    ctx->pc = 0x1454f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1454fc: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x1454fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x145500: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x145500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145504: 0x8fa20118  lw          $v0, 0x118($sp)
    ctx->pc = 0x145504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x145508: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x145508u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14550c: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x14550cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x145510: 0x27a900d0  addiu       $t1, $sp, 0xD0
    ctx->pc = 0x145510u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x145514: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x145514u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x145518: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x145518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14551c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14551cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145520: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x145520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x145524: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x145524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x145528: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x145528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14552c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x14552cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x145530: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x145530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x145534: 0x212be  dsrl32      $v0, $v0, 10
    ctx->pc = 0x145534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 10));
    // 0x145538: 0xc051348  jal         func_144D20
    ctx->pc = 0x145538u;
    SET_GPR_U32(ctx, 31, 0x145540u);
    ctx->pc = 0x14553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145538u;
    // 0x14553c: 0x2c23821  addu        $a3, $s6, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144D20u, 0x145538u, 0x145540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145540u;
label_145540:
    // 0x145540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x145540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145544: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x145544u;
    {
        const bool branch_taken_0x145544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x145548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145544u;
        // 0x145548: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145544) {
            ctx->pc = 0x145580u;
            goto label_145580;
        }
    }
    ctx->pc = 0x14554Cu;
    // 0x14554c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x14554Cu;
    SET_GPR_U32(ctx, 31, 0x145554u);
    ctx->pc = 0x145550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14554Cu;
    // 0x145550: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x14554Cu, 0x145554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145554u;
label_145554:
    // 0x145554: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x145554u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145558: 0x0  nop
    ctx->pc = 0x145558u;
    // NOP
    // 0x14555c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x14555cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145560: 0x0  nop
    ctx->pc = 0x145560u;
    // NOP
    // 0x145564: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x145564u;
    {
        const bool branch_taken_0x145564 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x145568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145564u;
        // 0x145568: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145564) {
            ctx->pc = 0x145580u;
            goto label_145580;
        }
    }
    ctx->pc = 0x14556Cu;
    // 0x14556c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x14556cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145570: 0xc04604a  jal         func_118128
    ctx->pc = 0x145570u;
    SET_GPR_U32(ctx, 31, 0x145578u);
    ctx->pc = 0x145574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145570u;
    // 0x145574: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x145570u, 0x145578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145578u;
label_145578:
    // 0x145578: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x145578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14557c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x14557cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_145580:
    // 0x145580: 0x8fa20118  lw          $v0, 0x118($sp)
    ctx->pc = 0x145580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x145584: 0x10520007  beq         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x145584u;
    {
        const bool branch_taken_0x145584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x145588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145584u;
        // 0x145588: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145584) {
            ctx->pc = 0x1455A4u;
            goto label_1455a4;
        }
    }
    ctx->pc = 0x14558Cu;
    // 0x14558c: 0x12860005  beq         $s4, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x14558Cu;
    {
        const bool branch_taken_0x14558c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x145590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14558Cu;
        // 0x145590: 0x27a40118  addiu       $a0, $sp, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14558c) {
            ctx->pc = 0x1455A4u;
            goto label_1455a4;
        }
    }
    ctx->pc = 0x145594u;
    // 0x145594: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x145594u;
    SET_GPR_U32(ctx, 31, 0x14559Cu);
    ctx->pc = 0x145598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145594u;
    // 0x145598: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x145594u, 0x14559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14559Cu;
label_14559c:
    // 0x14559c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x14559Cu;
    {
        const bool branch_taken_0x14559c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14559c) {
            ctx->pc = 0x1454F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1454f4;
        }
    }
    ctx->pc = 0x1455A4u;
label_1455a4:
    // 0x1455a4: 0x0  nop
    ctx->pc = 0x1455a4u;
    // NOP
    // 0x1455a8: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x1455a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1455ac: 0x10530007  beq         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1455ACu;
    {
        const bool branch_taken_0x1455ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1455B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1455ACu;
        // 0x1455b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1455ac) {
            ctx->pc = 0x1455CCu;
            goto label_1455cc;
        }
    }
    ctx->pc = 0x1455B4u;
    // 0x1455b4: 0x12860005  beq         $s4, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1455B4u;
    {
        const bool branch_taken_0x1455b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 6));
        ctx->pc = 0x1455B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1455B4u;
        // 0x1455b8: 0x27a4011c  addiu       $a0, $sp, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1455b4) {
            ctx->pc = 0x1455CCu;
            goto label_1455cc;
        }
    }
    ctx->pc = 0x1455BCu;
    // 0x1455bc: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x1455BCu;
    SET_GPR_U32(ctx, 31, 0x1455C4u);
    ctx->pc = 0x1455C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1455BCu;
    // 0x1455c0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x1455BCu, 0x1455C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1455C4u;
label_1455c4:
    // 0x1455c4: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1455C4u;
    {
        const bool branch_taken_0x1455c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1455C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1455C4u;
        // 0x1455c8: 0xafb70118  sw          $s7, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1455c4) {
            ctx->pc = 0x1454F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1454f4;
        }
    }
    ctx->pc = 0x1455CCu;
label_1455cc:
    // 0x1455cc: 0x0  nop
    ctx->pc = 0x1455ccu;
    // NOP
    // 0x1455d0: 0x8fa600c8  lw          $a2, 0xC8($sp)
    ctx->pc = 0x1455d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1455d4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1455d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1455d8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1455D8u;
    SET_GPR_U32(ctx, 31, 0x1455E0u);
    ctx->pc = 0x1455DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1455D8u;
    // 0x1455dc: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1455D8u, 0x1455E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1455E0u;
label_1455e0:
    // 0x1455e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1455e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1455e4:
    // 0x1455e4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1455e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1455e8:
    // 0x1455e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1455e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1455ec: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1455ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1455f0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1455f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1455f4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1455f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1455f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1455f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1455fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1455fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x145600: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x145600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x145604: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x145604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x145608: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x145608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14560c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14560cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145610: 0x3e00008  jr          $ra
    ctx->pc = 0x145610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145610u;
        // 0x145614: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145618u;
    // 0x145618: 0x0  nop
    ctx->pc = 0x145618u;
    // NOP
    // 0x14561c: 0x0  nop
    ctx->pc = 0x14561cu;
    // NOP
label_145620:
    // 0x145620: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x145620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x145624: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x145624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x145628: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x145628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14562c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x14562cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x145630: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x145630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x145634: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x145634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x145638: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x145638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14563c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14563cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x145640: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x145640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x145644: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x145644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x145648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x145648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14564c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x14564cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145650: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145654: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x145654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x145658: 0xc64c0010  lwc1        $f12, 0x10($s2)
    ctx->pc = 0x145658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14565c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14565cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145660: 0xc64e0014  lwc1        $f14, 0x14($s2)
    ctx->pc = 0x145660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x145664: 0xc046384  jal         func_118E10
    ctx->pc = 0x145664u;
    SET_GPR_U32(ctx, 31, 0x14566Cu);
    ctx->pc = 0x145668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145664u;
    // 0x145668: 0x265e0020  addiu       $fp, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x145664u, 0x14566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14566Cu;
label_14566c:
    // 0x14566c: 0xc64c0018  lwc1        $f12, 0x18($s2)
    ctx->pc = 0x14566cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x145670: 0xc64e001c  lwc1        $f14, 0x1C($s2)
    ctx->pc = 0x145670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x145674: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x145674u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x145678: 0xc046384  jal         func_118E10
    ctx->pc = 0x145678u;
    SET_GPR_U32(ctx, 31, 0x145680u);
    ctx->pc = 0x14567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145678u;
    // 0x14567c: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x145678u, 0x145680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145680u;
label_145680:
    // 0x145680: 0xc64c0010  lwc1        $f12, 0x10($s2)
    ctx->pc = 0x145680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x145684: 0xc64e001c  lwc1        $f14, 0x1C($s2)
    ctx->pc = 0x145684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x145688: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x145688u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14568c: 0xc046384  jal         func_118E10
    ctx->pc = 0x14568Cu;
    SET_GPR_U32(ctx, 31, 0x145694u);
    ctx->pc = 0x145690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14568Cu;
    // 0x145690: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x14568Cu, 0x145694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145694u;
label_145694:
    // 0x145694: 0xc64c0018  lwc1        $f12, 0x18($s2)
    ctx->pc = 0x145694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x145698: 0xc64e0014  lwc1        $f14, 0x14($s2)
    ctx->pc = 0x145698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14569c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14569cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1456a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1456A0u;
    SET_GPR_U32(ctx, 31, 0x1456A8u);
    ctx->pc = 0x1456A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1456A0u;
    // 0x1456a4: 0x27a40100  addiu       $a0, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1456A0u, 0x1456A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1456A8u;
label_1456a8:
    // 0x1456a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1456a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1456ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1456acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1456b0:
    // 0x1456b0: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1456b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1456b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1456b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1456b8: 0x244400d0  addiu       $a0, $v0, 0xD0
    ctx->pc = 0x1456b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1456bc: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1456BCu;
    SET_GPR_U32(ctx, 31, 0x1456C4u);
    ctx->pc = 0x1456C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1456BCu;
    // 0x1456c0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1456BCu, 0x1456C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1456C4u;
label_1456c4:
    // 0x1456c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1456c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1456c8: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1456c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1456cc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1456CCu;
    {
        const bool branch_taken_0x1456cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1456D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1456CCu;
        // 0x1456d0: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1456cc) {
            ctx->pc = 0x1456B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1456b0;
        }
    }
    ctx->pc = 0x1456D4u;
    // 0x1456d4: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x1456d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1456d8: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x1456d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1456dc: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1456dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1456e0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1456e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1456e4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1456e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1456e8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1456e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1456ec: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1456ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1456f0: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x1456f0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x1456f4: 0x70601e28  paddub      $v1, $v1, $zero
    ctx->pc = 0x1456f4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1456f8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1456f8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1456fc: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1456fcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x145700: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x145700u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x145704: 0x27b700b8  addiu       $s7, $sp, 0xB8
    ctx->pc = 0x145704u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x145708: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x145708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
label_14570c:
    // 0x14570c: 0xfd1821  addu        $v1, $a3, $sp
    ctx->pc = 0x14570cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 29)));
    // 0x145710: 0x246300d0  addiu       $v1, $v1, 0xD0
    ctx->pc = 0x145710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
    // 0x145714: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x145714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145718: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x145718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14571c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x14571cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145720: 0x0  nop
    ctx->pc = 0x145720u;
    // NOP
    // 0x145724: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x145724u;
    {
        const bool branch_taken_0x145724 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145724) {
            ctx->pc = 0x145730u;
            goto label_145730;
        }
    }
    ctx->pc = 0x14572Cu;
    // 0x14572c: 0xe7a100b0  swc1        $f1, 0xB0($sp)
    ctx->pc = 0x14572cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_145730:
    // 0x145730: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x145730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x145734: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x145734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145738: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x145738u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14573c: 0x0  nop
    ctx->pc = 0x14573cu;
    // NOP
    // 0x145740: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x145740u;
    {
        const bool branch_taken_0x145740 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145740) {
            ctx->pc = 0x14574Cu;
            goto label_14574c;
        }
    }
    ctx->pc = 0x145748u;
    // 0x145748: 0xe6e20000  swc1        $f2, 0x0($s7)
    ctx->pc = 0x145748u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
label_14574c:
    // 0x14574c: 0x0  nop
    ctx->pc = 0x14574cu;
    // NOP
    // 0x145750: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x145750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145754: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x145754u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145758: 0x0  nop
    ctx->pc = 0x145758u;
    // NOP
    // 0x14575c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x14575Cu;
    {
        const bool branch_taken_0x14575c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14575c) {
            ctx->pc = 0x145768u;
            goto label_145768;
        }
    }
    ctx->pc = 0x145764u;
    // 0x145764: 0xe7a100c0  swc1        $f1, 0xC0($sp)
    ctx->pc = 0x145764u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_145768:
    // 0x145768: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x145768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14576c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x14576cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145770: 0x0  nop
    ctx->pc = 0x145770u;
    // NOP
    // 0x145774: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x145774u;
    {
        const bool branch_taken_0x145774 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x145774) {
            ctx->pc = 0x145780u;
            goto label_145780;
        }
    }
    ctx->pc = 0x14577Cu;
    // 0x14577c: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x14577cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_145780:
    // 0x145780: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x145780u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x145784: 0x29030004  slti        $v1, $t0, 0x4
    ctx->pc = 0x145784u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x145788: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x145788u;
    {
        const bool branch_taken_0x145788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145788u;
        // 0x14578c: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145788) {
            ctx->pc = 0x14570Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14570c;
        }
    }
    ctx->pc = 0x145790u;
    // 0x145790: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x145790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145794: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x145794u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145798: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x145798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14579c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x14579cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x1457a0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1457a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1457a4: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x1457a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x1457a8: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x1457a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1457ac: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x1457acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x1457b0: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x1457b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1457b4: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x1457b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x1457b8: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x1457b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1457bc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1457bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1457c0: 0x31abe  dsrl32      $v1, $v1, 10
    ctx->pc = 0x1457c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 10));
    // 0x1457c4: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1457c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1457c8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1457C8u;
    {
        const bool branch_taken_0x1457c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1457CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1457C8u;
        // 0x1457cc: 0xafa300a0  sw          $v1, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1457c8) {
            ctx->pc = 0x14587Cu;
            goto label_14587c;
        }
    }
    ctx->pc = 0x1457D0u;
label_1457d0:
    // 0x1457d0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1457d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1457d4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1457d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1457d8: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x1457d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1457dc: 0xc64c000c  lwc1        $f12, 0xC($s2)
    ctx->pc = 0x1457dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1457e0: 0x2653000c  addiu       $s3, $s2, 0xC
    ctx->pc = 0x1457e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1457e4: 0xc64d001c  lwc1        $f13, 0x1C($s2)
    ctx->pc = 0x1457e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1457e8: 0x2654001c  addiu       $s4, $s2, 0x1C
    ctx->pc = 0x1457e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x1457ec: 0xc64e002c  lwc1        $f14, 0x2C($s2)
    ctx->pc = 0x1457ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1457f0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1457F0u;
    SET_GPR_U32(ctx, 31, 0x1457F8u);
    ctx->pc = 0x1457F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1457F0u;
    // 0x1457f4: 0x2655002c  addiu       $s5, $s2, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1457F0u, 0x1457F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1457F8u;
label_1457f8:
    // 0x1457f8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1457f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1457fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1457fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145800: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x145800u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x145804: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x145804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145808: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x145808u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x14580c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14580cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145810: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x145810u;
    SET_GPR_U32(ctx, 31, 0x145818u);
    ctx->pc = 0x145814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145810u;
    // 0x145814: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x145810u, 0x145818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145818u;
label_145818:
    // 0x145818: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x145818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x14581c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14581cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145820: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x145820u;
    SET_GPR_U32(ctx, 31, 0x145828u);
    ctx->pc = 0x145824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145820u;
    // 0x145824: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x145820u, 0x145828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145828u;
label_145828:
    // 0x145828: 0x26440020  addiu       $a0, $s2, 0x20
    ctx->pc = 0x145828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x14582c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14582cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145830: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x145830u;
    SET_GPR_U32(ctx, 31, 0x145838u);
    ctx->pc = 0x145834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145830u;
    // 0x145834: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x145830u, 0x145838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145838u;
label_145838:
    // 0x145838: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x145838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x14583c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14583cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145840: 0xc0460c2  jal         func_118308
    ctx->pc = 0x145840u;
    SET_GPR_U32(ctx, 31, 0x145848u);
    ctx->pc = 0x145844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145840u;
    // 0x145844: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x145840u, 0x145848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145848u;
label_145848:
    // 0x145848: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x145848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14584c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14584cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145850: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x145850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x145854: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x145854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x145858: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x145858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14585c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x14585cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x145860: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x145860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145864: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x145864u;
    SET_GPR_U32(ctx, 31, 0x14586Cu);
    ctx->pc = 0x145868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145864u;
    // 0x145868: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x145864u, 0x14586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14586Cu;
label_14586c:
    // 0x14586c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x14586cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x145870: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x145870u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x145874: 0xe640003c  swc1        $f0, 0x3C($s2)
    ctx->pc = 0x145874u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
    // 0x145878: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x145878u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_14587c:
    // 0x14587c: 0x0  nop
    ctx->pc = 0x14587cu;
    // NOP
    // 0x145880: 0x97c30000  lhu         $v1, 0x0($fp)
    ctx->pc = 0x145880u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x145884: 0x306303ff  andi        $v1, $v1, 0x3FF
    ctx->pc = 0x145884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1023);
    // 0x145888: 0x2c3182a  slt         $v1, $s6, $v1
    ctx->pc = 0x145888u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14588c: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x14588Cu;
    {
        const bool branch_taken_0x14588c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14588c) {
            ctx->pc = 0x1457D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1457d0;
        }
    }
    ctx->pc = 0x145894u;
    // 0x145894: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x145894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x145898: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x145898u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14589c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14589cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1458a0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1458a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1458a4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1458a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1458a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1458a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1458ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1458acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1458b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1458b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1458b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1458b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1458b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1458b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1458bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1458BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1458C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1458BCu;
        // 0x1458c0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1458BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1458C4u;
    // 0x1458c4: 0x0  nop
    ctx->pc = 0x1458c4u;
    // NOP
    // 0x1458c8: 0x0  nop
    ctx->pc = 0x1458c8u;
    // NOP
    // 0x1458cc: 0x0  nop
    ctx->pc = 0x1458ccu;
    // NOP
    ctx->pc = 0x1458d0u;
}
