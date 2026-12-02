* NGSPICE file created from ks8_simd.ext - technology: scmos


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
C0 m y 0.19fF
C1 b m 0.34fF
C2 vss mb 1.91fF
C3 vss y 0.96fF
C4 vss b 2.06fF
C5 vdd mb 1.51fF
C6 a y 0.21fF
C7 b a 0.59fF
C8 bb y 0.09fF
C9 b bb 0.90fF
C10 vss m 1.46fF
C11 y ab 0.19fF
C12 b ab 0.46fF
C13 vdd y 0.33fF
C14 a m 0.36fF
C15 b vdd 1.01fF
C16 m ab 0.82fF
C17 m vdd 0.72fF
C18 vss a 2.30fF
C19 vss bb 0.45fF
C20 y mb 0.42fF
C21 vss ab 1.65fF
C22 a bb 0.21fF
C23 vss vdd 1.18fF
C24 a ab 0.39fF
C25 m mb 0.81fF
C26 bb ab 0.16fF
C27 a vdd 0.68fF
C28 b y 0.23fF
C29 bb vdd 0.30fF
C30 vdd ab 0.93fF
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
C0 y vss 0.77fF
C1 b rb 0.48fF
C2 vdd rb 0.80fF
C3 b y 0.12fF
C4 a rb 0.83fF
C5 b vss 1.19fF
C6 y vdd 0.33fF
C7 y a 0.11fF
C8 vdd vss 0.73fF
C9 vss a 1.03fF
C10 b vdd 0.28fF
C11 y rb 0.64fF
C12 b a 0.42fF
C13 vss rb 2.42fF
C14 vdd a 0.34fF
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
C0 y vss 0.77fF
C1 b rb 0.48fF
C2 vdd rb 0.80fF
C3 b y 0.12fF
C4 a rb 0.83fF
C5 b vss 1.19fF
C6 y vdd 0.33fF
C7 y a 0.11fF
C8 vdd vss 0.73fF
C9 vss a 1.03fF
C10 b vdd 0.28fF
C11 y rb 0.64fF
C12 b a 0.42fF
C13 vss rb 2.42fF
C14 vdd a 0.34fF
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
C0 nm8 a2 0.00fF
C1 a2 y 0.48fF
C2 a3 y 0.63fF
C3 vss y 1.16fF
C4 vdd pm0 0.85fF
C5 b2 pm0 0.13fF
C6 b3 pm0 0.13fF
C7 vdd a2 0.36fF
C8 vdd a3 0.56fF
C9 vdd vss 0.63fF
C10 b2 a2 0.42fF
C11 b3 a2 0.21fF
C12 nm4 a2 0.40fF
C13 a3 b2 0.20fF
C14 b3 a3 0.83fF
C15 vss b2 1.45fF
C16 vss b3 1.78fF
C17 nm4 a3 1.02fF
C18 vss nm4 0.94fF
C19 vdd y 0.91fF
C20 nm1 a3 0.00fF
C21 nm8 b2 0.00fF
C22 b2 y 0.21fF
C23 b3 y 0.56fF
C24 nm4 y 0.31fF
C25 vdd b2 0.36fF
C26 vdd b3 0.64fF
C27 pm0 a2 0.13fF
C28 vdd nm4 0.19fF
C29 a3 pm0 0.25fF
C30 b3 b2 0.20fF
C31 nm4 b2 0.19fF
C32 b3 nm4 0.46fF
C33 a3 a2 0.20fF
C34 vss a2 0.90fF
C35 b3 nm1 0.00fF
C36 vss a3 1.62fF
C37 pm0 y 0.11fF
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
C0 P VSS 0.84fF
C1 B ab 1.33fF
C2 VDD ab 2.67fF
C3 ab x 0.73fF
C4 B P 0.19fF
C5 A ab 0.74fF
C6 B VSS 1.44fF
C7 P VDD 1.37fF
C8 P x 1.56fF
C9 P A 0.19fF
C10 VDD VSS 4.46fF
C11 VSS x 2.78fF
C12 VSS A 2.35fF
C13 B VDD 2.60fF
C14 P ab 0.72fF
C15 B x 0.96fF
C16 B A 1.53fF
C17 VSS ab 1.06fF
C18 VDD x 4.31fF
C19 VDD A 3.32fF
C20 A x 0.79fF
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
C0 g0 vss 1.02fF
C1 r0 pm0 0.13fF
C2 vdd pm0 0.53fF
C3 r0 g0 0.09fF
C4 cin pm0 0.13fF
C5 g0 y 0.54fF
C6 r0 vss 1.12fF
C7 g0 vdd 0.28fF
C8 y vss 1.04fF
C9 g0 cin 0.12fF
C10 vdd vss 0.51fF
C11 vss cin 0.88fF
C12 r0 y 0.42fF
C13 r0 vdd 0.34fF
C14 r0 nm2 0.01fF
C15 g0 pm0 0.02fF
C16 r0 cin 0.67fF
C17 y vdd 0.33fF
C18 y cin 0.20fF
C19 vdd cin 0.34fF
C20 cin nm2 0.01fF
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
C0 y b2 0.37fF
C1 vss b2 0.97fF
C2 b2 vdd 0.32fF
C3 b2 a2 0.29fF
C4 y vss 1.09fF
C5 y vdd 0.33fF
C6 y a2 0.38fF
C7 vss vdd 0.51fF
C8 vss a2 1.40fF
C9 a2 vdd 0.28fF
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
C0 nm6 cin 0.01fF
C1 cin y 0.19fF
C2 r1 y 0.74fF
C3 g0 y 0.20fF
C4 g1 pm0 0.04fF
C5 r0 pm0 0.11fF
C6 vss cin 1.07fF
C7 vss r1 0.86fF
C8 pm0 pm4 0.12fF
C9 vss g0 0.93fF
C10 g1 cin 0.09fF
C11 r0 cin 0.35fF
C12 vdd pm0 0.53fF
C13 nm2 cin 0.19fF
C14 r1 g1 0.09fF
C15 g0 g1 0.11fF
C16 r0 r1 0.20fF
C17 g0 r0 0.12fF
C18 pm4 cin 0.13fF
C19 nm2 r1 0.50fF
C20 g0 nm2 0.26fF
C21 r1 pm4 0.11fF
C22 vdd cin 0.38fF
C23 g0 pm4 0.02fF
C24 vss y 1.61fF
C25 vdd r1 0.38fF
C26 g0 vdd 0.28fF
C27 r0 nm6 0.01fF
C28 g1 y 0.67fF
C29 r0 y 0.29fF
C30 nm2 y 0.55fF
C31 pm4 y 0.11fF
C32 vdd y 0.60fF
C33 vss g1 1.21fF
C34 vss r0 1.40fF
C35 vss nm2 0.88fF
C36 r1 pm0 0.15fF
C37 g0 pm0 0.15fF
C38 r0 g1 0.21fF
C39 nm2 g1 0.20fF
C40 r0 nm2 0.41fF
C41 vss vdd 0.73fF
C42 g1 pm4 0.11fF
C43 r0 pm4 0.13fF
C44 r1 cin 0.09fF
C45 g0 cin 0.09fF
C46 vdd g1 0.28fF
C47 r0 vdd 0.38fF
C48 g0 r1 0.49fF
C49 nm2 vdd 0.29fF
C50 vdd pm4 0.64fF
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
C0 g vss 0.68fF
C1 a gb 0.34fF
C2 vdd gb 1.20fF
C3 a g 0.20fF
C4 b gb 0.60fF
C5 a vss 0.88fF
C6 g vdd 0.33fF
C7 g b 0.21fF
C8 vdd vss 0.75fF
C9 vss b 1.04fF
C10 a vdd 0.34fF
C11 a mid 0.01fF
C12 g gb 0.42fF
C13 a b 0.35fF
C14 vss gb 1.46fF
C15 vdd b 0.34fF
C16 b mid 0.00fF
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
C0 upper_pb vss 0.81fF
C1 c2b upper_pb 0.32fF
C2 upper_pb y 0.52fF
C3 upper_pb vdd 0.28fF
C4 c2b vss 0.76fF
C5 upper_pb nm0 0.41fF
C6 y vss 1.78fF
C7 upper_pb upper_gb 0.11fF
C8 vdd vss 0.51fF
C9 vss nm0 1.44fF
C10 vss upper_gb 1.09fF
C11 c2b y 0.36fF
C12 c2b vdd 0.34fF
C13 c2b nm0 0.46fF
C14 y vdd 0.67fF
C15 c2b upper_gb 0.12fF
C16 y nm0 0.81fF
C17 vdd nm0 0.58fF
C18 y upper_gb 0.39fF
C19 vdd upper_gb 0.34fF
C20 upper_gb nm0 0.50fF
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
C0 d1 vss 1.47fF
C1 y x 0.46fF
C2 vdd x 0.70fF
C3 x sb 0.62fF
C4 d0 d1 0.12fF
C5 sel x 0.90fF
C6 d1 y 0.11fF
C7 d0 vss 0.69fF
C8 d1 vdd 0.56fF
C9 d1 sb 0.23fF
C10 d1 sel 0.35fF
C11 y vss 0.77fF
C12 vdd vss 0.76fF
C13 vss sb 1.21fF
C14 vss sel 1.84fF
C15 d0 y 0.11fF
C16 d0 vdd 0.32fF
C17 d0 sb 1.37fF
C18 d1 x 0.83fF
C19 d0 sel 0.32fF
C20 y vdd 0.33fF
C21 y sb 0.19fF
C22 vdd sb 0.58fF
C23 vss x 1.47fF
C24 y sel 0.23fF
C25 vdd sel 0.64fF
C26 sel sb 0.54fF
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
C0 g vss 0.68fF
C1 a gb 0.34fF
C2 vdd gb 1.20fF
C3 a g 0.20fF
C4 b gb 0.60fF
C5 g vdd 0.33fF
C6 a vss 0.88fF
C7 g b 0.21fF
C8 vdd vss 0.75fF
C9 vss b 1.04fF
C10 a vdd 0.34fF
C11 g gb 0.42fF
C12 a mid 0.01fF
C13 a b 0.35fF
C14 vss gb 1.46fF
C15 vdd b 0.34fF
C16 b mid 0.00fF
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
C0 a2 nm0 0.00fF
C1 y b2 0.18fF
C2 vss b2 1.07fF
C3 b2 vdd 0.32fF
C4 b2 a2 0.35fF
C5 y vss 0.83fF
C6 y vdd 0.67fF
C7 y a2 0.60fF
C8 vss vdd 0.51fF
C9 b2 nm0 0.00fF
C10 vss a2 0.90fF
C11 a2 vdd 0.32fF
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
C0 m y 0.19fF
C1 b m 0.34fF
C2 vss mb 1.91fF
C3 vss y 0.96fF
C4 vss b 2.06fF
C5 vdd mb 1.51fF
C6 a y 0.21fF
C7 b a 0.59fF
C8 bb y 0.09fF
C9 b bb 0.90fF
C10 vss m 1.46fF
C11 y ab 0.19fF
C12 b ab 0.46fF
C13 vdd y 0.33fF
C14 a m 0.36fF
C15 b vdd 1.01fF
C16 m ab 0.82fF
C17 m vdd 0.72fF
C18 vss a 2.30fF
C19 vss bb 0.45fF
C20 y mb 0.42fF
C21 vss ab 1.65fF
C22 vss vdd 1.18fF
C23 a bb 0.21fF
C24 a ab 0.39fF
C25 bb ab 0.16fF
C26 m mb 0.81fF
C27 a vdd 0.68fF
C28 b y 0.23fF
C29 bb vdd 0.30fF
C30 vdd ab 0.93fF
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
C0 a vdd 0.66fF
C1 b m 0.34fF
C2 y m 0.42fF
C3 m ab 0.80fF
C4 b a 0.57fF
C5 vss m 1.42fF
C6 a y 0.21fF
C7 b vdd 0.97fF
C8 a bb 0.21fF
C9 a ab 0.37fF
C10 a vss 2.30fF
C11 y vdd 0.33fF
C12 bb vdd 0.30fF
C13 vdd ab 0.90fF
C14 vdd vss 0.97fF
C15 b y 0.23fF
C16 b bb 0.88fF
C17 b ab 0.46fF
C18 a m 0.34fF
C19 b vss 2.06fF
C20 y bb 0.09fF
C21 y ab 0.19fF
C22 vdd m 0.70fF
C23 bb ab 0.14fF
C24 y vss 0.86fF
C25 bb vss 0.45fF
C26 vss ab 1.65fF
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
C0 p2b p2 0.69fF
C1 y c2b 0.28fF
C2 p2b p1 0.20fF
C3 vdd p2b 1.01fF
C4 p2 c1b 0.21fF
C5 ab y 0.19fF
C6 p1 c1b 0.60fF
C7 vdd c1b 0.32fF
C8 c2 ybar 0.31fF
C9 vss ybar 1.51fF
C10 p2b c1b 0.29fF
C11 c2 p2 1.47fF
C12 c2 p1 0.20fF
C13 ybar c2b 0.20fF
C14 c2 vdd 0.92fF
C15 a p2 0.11fF
C16 vss p2 2.37fF
C17 p1b p2 0.29fF
C18 p1 a 0.21fF
C19 y ybar 0.51fF
C20 vdd a 0.45fF
C21 vss p1 1.88fF
C22 vdd vss 1.05fF
C23 p1b p1 0.67fF
C24 c2b p2 0.45fF
C25 vdd p1b 0.79fF
C26 c2 p2b 0.35fF
C27 p1 c2b 0.52fF
C28 ab p2 0.75fF
C29 vdd c2b 1.05fF
C30 c2 c1b 0.20fF
C31 y p2 0.21fF
C32 ab p1 0.31fF
C33 vdd ab 0.72fF
C34 vss p2b 1.21fF
C35 y p1 0.21fF
C36 p1b p2b 0.43fF
C37 vdd y 0.33fF
C38 a c1b 0.11fF
C39 vss c1b 0.79fF
C40 p2b c2b 0.82fF
C41 p1b c1b 0.29fF
C42 p2b ab 1.01fF
C43 c2b c1b 1.00fF
C44 p2b y 0.19fF
C45 ab c1b 0.19fF
C46 y c1b 0.12fF
C47 c2 vss 1.52fF
C48 ybar p2 0.43fF
C49 c2 p1b 0.20fF
C50 vdd ybar 0.70fF
C51 c2 c2b 0.95fF
C52 vss a 1.03fF
C53 p1b a 0.20fF
C54 vss p1b 1.20fF
C55 c2 ab 1.53fF
C56 c2 y 0.19fF
C57 vss c2b 2.04fF
C58 p1 p2 0.33fF
C59 vdd p2 0.73fF
C60 p1b c2b 0.92fF
C61 p2b ybar 0.83fF
C62 ab a 1.00fF
C63 vss ab 0.99fF
C64 vdd p1 0.73fF
C65 y a 0.11fF
C66 p1b ab 0.76fF
C67 vss y 0.86fF
C68 ybar c1b 1.07fF
C69 p1b y 0.19fF
C70 ab c2b 0.59fF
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
C0 vdd a3 0.28fF
C1 b2 vdd 0.34fF
C2 a2 a3 0.11fF
C3 a2 b2 0.42fF
C4 a3 y 0.49fF
C5 b3 a3 0.34fF
C6 b2 y 0.31fF
C7 b2 b3 0.11fF
C8 nm0 a3 0.41fF
C9 a2 vdd 0.28fF
C10 b2 nm0 0.89fF
C11 vss a3 0.81fF
C12 vdd y 0.67fF
C13 b3 vdd 0.34fF
C14 b2 vss 1.06fF
C15 nm0 vdd 0.39fF
C16 vdd vss 0.51fF
C17 a2 y 0.38fF
C18 a2 b3 0.12fF
C19 a2 nm0 0.39fF
C20 b3 y 0.46fF
C21 nm0 y 0.73fF
C22 a2 vss 1.11fF
C23 b3 nm0 0.50fF
C24 vss y 1.38fF
C25 b3 vss 0.81fF
C26 b2 a3 0.50fF
C27 nm0 vss 1.43fF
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
C0 m y 0.19fF
C1 b m 0.34fF
C2 vss mb 1.91fF
C3 vss y 0.96fF
C4 vss b 2.06fF
C5 vdd mb 1.51fF
C6 a y 0.21fF
C7 b a 0.59fF
C8 bb y 0.09fF
C9 b bb 0.90fF
C10 vss m 1.46fF
C11 y ab 0.19fF
C12 b ab 0.46fF
C13 vdd y 0.33fF
C14 b vdd 1.01fF
C15 a m 0.36fF
C16 m ab 0.82fF
C17 m vdd 0.72fF
C18 vss a 2.30fF
C19 vss bb 0.45fF
C20 y mb 0.42fF
C21 vss ab 1.65fF
C22 a bb 0.21fF
C23 vss vdd 1.18fF
C24 a ab 0.39fF
C25 m mb 0.81fF
C26 bb ab 0.16fF
C27 a vdd 0.68fF
C28 b y 0.23fF
C29 bb vdd 0.30fF
C30 vdd ab 0.93fF
.ends

.subckt ks4_comb a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss
Xsum3_lo_b p3 bit2_gb s3_lo_b vdd vss sum3_lo_b
Xr0 a0 b0 r0 vdd vss fast_r0
Xr1 a1 b1 r1 vdd vss fast_r1
Xupper_gb a3 b3 a2 b2 upper_gb vdd vss upper_gb
Xp0 a0 b0 p0 vdd vss p_tg_xor_buf_compact_routefix
Xp1 a1 b1 p1 vdd vss p_tg_xor_buf_compact_routefix
Xp2 a2 b2 p2 vdd vss p_tg_xor_buf_compact_routefix
Xp3 a3 b3 p3 vdd vss p_tg_xor_buf_compact_routefix
Xcarry1 cin g0 r0 c1b vdd vss fast_c1
Xbit2_rb a2 b2 bit2_rb vdd vss bit2_rb
Xcarry2 cin g0 r0 g1 r1 c2b vdd vss fast_c2
Xg0 a0 b0 g0 vdd vss fast_g0
Xfinal_carry upper_pb c2b upper_gb c4 vdd vss final_carry
Xselect_sum3 s3_hi_b s3_lo_b c2b s3 vdd vss select_sum3
Xg1 a1 b1 g1 vdd vss fast_g1
Xbit2_gb a2 b2 bit2_gb vdd vss bit2_gb
Xsum0 p0 cin s0 vdd vss fast_xor0
Xsum1 p1 c1b s1 vdd vss fast_xnor1
Xlocal_sum2 a1 p1 p2 c1b s2 vdd vss local_sum2
Xupper_pb a3 b3 a2 b2 upper_pb vdd vss upper_pb
Xsum3_hi_b p3 bit2_rb s3_hi_b vdd vss sum3_hi_b
C0 s1 bit2_rb 0.11fF
C1 c1b vdd 0.66fF
C2 upper_gb g1 0.36fF
C3 s3_hi_b b0 0.11fF
C4 a1 a2 0.32fF
C5 s2 a0 0.11fF
C6 b1 s0 0.11fF
C7 p3 vdd 0.58fF
C8 s2 bit2_gb 0.11fF
C9 upper_gb vdd 0.77fF
C10 s1 g0 0.21fF
C11 r0 r1 0.11fF
C12 p1 s0 0.11fF
C13 a1 cin 0.21fF
C14 a0 b3 0.11fF
C15 b1 b2 0.32fF
C16 b1 c4 0.11fF
C17 c1b s0 0.21fF
C18 s1 a3 0.21fF
C19 vss b1 1.19fF
C20 c2b g0 0.11fF
C21 s2 b0 0.11fF
C22 s2 s3_hi_b 0.11fF
C23 p1 c4 0.11fF
C24 p3 s0 0.21fF
C25 cin r1 0.11fF
C26 upper_gb s0 0.11fF
C27 r0 a0 0.32fF
C28 bit2_rb vdd 0.61fF
C29 vss p1 1.02fF
C30 c1b c4 0.21fF
C31 s3 a1 0.21fF
C32 b0 b3 0.11fF
C33 p2 a1 0.42fF
C34 g1 g0 0.11fF
C35 a2 a0 0.32fF
C36 vss c1b 0.66fF
C37 p3 b2 0.11fF
C38 p3 c4 0.21fF
C39 upper_gb b2 0.34fF
C40 g0 vdd 0.66fF
C41 upper_gb c4 0.21fF
C42 vss p3 0.45fF
C43 s3 r1 0.11fF
C44 vss upper_gb 2.18fF
C45 p2 r1 0.11fF
C46 b0 r0 0.32fF
C47 cin a0 0.21fF
C48 bit2_gb cin 0.11fF
C49 bit2_rb s0 0.11fF
C50 s1 c2b 0.21fF
C51 a3 vdd 0.56fF
C52 s2 b3 0.21fF
C53 b0 a2 0.21fF
C54 a1 p0 0.11fF
C55 g0 s0 0.21fF
C56 bit2_rb b2 0.11fF
C57 bit2_rb c4 0.11fF
C58 s3 a0 0.11fF
C59 p2 a0 0.21fF
C60 b0 cin 0.21fF
C61 s3_hi_b cin 0.11fF
C62 s2 r0 0.11fF
C63 s3 bit2_gb 0.11fF
C64 s3_lo_b p3 0.11fF
C65 vss bit2_rb 0.48fF
C66 p2 bit2_gb 0.11fF
C67 s1 vdd 1.30fF
C68 g0 c4 0.21fF
C69 s2 a2 0.21fF
C70 a3 s0 0.21fF
C71 vss g0 0.66fF
C72 c2b vdd 0.86fF
C73 s3 b0 0.11fF
C74 s3 s3_hi_b 0.21fF
C75 p2 b0 0.21fF
C76 b2 a3 0.42fF
C77 p2 s3_hi_b 0.11fF
C78 a2 b3 0.32fF
C79 s2 cin 0.21fF
C80 a3 c4 0.21fF
C81 s1 s0 0.21fF
C82 vss a3 0.49fF
C83 g1 vdd 0.48fF
C84 cin b3 0.21fF
C85 bit2_gb upper_pb 0.11fF
C86 s1 b2 0.21fF
C87 s3 s2 0.11fF
C88 b1 a1 0.54fF
C89 p2 s2 0.21fF
C90 c2b s0 0.21fF
C91 vss s1 1.30fF
C92 r0 cin 0.42fF
C93 p1 a1 0.32fF
C94 s3 b3 0.21fF
C95 b1 r1 0.32fF
C96 c2b c4 0.32fF
C97 cin a2 0.21fF
C98 s3_hi_b upper_pb 0.11fF
C99 a1 c1b 0.21fF
C100 vss c2b 0.73fF
C101 vdd s0 1.26fF
C102 s2 p0 0.11fF
C103 a1 p3 0.11fF
C104 s3 r0 0.11fF
C105 upper_gb a1 0.11fF
C106 p2 r0 0.21fF
C107 s3_lo_b s1 0.21fF
C108 b2 vdd 0.80fF
C109 s3 a2 0.21fF
C110 vss g1 0.56fF
C111 c4 vdd 1.26fF
C112 b1 a0 0.21fF
C113 p2 a2 0.21fF
C114 s2 upper_pb 0.21fF
C115 b1 bit2_gb 0.11fF
C116 vss vdd 7.65fF
C117 s3_lo_b c2b 0.11fF
C118 s3 cin 0.21fF
C119 p2 cin 0.32fF
C120 b3 upper_pb 0.21fF
C121 r0 p0 0.21fF
C122 a1 bit2_rb 0.11fF
C123 b1 b0 0.21fF
C124 s3_hi_b b1 0.11fF
C125 b2 s0 0.21fF
C126 c4 s0 0.11fF
C127 p3 a0 0.11fF
C128 upper_gb a0 0.11fF
C129 bit2_gb p3 0.21fF
C130 a1 g0 0.21fF
C131 upper_gb bit2_gb 0.11fF
C132 vss s0 1.26fF
C133 s3_lo_b vdd 0.32fF
C134 s3 p2 0.11fF
C135 b2 c4 0.21fF
C136 a2 upper_pb 0.21fF
C137 cin p0 0.32fF
C138 g0 r1 0.11fF
C139 a1 a3 0.11fF
C140 vss b2 0.80fF
C141 s2 b1 0.11fF
C142 vss c4 1.26fF
C143 p3 b0 0.11fF
C144 upper_gb b0 0.11fF
C145 upper_gb s3_hi_b 0.11fF
C146 p1 s2 0.21fF
C147 bit2_rb a0 0.11fF
C148 bit2_gb bit2_rb 0.11fF
C149 s3 p0 0.11fF
C150 s3_lo_b s0 0.21fF
C151 b1 b3 0.11fF
C152 p2 p0 0.11fF
C153 s2 c1b 0.32fF
C154 s1 a1 0.21fF
C155 g0 a0 0.32fF
C156 s2 p3 0.21fF
C157 s3 upper_pb 0.21fF
C158 s3_lo_b c4 0.21fF
C159 s2 upper_gb 0.11fF
C160 b1 r0 0.32fF
C161 b0 bit2_rb 0.11fF
C162 s1 r1 0.11fF
C163 s3_lo_b vss 0.32fF
C164 c2b a1 0.11fF
C165 b1 a2 0.21fF
C166 a0 a3 0.11fF
C167 p3 b3 0.11fF
C168 upper_gb b3 0.21fF
C169 b0 g0 0.32fF
C170 r0 c1b 0.11fF
C171 c2b r1 0.11fF
C172 b1 cin 0.21fF
C173 a1 g1 0.21fF
C174 s2 bit2_rb 0.11fF
C175 upper_gb r0 0.41fF
C176 s1 a0 0.11fF
C177 a1 vdd 1.61fF
C178 b0 a3 0.21fF
C179 s1 bit2_gb 0.11fF
C180 p3 a2 0.11fF
C181 upper_gb a2 0.21fF
C182 s2 g0 0.21fF
C183 cin c1b 0.21fF
C184 r1 vdd 0.62fF
C185 s3 b1 0.11fF
C186 p2 b1 0.21fF
C187 c2b a0 0.11fF
C188 p3 cin 0.11fF
C189 s1 b0 0.11fF
C190 s1 s3_hi_b 0.11fF
C191 upper_gb cin 0.11fF
C192 s3 p1 0.11fF
C193 s2 a3 0.21fF
C194 p1 p2 0.32fF
C195 a1 s0 0.21fF
C196 g1 a0 0.21fF
C197 s3 c1b 0.21fF
C198 p2 c1b 0.21fF
C199 bit2_rb a2 0.11fF
C200 a0 vdd 1.16fF
C201 a1 b2 0.32fF
C202 r0 g0 0.53fF
C203 c2b b0 0.11fF
C204 c2b s3_hi_b 0.11fF
C205 b3 a3 0.75fF
C206 r1 s0 0.11fF
C207 a1 c4 0.21fF
C208 b1 p0 0.11fF
C209 bit2_gb vdd 0.24fF
C210 s3 p3 0.21fF
C211 p2 p3 0.11fF
C212 s3 upper_gb 0.11fF
C213 p2 upper_gb 0.21fF
C214 vss a1 1.54fF
C215 bit2_rb cin 0.11fF
C216 r1 c4 0.11fF
C217 b0 g1 0.21fF
C218 c1b p0 0.11fF
C219 s1 b3 0.21fF
C220 vss r1 0.35fF
C221 b0 vdd 1.08fF
C222 s3_hi_b vdd 0.24fF
C223 cin g0 0.32fF
C224 s2 c2b 0.21fF
C225 a2 a3 0.32fF
C226 a0 s0 0.11fF
C227 bit2_gb s0 0.11fF
C228 s3 bit2_rb 0.11fF
C229 p2 bit2_rb 0.11fF
C230 s1 r0 0.11fF
C231 cin a3 0.21fF
C232 b2 a0 0.32fF
C233 a0 c4 0.11fF
C234 bit2_gb c4 0.11fF
C235 p3 upper_pb 0.21fF
C236 s1 a2 0.21fF
C237 upper_gb upper_pb 0.11fF
C238 s3 g0 0.21fF
C239 s2 vdd 1.26fF
C240 p2 g0 0.11fF
C241 vss a0 1.08fF
C242 b0 s0 0.11fF
C243 s3_hi_b s0 0.11fF
C244 vss bit2_gb 0.33fF
C245 c2b r0 0.11fF
C246 s1 cin 0.21fF
C247 b3 vdd 0.49fF
C248 s3 a3 0.21fF
C249 b0 b2 0.32fF
C250 b0 c4 0.11fF
C251 s3_hi_b c4 0.11fF
C252 r0 g1 0.11fF
C253 vss b0 1.08fF
C254 vss s3_hi_b 0.40fF
C255 g0 p0 0.21fF
C256 s2 s0 0.11fF
C257 bit2_rb upper_pb 0.11fF
C258 r0 vdd 0.70fF
C259 c2b cin 0.11fF
C260 s3_lo_b bit2_gb 0.11fF
C261 s1 p2 0.11fF
C262 a2 vdd 0.87fF
C263 b3 s0 0.21fF
C264 s2 b2 0.21fF
C265 s2 c4 0.11fF
C266 p1 c1b 0.21fF
C267 b1 p3 0.11fF
C268 upper_gb b1 0.11fF
C269 g1 cin 0.21fF
C270 vss s2 1.26fF
C271 s3 c2b 0.32fF
C272 s3_lo_b s3_hi_b 0.21fF
C273 cin vdd 1.33fF
C274 b2 b3 0.32fF
C275 p2 c2b 0.11fF
C276 a3 upper_pb 0.21fF
C277 b3 c4 0.21fF
C278 r0 s0 0.11fF
C279 s1 p0 0.11fF
C280 vss b3 0.49fF
C281 a2 s0 0.21fF
C282 p2 g1 0.21fF
C283 r0 c4 0.11fF
C284 upper_gb p3 0.11fF
C285 b1 bit2_rb 0.11fF
C286 s3 vdd 1.26fF
C287 a1 r1 0.32fF
C288 s1 upper_pb 0.21fF
C289 p2 vdd 1.19fF
C290 vss r0 0.70fF
C291 s3_lo_b s2 0.21fF
C292 b2 a2 0.86fF
C293 a2 c4 0.21fF
C294 cin s0 0.32fF
C295 b1 g0 0.21fF
C296 vss a2 0.80fF
C297 cin b2 0.21fF
C298 c2b upper_pb 0.21fF
C299 cin c4 0.21fF
C300 p3 bit2_rb 0.11fF
C301 vss cin 1.33fF
C302 vdd p0 0.45fF
C303 a1 a0 0.21fF
C304 s3 s0 0.11fF
C305 b1 a3 0.21fF
C306 upper_gb bit2_rb 0.11fF
C307 p2 s0 0.11fF
C308 g0 c1b 0.11fF
C309 a1 bit2_gb 0.11fF
C310 upper_gb g0 0.21fF
C311 s3 b2 0.21fF
C312 a0 r1 0.11fF
C313 upper_pb vdd 0.74fF
C314 s3 c4 0.11fF
C315 p2 b2 0.21fF
C316 p2 c4 0.11fF
C317 s1 b1 0.11fF
C318 s3 vss 1.26fF
C319 vss p2 1.25fF
C320 a1 b0 0.32fF
C321 s3_hi_b a1 0.11fF
C322 p0 s0 0.21fF
C323 p3 a3 0.11fF
C324 upper_gb a3 0.21fF
C325 p1 s1 0.11fF
C326 b0 r1 0.11fF
C327 c2b b1 0.11fF
C328 s1 c1b 0.21fF
C329 c4 p0 0.11fF
C330 upper_pb s0 0.21fF
C331 bit2_gb a0 0.11fF
C332 s2 a1 0.32fF
C333 vss p0 0.45fF
C334 s1 p3 0.21fF
C335 s1 upper_gb 0.11fF
C336 s3_lo_b s3 0.32fF
C337 b1 g1 0.21fF
C338 b2 upper_pb 0.21fF
C339 upper_pb c4 0.32fF
C340 b1 vdd 1.19fF
C341 a1 b3 0.11fF
C342 s2 r1 0.11fF
C343 vss upper_pb 0.74fF
C344 s3_hi_b a0 0.11fF
C345 b0 a0 0.44fF
C346 bit2_gb b0 0.11fF
C347 upper_gb c2b 0.21fF
C348 p1 vdd 0.94fF
C349 a1 r0 0.32fF
.ends

.subckt simd_carry_gate c4 si cnext vdd vss
M1000 Xnand_ns c4 vss vss CMOSN w=0.72u l=0.18u
+  ad=1.5552p pd=7.2u as=1.5552p ps=9.36u
M1001 cnext_b mode_b vdd vdd CMOSP w=0.72u l=0.18u
+  ad=1.5552p pd=7.2u as=3.1104p ps=14.4u
M1002 cnext cnext_b vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7776p pd=3.6u as=0p ps=0u
M1003 cnext_b mode_b Xnand_ns vss CMOSN w=0.72u l=0.18u
+  ad=0.7776p pd=3.6u as=0p ps=0u
M1004 mode_b si vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.7776p pd=3.6u as=0p ps=0u
M1005 cnext_b c4 vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0p pd=0u as=0p ps=0u
M1006 cnext cnext_b vss vss CMOSN w=0.36u l=0.18u
+  ad=0.3888p pd=2.88u as=0p ps=0u
M1007 mode_b si vss vss CMOSN w=0.36u l=0.18u
+  ad=0.3888p pd=2.88u as=0p ps=0u
C0 c4 vdd 1.64fF
C1 mode_b c4 0.38fF
C2 vss vdd 3.81fF
C3 vss mode_b 1.77fF
C4 vss cnext 0.97fF
C5 cnext_b Xnand_ns 0.54fF
C6 vss c4 1.12fF
C7 vdd Xnand_ns 1.49fF
C8 mode_b Xnand_ns 0.47fF
C9 Xnand_ns cnext 0.19fF
C10 si vdd 1.48fF
C11 mode_b si 0.40fF
C12 si cnext 0.10fF
C13 cnext_b vdd 3.61fF
C14 mode_b cnext_b 0.72fF
C15 cnext_b cnext 0.81fF
C16 c4 Xnand_ns 0.28fF
C17 vss Xnand_ns 0.96fF
C18 mode_b vdd 2.94fF
C19 si c4 0.29fF
C20 vdd cnext 1.83fF
C21 mode_b cnext 0.38fF
C22 vss si 1.10fF
C23 cnext_b c4 0.37fF
C24 vss cnext_b 2.30fF
.ends

.subckt ks8_simd a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0
+ s1 s2 s3 s4 s5 s6 s7 c8 c4 vdd vss
Xlower a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss ks4_comb
Xupper a4 a5 a6 a7 b4 b5 b6 b7 upper__cin s4 s5 s6 s7 c8 vdd vss ks4_comb
Xinterblock c4 simd_mode upper__cin vdd vss simd_carry_gate
C0 vss vdd 0.48fF
C1 upper__cin simd_mode 0.04fF
C2 c4 simd_mode 0.04fF
C3 upper__cin vdd 0.26fF
C4 c4 vdd 0.02fF
C5 vss upper__cin 0.11fF
C6 simd_mode vdd 0.02fF
.ends


.subckt inv_u a y vdd vss
Mp y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.324p AS=0.324p PD=2.34u PS=2.34u
Mn y a vss vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
.ends inv_u
.subckt inv_load a y vdd vss
Mp y a vdd vdd CMOSP W=1.8u L=0.18u AD=0.81p AS=0.81p PD=4.5u PS=4.5u
Mn y a vss vss CMOSN W=0.9u L=0.18u AD=0.405p AS=0.405p PD=2.7u PS=2.7u
.ends inv_load
