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

// Function: sub_00173ED0
// Address: 0x173ed0 - 0x174080
void sub_00173ED0_0x173ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173ED0_0x173ed0");
#endif

    ctx->pc = 0x173ed0u;

    // 0x173ed0: 0x8f8391f4  lw          $v1, -0x6E0C($gp)
    ctx->pc = 0x173ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x173ed4: 0x10600065  beqz        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x173ED4u;
    {
        const bool branch_taken_0x173ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x173ed4) {
            ctx->pc = 0x17406Cu;
            goto label_17406c;
        }
    }
    ctx->pc = 0x173EDCu;
    // 0x173edc: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173ee0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x173ee0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x173ee4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x173ee4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x173ee8: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x173ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173eec: 0x421c0  sll         $a0, $a0, 7
    ctx->pc = 0x173eecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x173ef0: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x173ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x173ef4: 0xc03021  addu        $a2, $a2, $zero
    ctx->pc = 0x173ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 0)));
    // 0x173ef8: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x173ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x173efc: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173efcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f00: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x173f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f04: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173f08: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x173f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x173f0c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f10: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x173f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f14: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173f18: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x173f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x173f1c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f20: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x173f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f24: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x173f24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x173f28: 0xe4c00010  swc1        $f0, 0x10($a2)
    ctx->pc = 0x173f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 16), bits); }
    // 0x173f2c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f30: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x173f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f34: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173f38: 0xe4c00014  swc1        $f0, 0x14($a2)
    ctx->pc = 0x173f38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 20), bits); }
    // 0x173f3c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f40: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x173f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f44: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173f48: 0xe4c00018  swc1        $f0, 0x18($a2)
    ctx->pc = 0x173f48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 24), bits); }
    // 0x173f4c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f50: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x173f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f54: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x173f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x173f58: 0xe4c00020  swc1        $f0, 0x20($a2)
    ctx->pc = 0x173f58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 32), bits); }
    // 0x173f5c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f60: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x173f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f64: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173f68: 0xe4c00024  swc1        $f0, 0x24($a2)
    ctx->pc = 0x173f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 36), bits); }
    // 0x173f6c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f70: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x173f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f74: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173f78: 0xe4c00028  swc1        $f0, 0x28($a2)
    ctx->pc = 0x173f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 40), bits); }
    // 0x173f7c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f80: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x173f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f84: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x173f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x173f88: 0xe4c00030  swc1        $f0, 0x30($a2)
    ctx->pc = 0x173f88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 48), bits); }
    // 0x173f8c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173f90: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x173f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173f94: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173f98: 0xe4c00034  swc1        $f0, 0x34($a2)
    ctx->pc = 0x173f98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 52), bits); }
    // 0x173f9c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173fa0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x173fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173fa4: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173fa8: 0xe4c00038  swc1        $f0, 0x38($a2)
    ctx->pc = 0x173fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 56), bits); }
    // 0x173fac: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173facu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173fb0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x173fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173fb4: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x173fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x173fb8: 0xe4c00040  swc1        $f0, 0x40($a2)
    ctx->pc = 0x173fb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 64), bits); }
    // 0x173fbc: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173fc0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x173fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173fc4: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173fc8: 0xe4c00044  swc1        $f0, 0x44($a2)
    ctx->pc = 0x173fc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 68), bits); }
    // 0x173fcc: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173fccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173fd0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x173fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173fd4: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173fd8: 0xe4c00048  swc1        $f0, 0x48($a2)
    ctx->pc = 0x173fd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 72), bits); }
    // 0x173fdc: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173fe0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x173fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173fe4: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x173fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x173fe8: 0xe4c00050  swc1        $f0, 0x50($a2)
    ctx->pc = 0x173fe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 80), bits); }
    // 0x173fec: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173fecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x173ff0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x173ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x173ff4: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x173ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x173ff8: 0xe4c00054  swc1        $f0, 0x54($a2)
    ctx->pc = 0x173ff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 84), bits); }
    // 0x173ffc: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x173ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x174000: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x174000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174004: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x174004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x174008: 0xe4c00058  swc1        $f0, 0x58($a2)
    ctx->pc = 0x174008u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 88), bits); }
    // 0x17400c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x17400cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x174010: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x174010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174014: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x174014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x174018: 0xe4c00060  swc1        $f0, 0x60($a2)
    ctx->pc = 0x174018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 96), bits); }
    // 0x17401c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x17401cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x174020: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x174020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174024: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x174024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x174028: 0xe4c00064  swc1        $f0, 0x64($a2)
    ctx->pc = 0x174028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 100), bits); }
    // 0x17402c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x17402cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x174030: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x174030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174034: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x174034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x174038: 0xe4c00068  swc1        $f0, 0x68($a2)
    ctx->pc = 0x174038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 104), bits); }
    // 0x17403c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x17403cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x174040: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x174040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174044: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x174044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x174048: 0xe4c00070  swc1        $f0, 0x70($a2)
    ctx->pc = 0x174048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 112), bits); }
    // 0x17404c: 0x8c66030c  lw          $a2, 0x30C($v1)
    ctx->pc = 0x17404cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x174050: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x174050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174054: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x174054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x174058: 0xe4c00074  swc1        $f0, 0x74($a2)
    ctx->pc = 0x174058u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 116), bits); }
    // 0x17405c: 0x8c63030c  lw          $v1, 0x30C($v1)
    ctx->pc = 0x17405cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 780)));
    // 0x174060: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x174060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x174064: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x174064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x174068: 0xe4600078  swc1        $f0, 0x78($v1)
    ctx->pc = 0x174068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 120), bits); }
label_17406c:
    // 0x17406c: 0x3e00008  jr          $ra
    ctx->pc = 0x17406Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17406Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174074u;
    // 0x174074: 0x0  nop
    ctx->pc = 0x174074u;
    // NOP
    // 0x174078: 0x0  nop
    ctx->pc = 0x174078u;
    // NOP
    // 0x17407c: 0x0  nop
    ctx->pc = 0x17407cu;
    // NOP
    ctx->pc = 0x174080u;
}
