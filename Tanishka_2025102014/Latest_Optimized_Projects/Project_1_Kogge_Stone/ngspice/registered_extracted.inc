* NGSPICE file created from ks4_sequential_routed.ext - technology: scmos


.subckt dff_tg d clk q vdd vss m sup mup clkb sdn mdn
M1000 clkb clk vdd vdd CMOSP w=1.44u l=0.18u
+  ad=1.4256p pd=4.86u as=6.318p ps=17.82u
M1001 sup m vdd vdd CMOSP w=2.16u l=0.18u
+  ad=1.944p pd=6.12u as=0p ps=0u
M1002 sdn m vss vss CMOSN w=1.08u l=0.18u
+  ad=0.7776p pd=3.6u as=2.673p ps=11.34u
M1003 clkb clk vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5832p pd=3.06u as=0p ps=0u
M1004 mup d vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0p ps=0u
M1005 mdn d vss vss CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0p ps=0u
M1006 q clk sdn vss CMOSN w=1.08u l=0.18u
+  ad=0.8748p pd=3.78u as=0p ps=0u
M1007 q clkb sup vdd CMOSP w=2.16u l=0.18u
+  ad=2.1384p pd=6.3u as=0p ps=0u
M1008 m clk mup vdd CMOSP w=1.8u l=0.18u
+  ad=1.782p pd=5.58u as=0p ps=0u
M1009 m clkb mdn vss CMOSN w=0.9u l=0.18u
+  ad=0.729p pd=3.42u as=0p ps=0u
C0 m vdd 1.15fF
C1 vdd clk 0.64fF
C2 vss d 1.07fF
C3 clkb mdn 0.01fF
C4 vdd q 0.33fF
C5 m vss 1.84fF
C6 vss clk 1.88fF
C7 d clk 0.44fF
C8 vss q 0.84fF
C9 clkb vdd 0.99fF
C10 m clk 1.08fF
C11 d q 0.11fF
C12 m q 0.19fF
C13 clkb vss 1.58fF
C14 clk q 0.40fF
C15 clkb d 0.99fF
C16 m clkb 0.67fF
C17 clkb clk 0.50fF
C18 mdn d 0.01fF
C19 clkb q 0.23fF
C20 vdd vss 0.97fF
C21 m sdn 0.01fF
C22 sdn clk 0.01fF
C23 vdd d 0.36fF
.ends

.subckt dff_cin d clk q vdd vss
M1000 s clk mb vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0.7776p ps=3.96u
M1001 mb m vdd vdd CMOSP w=1.08u l=0.18u
+  ad=1.5552p pd=5.04u as=4.2768p ps=14.58u
M1002 s clkb mb vdd CMOSP w=1.08u l=0.18u
+  ad=0.8748p pd=3.78u as=0p ps=0u
M1003 q s vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.458p pd=5.22u as=0p ps=0u
M1004 m clkb d vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0.5346p ps=3.06u
M1005 m clk d vdd CMOSP w=1.08u l=0.18u
+  ad=0.8748p pd=3.78u as=1.0692p ps=4.14u
M1006 clkb clk vdd vdd CMOSP w=1.44u l=0.18u
+  ad=1.1664p pd=4.5u as=0p ps=0u
M1007 clkb clk vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5832p pd=3.06u as=2.1384p ps=10.26u
M1008 mb m vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 q s vss vss CMOSN w=0.9u l=0.18u
+  ad=0.729p pd=3.42u as=0p ps=0u
C0 vdd clkb 2.45fF
C1 vss d 0.68fF
C2 m mb 0.97fF
C3 vss q 0.94fF
C4 vdd m 3.06fF
C5 vss clk 1.79fF
C6 vss s 1.75fF
C7 clk d 0.63fF
C8 d s 0.22fF
C9 vdd mb 1.10fF
C10 vss clkb 1.85fF
C11 clk q 0.23fF
C12 q s 0.92fF
C13 d clkb 0.99fF
C14 clk s 0.41fF
C15 q clkb 0.38fF
C16 vss m 2.34fF
C17 clk clkb 0.76fF
C18 d m 0.19fF
C19 s clkb 0.38fF
C20 vss mb 0.55fF
C21 q m 0.38fF
C22 d mb 0.09fF
C23 vdd vss 3.76fF
C24 vdd d 1.14fF
C25 clk m 0.35fF
C26 s m 0.09fF
C27 q mb 0.19fF
C28 vdd q 1.66fF
C29 clk mb 0.41fF
C30 clkb m 0.94fF
C31 s mb 0.17fF
C32 vdd clk 2.52fF
C33 vdd s 2.97fF
C34 clkb mb 0.48fF
.ends

.subckt sum3_lo_b a b y vdd vss
M1000 m a bb vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=0.7776p ps=3.96u
M1001 ab a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7128p pd=3.42u as=5.0544p ps=18u
M1002 y mb vdd vdd CMOSP w=1.62u l=0.18u
+  ad=1.6038p pd=5.22u as=0p ps=0u
M1003 m ab bb vdd CMOSP w=1.08u l=0.18u
+  ad=1.944p pd=5.76u as=1.944p ps=5.76u
M1004 b ab m vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1005 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 ab a vss vss CMOSN w=0.36u l=0.18u
+  ad=0.2916p pd=2.34u as=2.1384p ps=12.24u
M1007 b a m vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
M1008 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 mb m vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0p ps=0u
M1010 y mb vss vss CMOSN w=0.81u l=0.18u
+  ad=0.6561p pd=3.24u as=0p ps=0u
M1011 mb m vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 ab m 0.82fF
C1 a y 0.21fF
C2 ab vdd 0.93fF
C3 m vdd 0.72fF
C4 ab bb 0.16fF
C5 ab vss 1.65fF
C6 m vss 1.46fF
C7 mb y 0.42fF
C8 ab b 0.46fF
C9 bb vdd 0.30fF
C10 m b 0.34fF
C11 vdd vss 1.18fF
C12 bb vss 0.45fF
C13 vdd b 1.01fF
C14 ab a 0.39fF
C15 bb b 0.90fF
C16 m a 0.36fF
C17 vss b 2.06fF
C18 ab y 0.19fF
C19 vdd a 0.68fF
C20 m y 0.19fF
C21 mb m 0.81fF
C22 bb a 0.21fF
C23 vss a 2.30fF
C24 vdd y 0.33fF
C25 mb vdd 1.51fF
C26 bb y 0.09fF
C27 b a 0.59fF
C28 vss y 0.96fF
C29 mb vss 1.91fF
C30 b y 0.23fF
.ends

.subckt fast_r0 a b y vdd vss
M1000 rb b up vdd CMOSP w=1.44u l=0.18u
+  ad=1.4256p pd=4.86u as=1.296p ps=4.68u
M1001 y rb vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5832p pd=3.06u as=1.3608p ps=7.2u
M1002 rb a vss vss CMOSN w=0.45u l=0.18u
+  ad=0.81p pd=5.4u as=0p ps=0u
M1003 vss b rb vss CMOSN w=0.45u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1004 up a vdd vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=2.592p ps=6.48u
M1005 vdd rb y vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=1.6848p ps=5.22u
C0 rb y 0.64fF
C1 vss a 1.03fF
C2 vdd vss 0.73fF
C3 vss b 1.19fF
C4 vdd a 0.34fF
C5 a b 0.42fF
C6 vss y 0.77fF
C7 vdd b 0.28fF
C8 a y 0.11fF
C9 vdd y 0.33fF
C10 b y 0.12fF
C11 rb vss 2.42fF
C12 rb a 0.83fF
C13 rb vdd 0.80fF
C14 rb b 0.48fF
.ends

.subckt upper_gb a3 b3 a2 b2 y vdd vss
M1000 vss b2 nm8 vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=0.3888p ps=2.52u
M1001 y a3 pm0 vdd CMOSP w=1.08u l=0.18u
+  ad=2.3328p pd=8.64u as=4.9572p ps=15.66u
M1002 pm0 b3 y vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1003 pm0 b2 vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=3.2076p ps=10.26u
M1004 nm4 a3 y vss CMOSN w=0.54u l=0.18u
+  ad=1.3122p pd=7.02u as=1.215p ps=6.66u
M1005 nm1 b3 vss vss CMOSN w=0.54u l=0.18u
+  ad=0.3888p pd=2.52u as=0p ps=0u
M1006 pm5 b3 vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0.972p pd=3.96u as=0p ps=0u
M1007 y b3 nm4 vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1008 vdd a2 pm0 vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 y a3 nm1 vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1010 pm0 a3 pm5 vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1011 nm8 a2 nm4 vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 nm4 a2 0.40fF
C1 vdd a2 0.36fF
C2 vss b2 1.45fF
C3 y b3 0.56fF
C4 b3 a3 0.83fF
C5 vss a2 0.90fF
C6 y a3 0.63fF
C7 pm0 b3 0.13fF
C8 pm0 y 0.11fF
C9 b3 b2 0.20fF
C10 y b2 0.21fF
C11 pm0 a3 0.25fF
C12 a3 b2 0.20fF
C13 b3 a2 0.21fF
C14 y a2 0.48fF
C15 pm0 b2 0.13fF
C16 a3 a2 0.20fF
C17 nm4 vdd 0.19fF
C18 pm0 a2 0.13fF
C19 b2 a2 0.42fF
C20 nm4 vss 0.94fF
C21 vdd vss 0.63fF
C22 nm1 b3 0.00fF
C23 nm4 b3 0.46fF
C24 vdd b3 0.64fF
C25 nm1 a3 0.00fF
C26 nm8 b2 0.00fF
C27 nm4 y 0.31fF
C28 y vdd 0.91fF
C29 nm4 a3 1.02fF
C30 vss b3 1.78fF
C31 nm8 a2 0.00fF
C32 vdd a3 0.56fF
C33 y vss 1.16fF
C34 pm0 vdd 0.85fF
C35 nm4 b2 0.19fF
C36 vss a3 1.62fF
C37 vdd b2 0.36fF
.ends

.subckt fast_r1 a b y vdd vss
M1000 rb b up vdd CMOSP w=1.44u l=0.18u
+  ad=1.4256p pd=4.86u as=1.296p ps=4.68u
M1001 y rb vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5832p pd=3.06u as=1.3608p ps=7.2u
M1002 rb a vss vss CMOSN w=0.45u l=0.18u
+  ad=0.81p pd=5.4u as=0p ps=0u
M1003 vss b rb vss CMOSN w=0.45u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1004 up a vdd vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=2.592p ps=6.48u
M1005 vdd rb y vdd CMOSP w=1.44u l=0.18u
+  ad=0p pd=0u as=1.6848p ps=5.22u
C0 rb y 0.64fF
C1 vss a 1.03fF
C2 vdd vss 0.73fF
C3 vss b 1.19fF
C4 vdd a 0.34fF
C5 vss y 0.77fF
C6 a b 0.42fF
C7 vdd b 0.28fF
C8 a y 0.11fF
C9 vdd y 0.33fF
C10 b y 0.12fF
C11 rb vss 2.42fF
C12 rb a 0.83fF
C13 rb vdd 0.80fF
C14 rb b 0.48fF
.ends

.subckt p_tg_xor_buf_compact_routefix A B P VDD VSS
M1000 P x VDD VDD CMOSP w=0.99u l=0.18u
+  ad=1.0692p pd=4.14u as=2.3328p ps=8.64u
M1001 x B ab VDD CMOSP w=0.72u l=0.18u
+  ad=1.1664p pd=6.48u as=2.0412p ps=8.1u
M1002 x B A VSS CMOSN w=0.36u l=0.18u
+  ad=0.7776p pd=5.76u as=0.3888p ps=2.88u
M1003 ab A VSS VSS CMOSN w=0.36u l=0.18u
+  ad=0.3888p pd=2.88u as=1.2636p ps=6.66u
M1004 x A B VSS CMOSN w=0.36u l=0.18u
+  ad=0p pd=0u as=0.3888p ps=2.88u
M1005 ab A VDD VDD CMOSP w=1.17u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 x ab B VDD CMOSP w=0.36u l=0.18u
+  ad=0p pd=0u as=0.3888p ps=2.88u
M1007 P x VSS VSS CMOSN w=0.81u l=0.18u
+  ad=0.8748p pd=3.78u as=0p ps=0u
C0 ab P 0.72fF
C1 x VSS 2.78fF
C2 x A 0.79fF
C3 VSS A 2.35fF
C4 x VDD 4.31fF
C5 x B 0.96fF
C6 VDD VSS 4.46fF
C7 VSS B 1.44fF
C8 x P 1.56fF
C9 VDD A 3.32fF
C10 A B 1.53fF
C11 VSS P 0.84fF
C12 VDD B 2.60fF
C13 A P 0.19fF
C14 VDD P 1.37fF
C15 B P 0.19fF
C16 ab x 0.73fF
C17 ab VSS 1.06fF
C18 ab A 0.74fF
C19 ab VDD 2.67fF
C20 ab B 1.33fF
.ends

.subckt bit2_rb a2 b2 y vdd vss
M1000 y a2 vss vss CMOSN w=0.54u l=0.18u
+  ad=0.972p pd=5.76u as=0.7776p ps=3.96u
M1001 vss b2 y vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1002 pm0 b2 vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0.972p pd=3.96u as=1.2636p ps=4.5u
M1003 y a2 pm0 vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
C0 vdd b2 0.32fF
C1 vdd a2 0.28fF
C2 b2 a2 0.29fF
C3 vdd vss 0.51fF
C4 vdd y 0.33fF
C5 vss b2 0.97fF
C6 b2 y 0.37fF
C7 vss a2 1.40fF
C8 a2 y 0.38fF
C9 vss y 1.09fF
.ends

.subckt fast_c1 cin g0 r0 y vdd vss
M1000 y g0 pm0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.782p pd=5.58u as=5.346p ps=13.14u
M1001 pm0 r0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0p pd=0u as=3.24p ps=7.2u
M1002 vdd cin pm0 vdd CMOSP w=1.8u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1003 nm2 r0 y vss CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=1.62p ps=7.2u
M1004 y g0 vss vss CMOSN w=0.9u l=0.18u
+  ad=0p pd=0u as=1.296p ps=4.68u
M1005 vss cin nm2 vss CMOSN w=0.9u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 pm0 g0 0.02fF
C1 nm2 cin 0.01fF
C2 vss cin 0.88fF
C3 nm2 r0 0.01fF
C4 vdd vss 0.51fF
C5 vss r0 1.12fF
C6 vdd cin 0.34fF
C7 cin r0 0.67fF
C8 vss g0 1.02fF
C9 vdd r0 0.34fF
C10 cin g0 0.12fF
C11 vdd g0 0.28fF
C12 vss y 1.04fF
C13 r0 g0 0.09fF
C14 cin y 0.20fF
C15 vdd y 0.33fF
C16 r0 y 0.42fF
C17 pm0 cin 0.13fF
C18 g0 y 0.54fF
C19 pm0 vdd 0.53fF
C20 pm0 r0 0.13fF
.ends

.subckt fast_c2 cin g0 r0 g1 r1 y vdd vss
M1000 pm4 g0 pm0 vdd CMOSP w=1.8u l=0.18u
+  ad=5.022p pd=12.78u as=5.346p ps=13.14u
M1001 pm4 cin vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0p pd=0u as=5.346p ps=13.14u
M1002 vss g0 nm2 vss CMOSN w=0.9u l=0.18u
+  ad=2.187p pd=8.46u as=2.025p ps=8.1u
M1003 nm6 cin vss vss CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0p ps=0u
M1004 nm2 r1 y vss CMOSN w=0.9u l=0.18u
+  ad=0p pd=0u as=1.62p ps=7.2u
M1005 nm2 r0 nm6 vss CMOSN w=0.9u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 y g1 pm0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.782p pd=5.58u as=0p ps=0u
M1007 pm0 r1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1008 y g1 vss vss CMOSN w=0.9u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 vdd r0 pm4 vdd CMOSP w=1.8u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 pm0 g0 0.15fF
C1 nm2 cin 0.19fF
C2 vss cin 1.07fF
C3 g0 g1 0.11fF
C4 y r0 0.29fF
C5 r0 r1 0.20fF
C6 pm4 vdd 0.64fF
C7 g0 cin 0.09fF
C8 y r1 0.74fF
C9 pm0 r0 0.11fF
C10 r0 g1 0.21fF
C11 y g1 0.67fF
C12 pm0 r1 0.15fF
C13 r1 g1 0.09fF
C14 r0 cin 0.35fF
C15 pm4 g0 0.02fF
C16 nm2 vdd 0.29fF
C17 y cin 0.19fF
C18 vdd vss 0.73fF
C19 pm0 g1 0.04fF
C20 r1 cin 0.09fF
C21 nm2 vss 0.88fF
C22 vdd g0 0.28fF
C23 pm4 r0 0.13fF
C24 g1 cin 0.09fF
C25 nm2 g0 0.26fF
C26 pm4 y 0.11fF
C27 nm6 r0 0.01fF
C28 vss g0 0.93fF
C29 pm4 r1 0.11fF
C30 vdd r0 0.38fF
C31 y vdd 0.60fF
C32 pm0 pm4 0.12fF
C33 pm4 g1 0.11fF
C34 nm2 r0 0.41fF
C35 vss r0 1.40fF
C36 vdd r1 0.38fF
C37 nm2 y 0.55fF
C38 y vss 1.61fF
C39 pm0 vdd 0.53fF
C40 pm4 cin 0.13fF
C41 nm2 r1 0.50fF
C42 g0 r0 0.12fF
C43 nm6 cin 0.01fF
C44 vss r1 0.86fF
C45 vdd g1 0.28fF
C46 y g0 0.20fF
C47 nm2 g1 0.20fF
C48 vss g1 1.21fF
C49 g0 r1 0.49fF
C50 vdd cin 0.38fF
.ends

.subckt fast_g0 a b g vdd vss
M1000 g gb vdd vdd CMOSP w=1.44u l=0.18u
+  ad=1.4256p pd=4.86u as=2.9808p ps=10.26u
M1001 mid b vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5184p pd=2.88u as=1.0368p ps=4.32u
M1002 vss gb g vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0.7128p ps=3.42u
M1003 gb a mid vss CMOSN w=0.72u l=0.18u
+  ad=0.5832p pd=3.06u as=0p ps=0u
M1004 gb a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=1.5552p pd=7.2u as=0p ps=0u
M1005 vdd b gb vdd CMOSP w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 gb g 0.42fF
C1 mid b 0.00fF
C2 vss b 1.04fF
C3 mid a 0.01fF
C4 vdd vss 0.75fF
C5 vss a 0.88fF
C6 vdd b 0.34fF
C7 vss g 0.68fF
C8 b a 0.35fF
C9 vdd a 0.34fF
C10 b g 0.21fF
C11 vdd g 0.33fF
C12 a g 0.20fF
C13 gb vss 1.46fF
C14 gb b 0.60fF
C15 gb vdd 1.20fF
C16 gb a 0.34fF
.ends

.subckt fast_g1 a b g vdd vss
M1000 g gb vdd vdd CMOSP w=1.44u l=0.18u
+  ad=1.4256p pd=4.86u as=2.9808p ps=10.26u
M1001 mid b vss vss CMOSN w=0.72u l=0.18u
+  ad=0.5184p pd=2.88u as=1.0368p ps=4.32u
M1002 vss gb g vss CMOSN w=0.72u l=0.18u
+  ad=0p pd=0u as=0.7128p ps=3.42u
M1003 gb a mid vss CMOSN w=0.72u l=0.18u
+  ad=0.5832p pd=3.06u as=0p ps=0u
M1004 gb a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=1.5552p pd=7.2u as=0p ps=0u
M1005 vdd b gb vdd CMOSP w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 gb g 0.42fF
C1 mid b 0.00fF
C2 vss b 1.04fF
C3 mid a 0.01fF
C4 vdd vss 0.75fF
C5 vss a 0.88fF
C6 vdd b 0.34fF
C7 vss g 0.68fF
C8 b a 0.35fF
C9 vdd a 0.34fF
C10 b g 0.21fF
C11 vdd g 0.33fF
C12 a g 0.20fF
C13 gb vss 1.46fF
C14 gb b 0.60fF
C15 gb vdd 1.20fF
C16 gb a 0.34fF
.ends

.subckt select_sum3 d0 d1 sel y vdd vss
M1000 d1 sel x vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0.7776p ps=3.96u
M1001 d1 sb x vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=1.944p ps=5.76u
M1002 x sel d0 vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=1.2636p ps=4.5u
M1003 sb sel vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=1.2474p ps=6.48u
M1004 x sb d0 vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0.5346p ps=3.06u
M1005 y x vss vss CMOSN w=0.81u l=0.18u
+  ad=0.6561p pd=3.24u as=0p ps=0u
M1006 y x vdd vdd CMOSP w=1.62u l=0.18u
+  ad=1.6038p pd=5.22u as=2.9484p ps=9.72u
M1007 sb sel vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 x d1 0.83fF
C1 sb vss 1.21fF
C2 sb sel 0.54fF
C3 vss sel 1.84fF
C4 x y 0.46fF
C5 sb vdd 0.58fF
C6 sb d0 1.37fF
C7 vdd vss 0.76fF
C8 vss d0 0.69fF
C9 sb d1 0.23fF
C10 vdd sel 0.64fF
C11 sel d0 0.32fF
C12 vss d1 1.47fF
C13 vdd d0 0.32fF
C14 sel d1 0.35fF
C15 sb y 0.19fF
C16 vdd d1 0.56fF
C17 vss y 0.77fF
C18 d0 d1 0.12fF
C19 sel y 0.23fF
C20 x sb 0.62fF
C21 x vss 1.47fF
C22 vdd y 0.33fF
C23 d0 y 0.11fF
C24 x sel 0.90fF
C25 d1 y 0.11fF
C26 x vdd 0.70fF
.ends

.subckt final_carry upper_pb c2b upper_gb y vdd vss
M1000 pm1 c2b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0.972p pd=3.96u as=1.944p ps=5.76u
M1001 vdd upper_gb y vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=2.3328p ps=8.64u
M1002 nm0 upper_gb vss vss CMOSN w=0.72u l=0.18u
+  ad=2.0088p pd=9.9u as=0.7128p ps=3.42u
M1003 y upper_pb pm1 vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1004 y upper_pb nm0 vss CMOSN w=0.54u l=0.18u
+  ad=1.1664p pd=6.12u as=0p ps=0u
M1005 y c2b nm0 vss CMOSN w=0.9u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 nm0 vss 1.44fF
C1 nm0 upper_gb 0.50fF
C2 vss upper_gb 1.09fF
C3 nm0 vdd 0.58fF
C4 nm0 c2b 0.46fF
C5 vdd vss 0.51fF
C6 vss c2b 0.76fF
C7 nm0 upper_pb 0.41fF
C8 vdd upper_gb 0.34fF
C9 upper_gb c2b 0.12fF
C10 vss upper_pb 0.81fF
C11 vdd c2b 0.34fF
C12 upper_gb upper_pb 0.11fF
C13 nm0 y 0.81fF
C14 vdd upper_pb 0.28fF
C15 vss y 1.78fF
C16 c2b upper_pb 0.32fF
C17 upper_gb y 0.39fF
C18 vdd y 0.67fF
C19 c2b y 0.36fF
C20 upper_pb y 0.52fF
.ends

.subckt bit2_gb a2 b2 y vdd vss
M1000 nm0 b2 vss vss CMOSN w=0.54u l=0.18u
+  ad=0.3888p pd=2.52u as=0.5346p ps=3.06u
M1001 y a2 vdd vdd CMOSP w=1.08u l=0.18u
+  ad=2.3328p pd=8.64u as=1.944p ps=5.76u
M1002 vdd b2 y vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1003 y a2 nm0 vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
C0 vdd b2 0.32fF
C1 vdd a2 0.32fF
C2 b2 a2 0.35fF
C3 vdd vss 0.51fF
C4 vdd y 0.67fF
C5 vss b2 1.07fF
C6 b2 y 0.18fF
C7 vss a2 0.90fF
C8 a2 y 0.60fF
C9 vss y 0.83fF
C10 nm0 b2 0.00fF
C11 nm0 a2 0.00fF
.ends

.subckt fast_xnor1 a b y vdd vss
M1000 m a bb vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=0.7776p ps=3.96u
M1001 m ab bb vdd CMOSP w=1.08u l=0.18u
+  ad=1.944p pd=5.76u as=1.944p ps=5.76u
M1002 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=4.0014p ps=13.86u
M1003 b a m vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
M1004 b ab m vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1005 ab a vss vss CMOSN w=0.36u l=0.18u
+  ad=0.2916p pd=2.34u as=1.6929p ps=9.36u
M1006 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1007 y m vdd vdd CMOSP w=1.62u l=0.18u
+  ad=1.6038p pd=5.22u as=0p ps=0u
M1008 y m vss vss CMOSN w=0.81u l=0.18u
+  ad=0.6561p pd=3.24u as=0p ps=0u
M1009 ab a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7128p pd=3.42u as=0p ps=0u
C0 m a 0.34fF
C1 ab vdd 0.90fF
C2 ab vss 1.65fF
C3 vdd vss 0.97fF
C4 m y 0.42fF
C5 ab bb 0.14fF
C6 ab b 0.46fF
C7 bb vdd 0.30fF
C8 vdd b 0.97fF
C9 ab a 0.37fF
C10 bb vss 0.45fF
C11 vdd a 0.66fF
C12 vss b 2.06fF
C13 bb b 0.88fF
C14 vss a 2.30fF
C15 ab y 0.19fF
C16 bb a 0.21fF
C17 vdd y 0.33fF
C18 b a 0.57fF
C19 vss y 0.86fF
C20 m ab 0.80fF
C21 m vdd 0.70fF
C22 bb y 0.09fF
C23 b y 0.23fF
C24 m vss 1.42fF
C25 a y 0.21fF
C26 m b 0.34fF
.ends

.subckt fast_xor0 a b y vdd vss
M1000 m a bb vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=0.7776p ps=3.96u
M1001 ab a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7128p pd=3.42u as=5.0544p ps=18u
M1002 y mb vdd vdd CMOSP w=1.62u l=0.18u
+  ad=1.6038p pd=5.22u as=0p ps=0u
M1003 m ab bb vdd CMOSP w=1.08u l=0.18u
+  ad=1.944p pd=5.76u as=1.944p ps=5.76u
M1004 b ab m vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1005 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 ab a vss vss CMOSN w=0.36u l=0.18u
+  ad=0.2916p pd=2.34u as=2.1384p ps=12.24u
M1007 b a m vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
M1008 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 mb m vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0p ps=0u
M1010 y mb vss vss CMOSN w=0.81u l=0.18u
+  ad=0.6561p pd=3.24u as=0p ps=0u
M1011 mb m vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 ab m 0.82fF
C1 a y 0.21fF
C2 ab vdd 0.93fF
C3 m vdd 0.72fF
C4 ab bb 0.16fF
C5 ab vss 1.65fF
C6 m vss 1.46fF
C7 mb y 0.42fF
C8 ab b 0.46fF
C9 bb vdd 0.30fF
C10 m b 0.34fF
C11 vdd vss 1.18fF
C12 bb vss 0.45fF
C13 vdd b 1.01fF
C14 ab a 0.39fF
C15 bb b 0.90fF
C16 m a 0.36fF
C17 vss b 2.06fF
C18 ab y 0.19fF
C19 m y 0.19fF
C20 vdd a 0.68fF
C21 mb m 0.81fF
C22 bb a 0.21fF
C23 vss a 2.30fF
C24 vdd y 0.33fF
C25 mb vdd 1.51fF
C26 bb y 0.09fF
C27 vss y 0.96fF
C28 b a 0.59fF
C29 mb vss 1.91fF
C30 b y 0.23fF
.ends

.subckt local_sum2 a p1 p2 c1b y vdd vss
M1000 vss c2b c2 vss CMOSN w=0.45u l=0.18u
+  ad=2.0979p pd=11.16u as=0.8829p ps=5.58u
M1001 c1b p1b c2b vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=3.2076p ps=10.26u
M1002 ybar p2b c2b vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=1.3122p ps=7.02u
M1003 ab a vss vss CMOSN w=0.45u l=0.18u
+  ad=0.8991p pd=5.58u as=0p ps=0u
M1004 y ybar vss vss CMOSN w=0.81u l=0.18u
+  ad=0.6561p pd=3.24u as=0p ps=0u
M1005 c2b p1 ab vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=2.1546p ps=8.28u
M1006 p2b p2 vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0p ps=0u
M1007 ab a vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0p pd=0u as=5.1354p ps=16.38u
M1008 vss p1 p1b vss CMOSN w=0.45u l=0.18u
+  ad=0p pd=0u as=0.4455p ps=2.88u
M1009 c2 p2b ybar vdd CMOSP w=1.08u l=0.18u
+  ad=2.1222p pd=8.28u as=1.944p ps=5.76u
M1010 vdd p1 p1b vdd CMOSP w=0.9u l=0.18u
+  ad=0p pd=0u as=1.053p ps=4.14u
M1011 ybar p2 c2b vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1012 c1b p1 c2b vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1013 c2 p2 ybar vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1014 c2b p1b ab vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1015 vdd c2b c2 vdd CMOSP w=0.9u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1016 y ybar vdd vdd CMOSP w=1.62u l=0.18u
+  ad=1.6038p pd=5.22u as=0p ps=0u
M1017 p2b p2 vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 ybar vdd 0.70fF
C1 p1b p2 0.29fF
C2 c2b p2b 0.82fF
C3 vdd a 0.45fF
C4 c2 p2 1.47fF
C5 c1b vss 0.79fF
C6 p1b y 0.19fF
C7 y c2 0.19fF
C8 vss p1 1.88fF
C9 c2b ab 0.59fF
C10 vdd p2 0.73fF
C11 c1b p1 0.60fF
C12 p2b ab 1.01fF
C13 y vdd 0.33fF
C14 ybar vss 1.51fF
C15 c2b p1b 0.92fF
C16 ybar c1b 1.07fF
C17 vss a 1.03fF
C18 c2b c2 0.95fF
C19 p1b p2b 0.43fF
C20 c1b a 0.11fF
C21 p2b c2 0.35fF
C22 vss p2 2.37fF
C23 p1 a 0.21fF
C24 c2b vdd 1.05fF
C25 p1b ab 0.76fF
C26 c1b p2 0.21fF
C27 ab c2 1.53fF
C28 p2b vdd 1.01fF
C29 y vss 0.86fF
C30 c1b y 0.12fF
C31 p1 p2 0.33fF
C32 p1b c2 0.20fF
C33 ab vdd 0.72fF
C34 y p1 0.21fF
C35 ybar p2 0.43fF
C36 c2b vss 2.04fF
C37 a p2 0.11fF
C38 ybar y 0.51fF
C39 p1b vdd 0.79fF
C40 c2b c1b 1.00fF
C41 p2b vss 1.21fF
C42 c2 vdd 0.92fF
C43 y a 0.11fF
C44 c1b p2b 0.29fF
C45 c2b p1 0.52fF
C46 p2b p1 0.20fF
C47 ab vss 0.99fF
C48 y p2 0.21fF
C49 c1b ab 0.19fF
C50 ybar c2b 0.20fF
C51 ybar p2b 0.83fF
C52 p1b vss 1.20fF
C53 c2 vss 1.52fF
C54 ab p1 0.31fF
C55 p1b c1b 0.29fF
C56 c1b c2 0.20fF
C57 c2b p2 0.45fF
C58 p1b p1 0.67fF
C59 p2b p2 0.69fF
C60 c2 p1 0.20fF
C61 ab a 1.00fF
C62 vdd vss 1.05fF
C63 c2b y 0.28fF
C64 c1b vdd 0.32fF
C65 y p2b 0.19fF
C66 ybar c2 0.31fF
C67 p1b a 0.20fF
C68 ab p2 0.75fF
C69 vdd p1 0.73fF
C70 y ab 0.19fF
.ends

.subckt sum3_hi_b a b y vdd vss
M1000 m a bb vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=0.7776p ps=3.96u
M1001 ab a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7128p pd=3.42u as=5.0544p ps=18u
M1002 y mb vdd vdd CMOSP w=1.62u l=0.18u
+  ad=1.6038p pd=5.22u as=0p ps=0u
M1003 m ab bb vdd CMOSP w=1.08u l=0.18u
+  ad=1.944p pd=5.76u as=1.944p ps=5.76u
M1004 b ab m vss CMOSN w=0.54u l=0.18u
+  ad=0.4374p pd=2.7u as=0p ps=0u
M1005 bb b vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 ab a vss vss CMOSN w=0.36u l=0.18u
+  ad=0.2916p pd=2.34u as=2.1384p ps=12.24u
M1007 b a m vdd CMOSP w=1.08u l=0.18u
+  ad=1.0692p pd=4.14u as=0p ps=0u
M1008 bb b vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1009 mb m vss vss CMOSN w=0.45u l=0.18u
+  ad=0.3645p pd=2.52u as=0p ps=0u
M1010 y mb vss vss CMOSN w=0.81u l=0.18u
+  ad=0.6561p pd=3.24u as=0p ps=0u
M1011 mb m vdd vdd CMOSP w=0.9u l=0.18u
+  ad=0.891p pd=3.78u as=0p ps=0u
C0 ab m 0.82fF
C1 a y 0.21fF
C2 ab vdd 0.93fF
C3 m vdd 0.72fF
C4 ab bb 0.16fF
C5 ab vss 1.65fF
C6 m vss 1.46fF
C7 mb y 0.42fF
C8 ab b 0.46fF
C9 bb vdd 0.30fF
C10 m b 0.34fF
C11 vdd vss 1.18fF
C12 bb vss 0.45fF
C13 vdd b 1.01fF
C14 ab a 0.39fF
C15 bb b 0.90fF
C16 m a 0.36fF
C17 vss b 2.06fF
C18 ab y 0.19fF
C19 vdd a 0.68fF
C20 m y 0.19fF
C21 mb m 0.81fF
C22 bb a 0.21fF
C23 vss a 2.30fF
C24 vdd y 0.33fF
C25 mb vdd 1.51fF
C26 bb y 0.09fF
C27 b a 0.59fF
C28 vss y 0.96fF
C29 mb vss 1.91fF
C30 b y 0.23fF
.ends

.subckt upper_pb a3 b3 a2 b2 y vdd vss
M1000 vdd b2 pm4 vdd CMOSP w=1.08u l=0.18u
+  ad=1.944p pd=5.76u as=0.972p ps=3.96u
M1001 vss b2 nm0 vss CMOSN w=0.54u l=0.18u
+  ad=0.7776p pd=3.96u as=1.7496p ps=9.72u
M1002 y a3 pm1 vdd CMOSP w=1.08u l=0.18u
+  ad=2.3328p pd=8.64u as=0.972p ps=3.96u
M1003 y a3 nm0 vss CMOSN w=0.54u l=0.18u
+  ad=0.972p pd=5.76u as=0p ps=0u
M1004 nm0 a2 vss vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1005 nm0 b3 y vss CMOSN w=0.54u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 pm4 a2 y vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1007 pm1 b3 vdd vdd CMOSP w=1.08u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
C0 b2 y 0.31fF
C1 b3 a3 0.34fF
C2 vdd vss 0.51fF
C3 b3 y 0.46fF
C4 nm0 vdd 0.39fF
C5 vdd a2 0.28fF
C6 a3 y 0.49fF
C7 nm0 vss 1.43fF
C8 vss a2 1.11fF
C9 vdd b2 0.34fF
C10 nm0 a2 0.39fF
C11 vss b2 1.06fF
C12 nm0 b2 0.89fF
C13 vdd b3 0.34fF
C14 a2 b2 0.42fF
C15 vdd a3 0.28fF
C16 vss b3 0.81fF
C17 nm0 b3 0.50fF
C18 vdd y 0.67fF
C19 vss a3 0.81fF
C20 a2 b3 0.12fF
C21 nm0 a3 0.41fF
C22 b2 b3 0.11fF
C23 a2 a3 0.11fF
C24 vss y 1.38fF
C25 nm0 y 0.73fF
C26 b2 a3 0.50fF
C27 a2 y 0.38fF
.ends

.subckt ks4_comb a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss
Xsum3_lo_b p3 bit2_gb s3_lo_b vdd vss sum3_lo_b
Xr0 a0 b0 r0 vdd vss fast_r0
Xupper_gb a3 b3 a2 b2 upper_gb vdd vss upper_gb
Xr1 a1 b1 r1 vdd vss fast_r1
Xp0 a0 b0 p0 vdd vss p_tg_xor_buf_compact_routefix
Xp1 a1 b1 p1 vdd vss p_tg_xor_buf_compact_routefix
Xp2 a2 b2 p2 vdd vss p_tg_xor_buf_compact_routefix
Xp3 a3 b3 p3 vdd vss p_tg_xor_buf_compact_routefix
Xbit2_rb a2 b2 bit2_rb vdd vss bit2_rb
Xcarry1 cin g0 r0 c1b vdd vss fast_c1
Xcarry2 cin g0 r0 g1 r1 c2b vdd vss fast_c2
Xg0 a0 b0 g0 vdd vss fast_g0
Xg1 a1 b1 g1 vdd vss fast_g1
Xselect_sum3 s3_hi_b s3_lo_b c2b s3 vdd vss select_sum3
Xfinal_carry upper_pb c2b upper_gb c4 vdd vss final_carry
Xbit2_gb a2 b2 bit2_gb vdd vss bit2_gb
Xsum1 p1 c1b s1 vdd vss fast_xnor1
Xsum0 p0 cin s0 vdd vss fast_xor0
Xlocal_sum2 a1 p1 p2 c1b s2 vdd vss local_sum2
Xsum3_hi_b p3 bit2_rb s3_hi_b vdd vss sum3_hi_b
Xupper_pb a3 b3 a2 b2 upper_pb vdd vss upper_pb
C0 s3_hi_b b1 0.11fF
C1 g0 b0 0.32fF
C2 s2 p3 0.21fF
C3 a2 vdd 0.87fF
C4 b0 s3_hi_b 0.11fF
C5 s0 bit2_gb 0.11fF
C6 s0 a0 0.11fF
C7 bit2_rb b1 0.11fF
C8 g0 p0 0.21fF
C9 s3 p1 0.11fF
C10 g0 c2b 0.11fF
C11 bit2_rb b0 0.11fF
C12 vdd vss 7.65fF
C13 c4 p1 0.11fF
C14 c2b s3_hi_b 0.11fF
C15 g1 vdd 0.48fF
C16 a2 a3 0.32fF
C17 s0 a1 0.21fF
C18 s3 upper_pb 0.21fF
C19 g0 a0 0.32fF
C20 vdd upper_gb 0.77fF
C21 upper_pb c4 0.32fF
C22 a0 s3_hi_b 0.11fF
C23 vdd c1b 0.66fF
C24 vss a3 0.49fF
C25 s0 cin 0.32fF
C26 s3 s2 0.11fF
C27 s3_lo_b vss 0.32fF
C28 bit2_rb bit2_gb 0.11fF
C29 s2 c4 0.11fF
C30 a0 bit2_rb 0.11fF
C31 s0 s1 0.21fF
C32 a3 upper_gb 0.21fF
C33 s3 p3 0.21fF
C34 g0 a1 0.21fF
C35 c4 p3 0.21fF
C36 s3_hi_b a1 0.11fF
C37 g0 cin 0.32fF
C38 vdd p2 1.19fF
C39 cin s3_hi_b 0.11fF
C40 bit2_rb a1 0.11fF
C41 g0 s1 0.21fF
C42 cin bit2_rb 0.11fF
C43 s3_hi_b s1 0.11fF
C44 vdd b3 0.49fF
C45 vss r1 0.35fF
C46 bit2_rb s1 0.11fF
C47 a2 b2 0.86fF
C48 s0 p1 0.11fF
C49 s3 c4 0.11fF
C50 r0 vss 0.70fF
C51 vss b2 0.80fF
C52 b3 a3 0.75fF
C53 s0 upper_pb 0.21fF
C54 r0 g1 0.11fF
C55 a2 b1 0.21fF
C56 r0 upper_gb 0.41fF
C57 b2 upper_gb 0.34fF
C58 r0 c1b 0.11fF
C59 s0 s2 0.11fF
C60 a2 b0 0.21fF
C61 vss b1 1.19fF
C62 s0 p3 0.21fF
C63 p2 r1 0.11fF
C64 g1 b1 0.21fF
C65 s3_hi_b upper_pb 0.11fF
C66 b0 vss 1.08fF
C67 b1 upper_gb 0.11fF
C68 g0 s2 0.21fF
C69 g1 b0 0.21fF
C70 p0 vss 0.45fF
C71 vdd a3 0.56fF
C72 bit2_rb upper_pb 0.11fF
C73 s3_hi_b s2 0.11fF
C74 r0 p2 0.21fF
C75 p2 b2 0.21fF
C76 b0 upper_gb 0.11fF
C77 c2b vss 0.73fF
C78 s3_lo_b vdd 0.32fF
C79 a0 a2 0.32fF
C80 bit2_rb s2 0.11fF
C81 p0 c1b 0.11fF
C82 a0 vss 1.08fF
C83 c2b upper_gb 0.21fF
C84 vss bit2_gb 0.33fF
C85 s3 s0 0.11fF
C86 b3 b2 0.32fF
C87 bit2_rb p3 0.11fF
C88 s0 c4 0.11fF
C89 a0 g1 0.21fF
C90 p2 b1 0.21fF
C91 a2 a1 0.32fF
C92 upper_gb bit2_gb 0.11fF
C93 a0 upper_gb 0.11fF
C94 b0 p2 0.21fF
C95 a2 cin 0.21fF
C96 a1 vss 1.54fF
C97 b3 b1 0.11fF
C98 g0 s3 0.21fF
C99 p0 p2 0.11fF
C100 vdd r1 0.62fF
C101 g1 a1 0.21fF
C102 g0 c4 0.21fF
C103 s3 s3_hi_b 0.21fF
C104 a2 s1 0.21fF
C105 cin vss 1.33fF
C106 c2b p2 0.11fF
C107 s3_hi_b c4 0.11fF
C108 b0 b3 0.11fF
C109 a1 upper_gb 0.11fF
C110 g1 cin 0.21fF
C111 s3 bit2_rb 0.11fF
C112 a1 c1b 0.21fF
C113 vss s1 1.30fF
C114 r0 vdd 0.70fF
C115 vdd b2 0.80fF
C116 cin upper_gb 0.11fF
C117 bit2_rb c4 0.11fF
C118 p2 bit2_gb 0.11fF
C119 a0 p2 0.21fF
C120 cin c1b 0.21fF
C121 upper_gb s1 0.11fF
C122 s1 c1b 0.21fF
C123 a0 b3 0.11fF
C124 a3 b2 0.42fF
C125 vdd b1 1.19fF
C126 a1 p2 0.42fF
C127 cin p2 0.32fF
C128 b0 vdd 1.08fF
C129 vss p1 1.02fF
C130 a1 b3 0.11fF
C131 a2 upper_pb 0.21fF
C132 p0 vdd 0.45fF
C133 a3 b1 0.21fF
C134 p2 s1 0.11fF
C135 c2b vdd 0.86fF
C136 cin b3 0.21fF
C137 b0 a3 0.21fF
C138 upper_pb vss 0.74fF
C139 a2 s2 0.21fF
C140 g0 s0 0.21fF
C141 c1b p1 0.21fF
C142 s0 s3_hi_b 0.11fF
C143 b3 s1 0.21fF
C144 vdd bit2_gb 0.24fF
C145 a0 vdd 1.16fF
C146 a2 p3 0.11fF
C147 r0 r1 0.11fF
C148 s2 vss 1.26fF
C149 upper_pb upper_gb 0.11fF
C150 s0 bit2_rb 0.11fF
C151 s3_lo_b c2b 0.11fF
C152 vss p3 0.45fF
C153 s2 upper_gb 0.11fF
C154 a0 a3 0.11fF
C155 s2 c1b 0.32fF
C156 a1 vdd 1.61fF
C157 p2 p1 0.32fF
C158 s3_lo_b bit2_gb 0.11fF
C159 b1 r1 0.32fF
C160 upper_gb p3 0.11fF
C161 cin vdd 1.33fF
C162 b0 r1 0.11fF
C163 s3 a2 0.21fF
C164 vdd s1 1.30fF
C165 a1 a3 0.11fF
C166 a2 c4 0.21fF
C167 r0 b1 0.32fF
C168 b2 b1 0.32fF
C169 cin a3 0.21fF
C170 s2 p2 0.21fF
C171 s3 vss 1.26fF
C172 c2b r1 0.11fF
C173 r0 b0 0.32fF
C174 b0 b2 0.32fF
C175 upper_pb b3 0.21fF
C176 c4 vss 1.26fF
C177 a3 s1 0.21fF
C178 p2 p3 0.11fF
C179 r0 p0 0.21fF
C180 s3 upper_gb 0.11fF
C181 a0 r1 0.11fF
C182 s2 b3 0.21fF
C183 s3 c1b 0.21fF
C184 r0 c2b 0.11fF
C185 s3_lo_b s1 0.21fF
C186 c4 upper_gb 0.21fF
C187 c4 c1b 0.21fF
C188 b3 p3 0.11fF
C189 b0 b1 0.21fF
C190 a0 r0 0.32fF
C191 a0 b2 0.32fF
C192 vdd p1 0.94fF
C193 p0 b1 0.11fF
C194 a1 r1 0.32fF
C195 c2b b1 0.11fF
C196 cin r1 0.11fF
C197 s3 p2 0.11fF
C198 upper_pb vdd 0.74fF
C199 c4 p2 0.11fF
C200 b0 c2b 0.11fF
C201 r0 a1 0.32fF
C202 a1 b2 0.32fF
C203 b1 bit2_gb 0.11fF
C204 a0 b1 0.21fF
C205 s1 r1 0.11fF
C206 s2 vdd 1.26fF
C207 r0 cin 0.42fF
C208 cin b2 0.21fF
C209 s3 b3 0.21fF
C210 s0 a2 0.21fF
C211 b0 bit2_gb 0.11fF
C212 a0 b0 0.44fF
C213 upper_pb a3 0.21fF
C214 c4 b3 0.21fF
C215 vdd p3 0.58fF
C216 r0 s1 0.11fF
C217 b2 s1 0.21fF
C218 s0 vss 1.26fF
C219 a1 b1 0.54fF
C220 s2 a3 0.21fF
C221 a0 c2b 0.11fF
C222 cin b1 0.21fF
C223 s3_lo_b s2 0.21fF
C224 b0 a1 0.32fF
C225 s0 upper_gb 0.11fF
C226 a3 p3 0.11fF
C227 s0 c1b 0.21fF
C228 a0 bit2_gb 0.11fF
C229 cin b0 0.21fF
C230 p0 a1 0.11fF
C231 s3_lo_b p3 0.11fF
C232 b1 s1 0.11fF
C233 g0 vss 0.66fF
C234 a2 bit2_rb 0.11fF
C235 c2b a1 0.11fF
C236 s3_hi_b vss 0.40fF
C237 cin p0 0.32fF
C238 s3 vdd 1.26fF
C239 g0 g1 0.11fF
C240 b0 s1 0.11fF
C241 cin c2b 0.11fF
C242 c4 vdd 1.26fF
C243 g0 upper_gb 0.21fF
C244 bit2_rb vss 0.48fF
C245 p0 s1 0.11fF
C246 a1 bit2_gb 0.11fF
C247 a0 a1 0.21fF
C248 g0 c1b 0.11fF
C249 s3_hi_b upper_gb 0.11fF
C250 s0 p2 0.11fF
C251 c2b s1 0.21fF
C252 cin bit2_gb 0.11fF
C253 a0 cin 0.21fF
C254 s3 a3 0.21fF
C255 s2 r1 0.11fF
C256 bit2_rb upper_gb 0.11fF
C257 upper_pb b2 0.21fF
C258 c4 a3 0.21fF
C259 s3_lo_b s3 0.32fF
C260 s1 bit2_gb 0.11fF
C261 a0 s1 0.11fF
C262 s3_lo_b c4 0.21fF
C263 s0 b3 0.21fF
C264 r0 s2 0.11fF
C265 s2 b2 0.21fF
C266 g0 p2 0.11fF
C267 cin a1 0.21fF
C268 s3_hi_b p2 0.11fF
C269 b2 p3 0.11fF
C270 a1 s1 0.21fF
C271 bit2_rb p2 0.11fF
C272 cin s1 0.21fF
C273 s2 b1 0.11fF
C274 s3 r1 0.11fF
C275 b0 s2 0.11fF
C276 b1 p3 0.11fF
C277 c4 r1 0.11fF
C278 c2b upper_pb 0.21fF
C279 s0 vdd 1.26fF
C280 p0 s2 0.11fF
C281 b0 p3 0.11fF
C282 s3 r0 0.11fF
C283 s3 b2 0.21fF
C284 c2b s2 0.21fF
C285 r0 c4 0.11fF
C286 upper_pb bit2_gb 0.11fF
C287 c4 b2 0.21fF
C288 a1 p1 0.32fF
C289 s0 a3 0.21fF
C290 s2 bit2_gb 0.11fF
C291 a0 s2 0.11fF
C292 g0 vdd 0.66fF
C293 s3_lo_b s0 0.21fF
C294 s3_hi_b vdd 0.24fF
C295 s3 b1 0.11fF
C296 bit2_gb p3 0.21fF
C297 a0 p3 0.11fF
C298 c4 b1 0.11fF
C299 a2 vss 0.80fF
C300 s1 p1 0.11fF
C301 bit2_rb vdd 0.61fF
C302 s3 b0 0.11fF
C303 s2 a1 0.32fF
C304 b0 c4 0.11fF
C305 s3 p0 0.11fF
C306 a2 upper_gb 0.21fF
C307 upper_pb s1 0.21fF
C308 cin s2 0.21fF
C309 p0 c4 0.11fF
C310 s3_lo_b s3_hi_b 0.21fF
C311 s3 c2b 0.32fF
C312 a1 p3 0.11fF
C313 g1 vss 0.56fF
C314 c2b c4 0.32fF
C315 vss upper_gb 2.18fF
C316 cin p3 0.11fF
C317 s0 r1 0.11fF
C318 vss c1b 0.66fF
C319 s3 bit2_gb 0.11fF
C320 s3 a0 0.11fF
C321 g1 upper_gb 0.36fF
C322 c4 bit2_gb 0.11fF
C323 a0 c4 0.11fF
C324 s1 p3 0.21fF
C325 s0 r0 0.11fF
C326 s0 b2 0.21fF
C327 a2 p2 0.21fF
C328 g0 r1 0.11fF
C329 s3 a1 0.21fF
C330 p2 vss 1.25fF
C331 a1 c4 0.21fF
C332 s3 cin 0.21fF
C333 a2 b3 0.32fF
C334 g1 p2 0.21fF
C335 cin c4 0.21fF
C336 g0 r0 0.53fF
C337 s0 b1 0.11fF
C338 s2 p1 0.21fF
C339 p2 upper_gb 0.21fF
C340 vss b3 0.49fF
C341 p2 c1b 0.21fF
C342 s0 b0 0.11fF
C343 bit2_rb b2 0.11fF
C344 s2 upper_pb 0.21fF
C345 s0 p0 0.21fF
C346 b3 upper_gb 0.21fF
C347 g0 b1 0.21fF
C348 s0 c2b 0.21fF
C349 upper_pb p3 0.21fF
.ends

.subckt ks4_sequential_routed in_a0 in_a1 in_a2 in_a3 in_b0 in_b1 in_b2 in_b3 in_cin
+ clk reg_s0 reg_s1 reg_s2 reg_s3 reg_c4 vdd vss
Xcapture_s0 core__s0 clk reg_s0 vdd vss capture_s0__m capture_s0__sup capture_s0__mup
+ capture_s0__clkb capture_s0__sdn capture_s0__mdn dff_tg
Xcapture_s1 core__s1 clk reg_s1 vdd vss capture_s1__m capture_s1__sup capture_s1__mup
+ capture_s1__clkb capture_s1__sdn capture_s1__mdn dff_tg
Xcapture_s2 core__s2 clk reg_s2 vdd vss capture_s2__m capture_s2__sup capture_s2__mup
+ capture_s2__clkb capture_s2__sdn capture_s2__mdn dff_tg
Xcapture_s3 core__s3 clk reg_s3 vdd vss capture_s3__m capture_s3__sup capture_s3__mup
+ capture_s3__clkb capture_s3__sdn capture_s3__mdn dff_tg
Xlaunch_b0 in_b0 clk core__b0 vdd vss launch_b0__m launch_b0__sup launch_b0__mup launch_b0__clkb
+ launch_b0__sdn launch_b0__mdn dff_tg
Xlaunch_a0 in_a0 clk core__a0 vdd vss launch_a0__m launch_a0__sup launch_a0__mup launch_a0__clkb
+ launch_a0__sdn launch_a0__mdn dff_tg
Xlaunch_b1 in_b1 clk core__b1 vdd vss launch_b1__m launch_b1__sup launch_b1__mup launch_b1__clkb
+ launch_b1__sdn launch_b1__mdn dff_tg
Xlaunch_a1 in_a1 clk core__a1 vdd vss launch_a1__m launch_a1__sup launch_a1__mup launch_a1__clkb
+ launch_a1__sdn launch_a1__mdn dff_tg
Xlaunch_b2 in_b2 clk core__b2 vdd vss dff_cin
Xlaunch_a2 in_a2 clk core__a2 vdd vss launch_a2__m launch_a2__sup launch_a2__mup launch_a2__clkb
+ launch_a2__sdn launch_a2__mdn dff_tg
Xlaunch_b3 in_b3 clk core__b3 vdd vss dff_cin
Xlaunch_a3 in_a3 clk core__a3 vdd vss launch_a3__m launch_a3__sup launch_a3__mup launch_a3__clkb
+ launch_a3__sdn launch_a3__mdn dff_tg
Xcapture_c4 core__c4 clk reg_c4 vdd vss capture_c4__m capture_c4__sup capture_c4__mup
+ capture_c4__clkb capture_c4__sdn capture_c4__mdn dff_tg
Xcore core__a0 core__a1 core__a2 core__a3 core__b0 core__b1 core__b2 core__b3 core__cin core__s0
+ core__s1 core__s2 core__s3 core__c4 vdd vss ks4_comb
Xlaunch_cin in_cin clk core__cin vdd vss dff_cin
C0 vdd in_b3 -0.01fF
C1 vdd in_cin -0.01fF
C2 core__b3 launch_b0__clkb 0.08fF
C3 clk vss 2.07fF
C4 core__b3 clk 0.53fF
C5 vdd core__s2 0.14fF
C6 core__a3 launch_b1__clkb 0.03fF
C7 core__a0 clk 0.42fF
C8 core__s0 vss 0.14fF
C9 core__b0 vss 0.28fF
C10 core__b3 core__b0 0.11fF
C11 vdd clk 9.74fF
C12 launch_b1__clkb core__a2 0.09fF
C13 core__b0 core__b1 0.11fF
C14 core__cin vss 0.97fF
C15 core__b3 core__cin 0.95fF
C16 core__c4 core__s1 0.11fF
C17 core__a3 launch_b1__m 0.05fF
C18 clk core__a1 0.34fF
C19 core__s2 core__s1 0.12fF
C20 core__b2 vss 0.28fF
C21 core__b3 core__b2 0.64fF
C22 vdd core__s0 0.14fF
C23 vdd core__b0 0.28fF
C24 core__cin core__a0 0.11fF
C25 core__cin vdd 0.21fF
C26 launch_b1__m core__a2 0.09fF
C27 core__b2 core__a0 0.11fF
C28 core__s1 clk 0.14fF
C29 core__c4 core__s3 0.67fF
C30 core__a3 core__a2 0.43fF
C31 core__b2 vdd 0.35fF
C32 core__cin core__a1 0.11fF
C33 core__s2 core__s3 0.36fF
C34 core__b3 vss 0.98fF
C35 core__b2 core__a1 0.11fF
C36 vss core__b1 0.29fF
C37 core__a0 in_b1 0.07fF
C38 core__s1 core__s0 0.16fF
C39 core__cin launch_b0__m 0.06fF
C40 vdd in_b2 -0.01fF
C41 clk core__s3 0.14fF
C42 core__a0 vss 0.28fF
C43 core__b3 core__a0 0.11fF
C44 vdd vss 10.16fF
C45 core__b3 vdd 0.35fF
C46 core__a0 core__b1 0.22fF
C47 in_b1 core__a1 0.03fF
C48 vdd core__b1 0.11fF
C49 core__b2 launch_b0__m 0.03fF
C50 core__a3 clk 0.31fF
C51 core__a1 vss 0.28fF
C52 core__s0 core__s3 0.11fF
C53 core__b3 core__a1 0.11fF
C54 core__a0 vdd 0.86fF
C55 core__a1 core__b1 0.18fF
C56 core__c4 core__s2 0.11fF
C57 clk core__a2 0.33fF
C58 core__a3 core__b0 0.13fF
C59 core__a0 core__a1 1.04fF
C60 core__a3 core__cin 0.11fF
C61 core__cin launch_b0__mdn 0.01fF
C62 core__s1 vss 0.14fF
C63 vdd core__a1 1.14fF
C64 core__b3 launch_b0__m -0.03fF
C65 core__c4 clk 0.85fF
C66 clk in_b3 0.03fF
C67 clk in_cin 0.03fF
C68 core__a3 core__b2 0.11fF
C69 core__s2 clk 0.14fF
C70 core__cin core__a2 0.11fF
C71 vdd core__s1 0.14fF
C72 core__c4 core__s0 0.11fF
C73 core__a0 launch_b1__clkb 0.19fF
C74 vss core__s3 0.14fF
C75 core__b2 core__a2 0.11fF
C76 core__a3 in_b1 0.02fF
C77 core__s2 core__s0 0.11fF
C78 core__cin in_b0 0.05fF
C79 core__a3 vss 0.28fF
C80 launch_b1__clkb core__a1 0.11fF
C81 core__b3 core__a3 0.11fF
C82 core__a3 core__b1 0.15fF
C83 core__b2 in_b0 0.03fF
C84 in_b1 core__a2 0.03fF
C85 core__a0 launch_b1__m 0.19fF
C86 vdd core__s3 0.14fF
C87 clk core__s0 0.14fF
C88 clk core__b0 0.28fF
C89 core__cin launch_b0__clkb 0.13fF
C90 core__cin clk 1.52fF
C91 core__a3 launch_b1__sup 0.05fF
C92 vss core__a2 0.28fF
C93 core__b3 core__a2 0.11fF
C94 core__a3 vdd 0.92fF
C95 core__b1 core__a2 0.17fF
C96 core__a1 launch_b1__m 0.11fF
C97 core__b2 launch_b0__clkb 0.03fF
C98 core__a3 launch_b1__mup 0.02fF
C99 core__b2 clk 0.44fF
C100 launch_b1__sup core__a2 0.05fF
C101 core__cin core__b0 0.19fF
C102 core__b3 in_b0 0.08fF
C103 core__s2 vss 0.14fF
C104 vdd core__a2 0.85fF
C105 core__s1 core__s3 0.11fF
C106 launch_b1__mup core__a2 0.05fF
C107 core__b2 core__b0 0.11fF
C108 core__b2 core__cin 0.21fF
C109 core__a1 core__a2 0.74fF
C110 core__cin launch_b0__sdn 0.01fF
C111 clk in_b2 0.03fF
.ends

