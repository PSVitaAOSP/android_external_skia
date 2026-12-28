/*
 * Copyright 2017 Google Inc.
 *
 * Use of this source code is governed by a BSD-style license that can be
 * found in the LICENSE file.
 */

#ifndef SkUtils_opts_DEFINED
#define SkUtils_opts_DEFINED

#include "stdint.h"
#if defined(SK_ARM_HAS_NEON)
    #include <arm_neon.h>
#endif

namespace SK_OPTS_NS {

    static void memset16(uint16_t buffer[], uint16_t value, int count) {
#if defined(SK_ARM_HAS_NEON)
        if (count >= 8) {
            const uint16x8_t v = vdupq_n_u16(value);
            while (count >= 8) {
                vst1q_u16(buffer, v);
                buffer += 8;
                count -= 8;
            }
        }
#endif
        for (int i = 0; i < count; i++) {
            buffer[i] = value;
        }
    }
    static void memset32(uint32_t buffer[], uint32_t value, int count) {
#if defined(SK_ARM_HAS_NEON)
        if (count >= 4) {
            const uint32x4_t v = vdupq_n_u32(value);
            while (count >= 4) {
                vst1q_u32(buffer, v);
                buffer += 4;
                count -= 4;
            }
        }
#endif
        for (int i = 0; i < count; i++) {
            buffer[i] = value;
        }
    }
    static void memset64(uint64_t buffer[], uint64_t value, int count) {
#if defined(SK_ARM_HAS_NEON)
        if (count >= 2) {
            const uint64x2_t v = vdupq_n_u64(value);
            while (count >= 2) {
                vst1q_u64(buffer, v);
                buffer += 2;
                count -= 2;
            }
        }
#endif
        for (int i = 0; i < count; i++) {
            buffer[i] = value;
        }
    }

}

#endif//SkUtils_opts_DEFINED
