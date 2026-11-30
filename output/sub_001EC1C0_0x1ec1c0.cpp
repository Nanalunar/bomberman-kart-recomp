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

// Function: sub_001EC1C0
// Address: 0x1ec1c0 - 0x1ec450
void sub_001EC1C0_0x1ec1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EC1C0_0x1ec1c0");
#endif

    switch (ctx->pc) {
        case 0x1ec25cu: goto label_1ec25c;
        case 0x1ec2e8u: goto label_1ec2e8;
        case 0x1ec328u: goto label_1ec328;
        case 0x1ec354u: goto label_1ec354;
        case 0x1ec37cu: goto label_1ec37c;
        case 0x1ec3a8u: goto label_1ec3a8;
        case 0x1ec3e0u: goto label_1ec3e0;
        case 0x1ec43cu: goto label_1ec43c;
        default: break;
    }

    ctx->pc = 0x1ec1c0u;

    // 0x1ec1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ec1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ec1c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ec1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ec1c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ec1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ec1cc: 0x8ca4011c  lw          $a0, 0x11C($a1)
    ctx->pc = 0x1ec1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 284)));
    // 0x1ec1d0: 0x94840018  lhu         $a0, 0x18($a0)
    ctx->pc = 0x1ec1d0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1ec1d4: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EC1D4u;
    {
        const bool branch_taken_0x1ec1d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1EC1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1D4u;
        // 0x1ec1d8: 0x8ca202ec  lw          $v0, 0x2EC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec1d4) {
            ctx->pc = 0x1EC25Cu;
            goto label_1ec25c;
        }
    }
    ctx->pc = 0x1EC1DCu;
    // 0x1ec1dc: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x1ec1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ec1e0: 0x3c033b44  lui         $v1, 0x3B44
    ctx->pc = 0x1ec1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15172 << 16));
    // 0x1ec1e4: 0x34649ba6  ori         $a0, $v1, 0x9BA6
    ctx->pc = 0x1ec1e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39846);
    // 0x1ec1e8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1ec1e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec1ec: 0x3c033b03  lui         $v1, 0x3B03
    ctx->pc = 0x1ec1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15107 << 16));
    // 0x1ec1f0: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x1ec1f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x1ec1f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec1f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec1f8: 0x0  nop
    ctx->pc = 0x1ec1f8u;
    // NOP
    // 0x1ec1fc: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1ec1fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1ec200: 0x3c033bdd  lui         $v1, 0x3BDD
    ctx->pc = 0x1ec200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15325 << 16));
    // 0x1ec204: 0x34642f1b  ori         $a0, $v1, 0x2F1B
    ctx->pc = 0x1ec204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12059);
    // 0x1ec208: 0x3c033c17  lui         $v1, 0x3C17
    ctx->pc = 0x1ec208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15383 << 16));
    // 0x1ec20c: 0x34638d50  ori         $v1, $v1, 0x8D50
    ctx->pc = 0x1ec20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36176);
    // 0x1ec210: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1ec210u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1ec214: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1ec214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ec218: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x1ec218u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ec21c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ec21cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ec220: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ec220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ec224: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1ec224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1ec228: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1ec228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec22c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1ec22cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1ec230: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1ec230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1ec234: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1ec234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec238: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1ec238u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1ec23c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1ec23cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1ec240: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x1ec240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec244: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1ec244u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1ec248: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x1ec248u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x1ec24c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x1ec24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec250: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1ec250u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1ec254: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x1EC254u;
    {
        const bool branch_taken_0x1ec254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC254u;
        // 0x1ec258: 0xe4400014  swc1        $f0, 0x14($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec254) {
            ctx->pc = 0x1EC3CCu;
            goto label_1ec3cc;
        }
    }
    ctx->pc = 0x1EC25Cu;
label_1ec25c:
    // 0x1ec25c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ec25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ec260: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EC260u;
    {
        const bool branch_taken_0x1ec260 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1EC264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC260u;
        // 0x1ec264: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec260) {
            ctx->pc = 0x1EC2E8u;
            goto label_1ec2e8;
        }
    }
    ctx->pc = 0x1EC268u;
    // 0x1ec268: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x1ec268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ec26c: 0x3c033b44  lui         $v1, 0x3B44
    ctx->pc = 0x1ec26cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15172 << 16));
    // 0x1ec270: 0x34649ba6  ori         $a0, $v1, 0x9BA6
    ctx->pc = 0x1ec270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39846);
    // 0x1ec274: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1ec274u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec278: 0x3c033b03  lui         $v1, 0x3B03
    ctx->pc = 0x1ec278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15107 << 16));
    // 0x1ec27c: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x1ec27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x1ec280: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec280u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec284: 0x0  nop
    ctx->pc = 0x1ec284u;
    // NOP
    // 0x1ec288: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x1ec288u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1ec28c: 0x3c033bdd  lui         $v1, 0x3BDD
    ctx->pc = 0x1ec28cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15325 << 16));
    // 0x1ec290: 0x34642f1b  ori         $a0, $v1, 0x2F1B
    ctx->pc = 0x1ec290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12059);
    // 0x1ec294: 0x3c033c17  lui         $v1, 0x3C17
    ctx->pc = 0x1ec294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15383 << 16));
    // 0x1ec298: 0x34638d50  ori         $v1, $v1, 0x8D50
    ctx->pc = 0x1ec298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36176);
    // 0x1ec29c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x1ec29cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1ec2a0: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1ec2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ec2a4: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x1ec2a4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ec2a8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ec2a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ec2ac: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ec2acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ec2b0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1ec2b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1ec2b4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1ec2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec2b8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1ec2b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1ec2bc: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1ec2bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1ec2c0: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1ec2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec2c4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1ec2c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1ec2c8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1ec2c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1ec2cc: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x1ec2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec2d0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1ec2d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1ec2d4: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x1ec2d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x1ec2d8: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x1ec2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec2dc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1ec2dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1ec2e0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1EC2E0u;
    {
        const bool branch_taken_0x1ec2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2E0u;
        // 0x1ec2e4: 0xe4400014  swc1        $f0, 0x14($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2e0) {
            ctx->pc = 0x1EC3CCu;
            goto label_1ec3cc;
        }
    }
    ctx->pc = 0x1EC2E8u;
label_1ec2e8:
    // 0x1ec2e8: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1EC2E8u;
    {
        const bool branch_taken_0x1ec2e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ec2e8) {
            ctx->pc = 0x1EC328u;
            goto label_1ec328;
        }
    }
    ctx->pc = 0x1EC2F0u;
    // 0x1ec2f0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1ec2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec2f4: 0x3c033b03  lui         $v1, 0x3B03
    ctx->pc = 0x1ec2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15107 << 16));
    // 0x1ec2f8: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x1ec2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x1ec2fc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1ec2fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ec300: 0x0  nop
    ctx->pc = 0x1ec300u;
    // NOP
    // 0x1ec304: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ec304u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ec308: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1ec308u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1ec30c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1ec30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec310: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ec310u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ec314: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1ec314u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1ec318: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1ec318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec31c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1ec31cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1ec320: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1EC320u;
    {
        const bool branch_taken_0x1ec320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC320u;
        // 0x1ec324: 0xe4400008  swc1        $f0, 0x8($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec320) {
            ctx->pc = 0x1EC3CCu;
            goto label_1ec3cc;
        }
    }
    ctx->pc = 0x1EC328u;
label_1ec328:
    // 0x1ec328: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1ec328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ec32c: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC32Cu;
    {
        const bool branch_taken_0x1ec32c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1EC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC32Cu;
        // 0x1ec330: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec32c) {
            ctx->pc = 0x1EC354u;
            goto label_1ec354;
        }
    }
    ctx->pc = 0x1EC334u;
    // 0x1ec334: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ec334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ec338: 0x3c033a5e  lui         $v1, 0x3A5E
    ctx->pc = 0x1ec338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14942 << 16));
    // 0x1ec33c: 0x3463d289  ori         $v1, $v1, 0xD289
    ctx->pc = 0x1ec33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53897);
    // 0x1ec340: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec340u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec344: 0x0  nop
    ctx->pc = 0x1ec344u;
    // NOP
    // 0x1ec348: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ec348u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ec34c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1EC34Cu;
    {
        const bool branch_taken_0x1ec34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC34Cu;
        // 0x1ec350: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec34c) {
            ctx->pc = 0x1EC3CCu;
            goto label_1ec3cc;
        }
    }
    ctx->pc = 0x1EC354u;
label_1ec354:
    // 0x1ec354: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC354u;
    {
        const bool branch_taken_0x1ec354 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ec354) {
            ctx->pc = 0x1EC37Cu;
            goto label_1ec37c;
        }
    }
    ctx->pc = 0x1EC35Cu;
    // 0x1ec35c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ec35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ec360: 0x3c033a83  lui         $v1, 0x3A83
    ctx->pc = 0x1ec360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14979 << 16));
    // 0x1ec364: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x1ec364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x1ec368: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec368u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec36c: 0x0  nop
    ctx->pc = 0x1ec36cu;
    // NOP
    // 0x1ec370: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ec370u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ec374: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1EC374u;
    {
        const bool branch_taken_0x1ec374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC374u;
        // 0x1ec378: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec374) {
            ctx->pc = 0x1EC3CCu;
            goto label_1ec3cc;
        }
    }
    ctx->pc = 0x1EC37Cu;
label_1ec37c:
    // 0x1ec37c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1ec37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ec380: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC380u;
    {
        const bool branch_taken_0x1ec380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1EC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC380u;
        // 0x1ec384: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec380) {
            ctx->pc = 0x1EC3A8u;
            goto label_1ec3a8;
        }
    }
    ctx->pc = 0x1EC388u;
    // 0x1ec388: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ec388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ec38c: 0x3c033ade  lui         $v1, 0x3ADE
    ctx->pc = 0x1ec38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15070 << 16));
    // 0x1ec390: 0x3463d289  ori         $v1, $v1, 0xD289
    ctx->pc = 0x1ec390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53897);
    // 0x1ec394: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec394u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec398: 0x0  nop
    ctx->pc = 0x1ec398u;
    // NOP
    // 0x1ec39c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ec39cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ec3a0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EC3A0u;
    {
        const bool branch_taken_0x1ec3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC3A0u;
        // 0x1ec3a4: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec3a0) {
            ctx->pc = 0x1EC3CCu;
            goto label_1ec3cc;
        }
    }
    ctx->pc = 0x1EC3A8u;
label_1ec3a8:
    // 0x1ec3a8: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC3A8u;
    {
        const bool branch_taken_0x1ec3a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ec3a8) {
            ctx->pc = 0x1EC3CCu;
            goto label_1ec3cc;
        }
    }
    ctx->pc = 0x1EC3B0u;
    // 0x1ec3b0: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1ec3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ec3b4: 0x3c033b03  lui         $v1, 0x3B03
    ctx->pc = 0x1ec3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15107 << 16));
    // 0x1ec3b8: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x1ec3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x1ec3bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ec3bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ec3c0: 0x0  nop
    ctx->pc = 0x1ec3c0u;
    // NOP
    // 0x1ec3c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1ec3c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ec3c8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1ec3c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1ec3cc:
    // 0x1ec3cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ec3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec3d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1ec3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1ec3d8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1ec3d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ec3dc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1ec3dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ec3e0:
    // 0x1ec3e0: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x1ec3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ec3e4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1ec3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec3e8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1ec3e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ec3ec: 0x0  nop
    ctx->pc = 0x1ec3ecu;
    // NOP
    // 0x1ec3f0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC3F0u;
    {
        const bool branch_taken_0x1ec3f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ec3f0) {
            ctx->pc = 0x1EC400u;
            goto label_1ec400;
        }
    }
    ctx->pc = 0x1EC3F8u;
    // 0x1ec3f8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1ec3f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1ec3fc: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1ec3fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1ec400:
    // 0x1ec400: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1ec400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ec404: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ec404u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ec408: 0x0  nop
    ctx->pc = 0x1ec408u;
    // NOP
    // 0x1ec40c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC40Cu;
    {
        const bool branch_taken_0x1ec40c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ec40c) {
            ctx->pc = 0x1EC41Cu;
            goto label_1ec41c;
        }
    }
    ctx->pc = 0x1EC414u;
    // 0x1ec414: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1ec414u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1ec418: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1ec418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1ec41c:
    // 0x1ec41c: 0x0  nop
    ctx->pc = 0x1ec41cu;
    // NOP
    // 0x1ec420: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1ec420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1ec424: 0x28830006  slti        $v1, $a0, 0x6
    ctx->pc = 0x1ec424u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ec428: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1EC428u;
    {
        const bool branch_taken_0x1ec428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC428u;
        // 0x1ec42c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec428) {
            ctx->pc = 0x1EC3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ec3e0;
        }
    }
    ctx->pc = 0x1EC430u;
    // 0x1ec430: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ec430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ec434: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1EC434u;
    SET_GPR_U32(ctx, 31, 0x1EC43Cu);
    ctx->pc = 0x1EC438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC434u;
    // 0x1ec438: 0x2484bbf0  addiu       $a0, $a0, -0x4410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1EC434u, 0x1EC43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC43Cu;
label_1ec43c:
    // 0x1ec43c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ec43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec440: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ec440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec444: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC444u;
        // 0x1ec448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC44Cu;
    // 0x1ec44c: 0x0  nop
    ctx->pc = 0x1ec44cu;
    // NOP
    ctx->pc = 0x1ec450u;
}
