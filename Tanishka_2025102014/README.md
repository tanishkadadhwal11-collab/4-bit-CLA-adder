# Tanishka (2025102014) — final VLSI circuits

## Part I: registered 4-bit adder

- Magic: open `ks4_sequential_routed.mag` in `Latest_Optimized_Projects/Project_1_Kogge_Stone/magic/`.
- NGSpice: use `Latest_Optimized_Projects/Project_1_Kogge_Stone/ngspice/pre_layout/` or `post_layout/` under that NGSpice folder. Run `ngspice -b full_registered.cir` from inside the chosen folder. Other decks in those two folders cover the final adder, cells, DFFs and common-clock power comparison.

## Part II: rebuilt 8-bit SIMD adder

- Magic: open `ks8_simd.mag` from `SIMD_Latest/Project_1_Kogge_Stone/magic/`. The accompanying `ks8_direct.mag` is the course baseline.
- NGSpice: use `SIMD_Latest/Project_1_Kogge_Stone/simulation/pre_3.000ns/` or `SIMD_Latest/Project_1_Kogge_Stone/simulation/post_3.000ns/`. From either folder, run `ngspice -b simd_mode0.cir` for linked operation, `ngspice -b simd_mode1.cir` for separate lanes, or `ngspice -b direct.cir` for the direct baseline.

Open Magic from the folder containing the .mag files, using `magic -T SCN6M_DEEP.09.tech27 TOP.mag` and replacing TOP with the top layout name. Keep the directory structure so relative SPICE includes and Magic child layouts resolve.
