* NGSPICE file created from ks8_direct.ext - technology: scmos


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
C0 y mb 0.42fF
C1 a y 0.21fF
C2 vdd bb 0.30fF
C3 y b 0.23fF
C4 y vdd 0.33fF
C5 mb vss 1.91fF
C6 m mb 0.81fF
C7 a vss 2.30fF
C8 a m 0.36fF
C9 a ab 0.39fF
C10 vss b 2.06fF
C11 m b 0.34fF
C12 ab b 0.46fF
C13 y bb 0.09fF
C14 vdd vss 1.18fF
C15 m vdd 0.72fF
C16 vdd ab 0.93fF
C17 bb vss 0.45fF
C18 ab bb 0.16fF
C19 y vss 0.96fF
C20 a b 0.59fF
C21 y m 0.19fF
C22 y ab 0.19fF
C23 vdd mb 1.51fF
C24 a vdd 0.68fF
C25 vdd b 1.01fF
C26 m vss 1.46fF
C27 ab vss 1.65fF
C28 m ab 0.82fF
C29 a bb 0.21fF
C30 bb b 0.90fF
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
C0 a vdd 0.34fF
C1 rb b 0.48fF
C2 vss rb 2.42fF
C3 b y 0.12fF
C4 vss y 0.77fF
C5 a b 0.42fF
C6 vss a 1.03fF
C7 vdd b 0.28fF
C8 vss vdd 0.73fF
C9 rb y 0.64fF
C10 a rb 0.83fF
C11 a y 0.11fF
C12 vss b 1.19fF
C13 rb vdd 0.80fF
C14 vdd y 0.33fF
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
C0 a vdd 0.34fF
C1 rb b 0.48fF
C2 vss rb 2.42fF
C3 b y 0.12fF
C4 vss y 0.77fF
C5 a b 0.42fF
C6 vss a 1.03fF
C7 vdd b 0.28fF
C8 vss vdd 0.73fF
C9 rb y 0.64fF
C10 a rb 0.83fF
C11 a y 0.11fF
C12 vss b 1.19fF
C13 rb vdd 0.80fF
C14 vdd y 0.33fF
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
C0 a3 pm0 0.25fF
C1 vdd b2 0.36fF
C2 nm8 b2 0.00fF
C3 b3 a3 0.83fF
C4 y nm4 0.31fF
C5 a3 vss 1.62fF
C6 a2 vdd 0.36fF
C7 nm8 a2 0.00fF
C8 a3 y 0.63fF
C9 a3 nm1 0.00fF
C10 pm0 vdd 0.85fF
C11 b3 vdd 0.64fF
C12 vdd vss 0.63fF
C13 a3 nm4 1.02fF
C14 a2 b2 0.42fF
C15 y vdd 0.91fF
C16 pm0 b2 0.13fF
C17 b3 b2 0.20fF
C18 vss b2 1.45fF
C19 nm4 vdd 0.19fF
C20 a2 pm0 0.13fF
C21 b3 a2 0.21fF
C22 y b2 0.21fF
C23 a2 vss 0.90fF
C24 b3 pm0 0.13fF
C25 b3 vss 1.78fF
C26 a3 vdd 0.56fF
C27 a2 y 0.48fF
C28 nm4 b2 0.19fF
C29 y pm0 0.11fF
C30 b3 y 0.56fF
C31 b3 nm1 0.00fF
C32 y vss 1.16fF
C33 a2 nm4 0.40fF
C34 a3 b2 0.20fF
C35 b3 nm4 0.46fF
C36 nm4 vss 0.94fF
C37 a3 a2 0.20fF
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
C0 A VDD 3.32fF
C1 ab B 1.33fF
C2 VSS ab 1.06fF
C3 ab x 0.73fF
C4 B P 0.19fF
C5 VSS P 0.84fF
C6 x P 1.56fF
C7 A B 1.53fF
C8 VSS A 2.35fF
C9 A x 0.79fF
C10 VDD B 2.60fF
C11 VSS VDD 4.46fF
C12 x VDD 4.31fF
C13 ab P 0.72fF
C14 A ab 0.74fF
C15 A P 0.19fF
C16 VSS B 1.44fF
C17 x B 0.96fF
C18 VSS x 2.78fF
C19 ab VDD 2.67fF
C20 VDD P 1.37fF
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
C0 cin vdd 0.34fF
C1 pm0 r0 0.13fF
C2 y r0 0.42fF
C3 y vss 1.04fF
C4 r0 g0 0.09fF
C5 vss g0 1.02fF
C6 cin r0 0.67fF
C7 vss cin 0.88fF
C8 cin nm2 0.01fF
C9 vdd r0 0.34fF
C10 vss vdd 0.51fF
C11 pm0 g0 0.02fF
C12 y g0 0.54fF
C13 cin pm0 0.13fF
C14 y cin 0.20fF
C15 cin g0 0.12fF
C16 vss r0 1.12fF
C17 nm2 r0 0.01fF
C18 pm0 vdd 0.53fF
C19 y vdd 0.33fF
C20 vdd g0 0.28fF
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
C0 a2 vss 1.40fF
C1 a2 y 0.38fF
C2 b2 a2 0.29fF
C3 a2 vdd 0.28fF
C4 vss y 1.09fF
C5 b2 vss 0.97fF
C6 vdd vss 0.51fF
C7 b2 y 0.37fF
C8 vdd y 0.33fF
C9 b2 vdd 0.32fF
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
C0 r1 pm0 0.15fF
C1 vss g1 1.21fF
C2 r0 r1 0.20fF
C3 y nm2 0.55fF
C4 vdd nm2 0.29fF
C5 pm4 g1 0.11fF
C6 r1 g0 0.49fF
C7 cin vss 1.07fF
C8 nm6 cin 0.01fF
C9 r1 y 0.74fF
C10 cin pm4 0.13fF
C11 r1 vdd 0.38fF
C12 r0 vss 1.40fF
C13 r0 nm6 0.01fF
C14 pm0 pm4 0.12fF
C15 r0 pm4 0.13fF
C16 vss g0 0.93fF
C17 pm4 g0 0.02fF
C18 r1 nm2 0.50fF
C19 cin g1 0.09fF
C20 y vss 1.61fF
C21 vdd vss 0.73fF
C22 y pm4 0.11fF
C23 vdd pm4 0.64fF
C24 pm0 g1 0.04fF
C25 r0 g1 0.21fF
C26 g0 g1 0.11fF
C27 nm2 vss 0.88fF
C28 r0 cin 0.35fF
C29 y g1 0.67fF
C30 vdd g1 0.28fF
C31 cin g0 0.09fF
C32 r0 pm0 0.11fF
C33 pm0 g0 0.15fF
C34 r0 g0 0.12fF
C35 r1 vss 0.86fF
C36 r1 pm4 0.11fF
C37 cin y 0.19fF
C38 vdd cin 0.38fF
C39 nm2 g1 0.20fF
C40 vdd pm0 0.53fF
C41 r0 y 0.29fF
C42 r0 vdd 0.38fF
C43 y g0 0.20fF
C44 vdd g0 0.28fF
C45 cin nm2 0.19fF
C46 r1 g1 0.09fF
C47 r0 nm2 0.41fF
C48 vdd y 0.60fF
C49 nm2 g0 0.26fF
C50 r1 cin 0.09fF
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
C0 b vdd 0.34fF
C1 gb a 0.34fF
C2 vss gb 1.46fF
C3 a g 0.20fF
C4 vss g 0.68fF
C5 b a 0.35fF
C6 vss b 1.04fF
C7 b mid 0.00fF
C8 vdd a 0.34fF
C9 vss vdd 0.75fF
C10 gb g 0.42fF
C11 b gb 0.60fF
C12 b g 0.21fF
C13 vss a 0.88fF
C14 mid a 0.01fF
C15 gb vdd 1.20fF
C16 vdd g 0.33fF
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
C0 upper_gb vdd 0.34fF
C1 y c2b 0.36fF
C2 y vss 1.78fF
C3 y nm0 0.81fF
C4 c2b upper_pb 0.32fF
C5 vss upper_pb 0.81fF
C6 nm0 upper_pb 0.41fF
C7 upper_gb c2b 0.12fF
C8 vss upper_gb 1.09fF
C9 upper_gb nm0 0.50fF
C10 vdd c2b 0.34fF
C11 vss vdd 0.51fF
C12 nm0 vdd 0.58fF
C13 y upper_pb 0.52fF
C14 y upper_gb 0.39fF
C15 upper_gb upper_pb 0.11fF
C16 vss c2b 0.76fF
C17 nm0 c2b 0.46fF
C18 vss nm0 1.44fF
C19 y vdd 0.67fF
C20 vdd upper_pb 0.28fF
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
C0 sel vdd 0.64fF
C1 vss x 1.47fF
C2 y d0 0.11fF
C3 y vss 0.77fF
C4 x sb 0.62fF
C5 y sb 0.19fF
C6 d0 d1 0.12fF
C7 vss d1 1.47fF
C8 sb d1 0.23fF
C9 sel d0 0.32fF
C10 vss sel 1.84fF
C11 sel sb 0.54fF
C12 vdd d0 0.32fF
C13 vss vdd 0.76fF
C14 sb vdd 0.58fF
C15 y x 0.46fF
C16 x d1 0.83fF
C17 y d1 0.11fF
C18 sel x 0.90fF
C19 y sel 0.23fF
C20 sel d1 0.35fF
C21 vss d0 0.69fF
C22 sb d0 1.37fF
C23 vss sb 1.21fF
C24 x vdd 0.70fF
C25 y vdd 0.33fF
C26 vdd d1 0.56fF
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
C0 b vdd 0.34fF
C1 gb a 0.34fF
C2 vss gb 1.46fF
C3 a g 0.20fF
C4 vss g 0.68fF
C5 b a 0.35fF
C6 vss b 1.04fF
C7 b mid 0.00fF
C8 vdd a 0.34fF
C9 vss vdd 0.75fF
C10 gb g 0.42fF
C11 b gb 0.60fF
C12 b g 0.21fF
C13 vss a 0.88fF
C14 mid a 0.01fF
C15 gb vdd 1.20fF
C16 vdd g 0.33fF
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
C0 a2 vss 0.90fF
C1 b2 nm0 0.00fF
C2 a2 y 0.60fF
C3 b2 a2 0.35fF
C4 a2 vdd 0.32fF
C5 vss y 0.83fF
C6 b2 vss 1.07fF
C7 vdd vss 0.51fF
C8 a2 nm0 0.00fF
C9 b2 y 0.18fF
C10 vdd y 0.67fF
C11 b2 vdd 0.32fF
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
C0 y mb 0.42fF
C1 a y 0.21fF
C2 vdd bb 0.30fF
C3 y b 0.23fF
C4 y vdd 0.33fF
C5 mb vss 1.91fF
C6 m mb 0.81fF
C7 a vss 2.30fF
C8 a m 0.36fF
C9 a ab 0.39fF
C10 vss b 2.06fF
C11 m b 0.34fF
C12 ab b 0.46fF
C13 y bb 0.09fF
C14 vdd vss 1.18fF
C15 m vdd 0.72fF
C16 vdd ab 0.93fF
C17 bb vss 0.45fF
C18 ab bb 0.16fF
C19 a b 0.59fF
C20 y vss 0.96fF
C21 y m 0.19fF
C22 y ab 0.19fF
C23 vdd mb 1.51fF
C24 a vdd 0.68fF
C25 vdd b 1.01fF
C26 m vss 1.46fF
C27 ab vss 1.65fF
C28 m ab 0.82fF
C29 a bb 0.21fF
C30 bb b 0.90fF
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
C0 vss bb 0.45fF
C1 m b 0.34fF
C2 vdd m 0.70fF
C3 y b 0.23fF
C4 y vdd 0.33fF
C5 m ab 0.80fF
C6 y ab 0.19fF
C7 b a 0.57fF
C8 vdd a 0.66fF
C9 ab a 0.37fF
C10 vss b 2.06fF
C11 vdd vss 0.97fF
C12 vss ab 1.65fF
C13 bb b 0.88fF
C14 vdd bb 0.30fF
C15 ab bb 0.14fF
C16 y m 0.42fF
C17 m a 0.34fF
C18 y a 0.21fF
C19 vss m 1.42fF
C20 y vss 0.86fF
C21 vss a 2.30fF
C22 vdd b 0.97fF
C23 ab b 0.46fF
C24 vdd ab 0.90fF
C25 y bb 0.09fF
C26 bb a 0.21fF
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
C0 vss p1 1.88fF
C1 c1b p1b 0.29fF
C2 ab p1b 0.76fF
C3 p1 vdd 0.73fF
C4 p1 y 0.21fF
C5 p2 c2 1.47fF
C6 p2b p2 0.69fF
C7 p1 c1b 0.60fF
C8 p2 c2b 0.45fF
C9 p1 ab 0.31fF
C10 ybar c2 0.31fF
C11 p2b ybar 0.83fF
C12 vss c2 1.52fF
C13 vss p2b 1.21fF
C14 ybar c2b 0.20fF
C15 vss c2b 2.04fF
C16 c2 vdd 0.92fF
C17 p2b vdd 1.01fF
C18 c2 y 0.19fF
C19 p2b y 0.19fF
C20 c2b vdd 1.05fF
C21 c2b y 0.28fF
C22 p1 p1b 0.67fF
C23 p2 a 0.11fF
C24 c1b c2 0.20fF
C25 p2b c1b 0.29fF
C26 ab c2 1.53fF
C27 p2b ab 1.01fF
C28 c1b c2b 1.00fF
C29 ab c2b 0.59fF
C30 vss a 1.03fF
C31 vdd a 0.45fF
C32 y a 0.11fF
C33 p1b c2 0.20fF
C34 p2b p1b 0.43fF
C35 p2 ybar 0.43fF
C36 c2b p1b 0.92fF
C37 vss p2 2.37fF
C38 c1b a 0.11fF
C39 ab a 1.00fF
C40 p2 vdd 0.73fF
C41 p2 y 0.21fF
C42 vss ybar 1.51fF
C43 ybar vdd 0.70fF
C44 ybar y 0.51fF
C45 vss vdd 1.05fF
C46 p1 c2 0.20fF
C47 p1 p2b 0.20fF
C48 vss y 0.86fF
C49 p1 c2b 0.52fF
C50 p2 c1b 0.21fF
C51 vdd y 0.33fF
C52 ab p2 0.75fF
C53 p1b a 0.20fF
C54 c1b ybar 1.07fF
C55 vss c1b 0.79fF
C56 vss ab 0.99fF
C57 c1b vdd 0.32fF
C58 c1b y 0.12fF
C59 ab vdd 0.72fF
C60 ab y 0.19fF
C61 p2b c2 0.35fF
C62 p2 p1b 0.29fF
C63 p1 a 0.21fF
C64 c2b c2 0.95fF
C65 p2b c2b 0.82fF
C66 vss p1b 1.20fF
C67 ab c1b 0.19fF
C68 p1b vdd 0.79fF
C69 p1b y 0.19fF
C70 p1 p2 0.33fF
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
C0 a2 y 0.38fF
C1 vdd y 0.67fF
C2 b3 a3 0.34fF
C3 vss nm0 1.43fF
C4 a3 b2 0.50fF
C5 a3 vss 0.81fF
C6 b3 a2 0.12fF
C7 b3 vdd 0.34fF
C8 a2 b2 0.42fF
C9 vdd b2 0.34fF
C10 a3 nm0 0.41fF
C11 vss a2 1.11fF
C12 vdd vss 0.51fF
C13 b3 y 0.46fF
C14 b2 y 0.31fF
C15 nm0 a2 0.39fF
C16 vdd nm0 0.39fF
C17 vss y 1.38fF
C18 b3 b2 0.11fF
C19 a3 a2 0.11fF
C20 a3 vdd 0.28fF
C21 nm0 y 0.73fF
C22 b3 vss 0.81fF
C23 vss b2 1.06fF
C24 vdd a2 0.28fF
C25 a3 y 0.49fF
C26 b3 nm0 0.50fF
C27 nm0 b2 0.89fF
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
C0 y mb 0.42fF
C1 a y 0.21fF
C2 vdd bb 0.30fF
C3 y b 0.23fF
C4 y vdd 0.33fF
C5 mb vss 1.91fF
C6 m mb 0.81fF
C7 a vss 2.30fF
C8 a m 0.36fF
C9 a ab 0.39fF
C10 vss b 2.06fF
C11 m b 0.34fF
C12 ab b 0.46fF
C13 y bb 0.09fF
C14 vdd vss 1.18fF
C15 m vdd 0.72fF
C16 vdd ab 0.93fF
C17 bb vss 0.45fF
C18 ab bb 0.16fF
C19 y vss 0.96fF
C20 a b 0.59fF
C21 y m 0.19fF
C22 y ab 0.19fF
C23 vdd mb 1.51fF
C24 a vdd 0.68fF
C25 vdd b 1.01fF
C26 m vss 1.46fF
C27 ab vss 1.65fF
C28 m ab 0.82fF
C29 a bb 0.21fF
C30 bb b 0.90fF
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
C0 c4 s2 0.11fF
C1 s3_hi_b vss 0.40fF
C2 b2 vss 0.80fF
C3 b0 c2b 0.11fF
C4 s3 p2 0.11fF
C5 vss c2b 0.73fF
C6 s3_lo_b bit2_gb 0.11fF
C7 b3 a3 0.75fF
C8 p3 a3 0.11fF
C9 bit2_rb s3 0.11fF
C10 r0 p2 0.21fF
C11 b0 b3 0.11fF
C12 b2 a2 0.86fF
C13 p1 s3 0.11fF
C14 p3 b0 0.11fF
C15 vss b3 0.49fF
C16 p3 vss 0.45fF
C17 c4 cin 0.21fF
C18 c4 upper_gb 0.21fF
C19 r1 b0 0.11fF
C20 r1 vss 0.35fF
C21 b0 bit2_gb 0.11fF
C22 a2 b3 0.32fF
C23 g0 c2b 0.11fF
C24 p3 a2 0.11fF
C25 s3_hi_b a1 0.11fF
C26 s3_hi_b a0 0.11fF
C27 vss bit2_gb 0.33fF
C28 b2 a1 0.32fF
C29 b2 a0 0.32fF
C30 vdd s3 1.26fF
C31 c2b a1 0.11fF
C32 a0 c2b 0.11fF
C33 s0 s3 0.11fF
C34 b0 p2 0.21fF
C35 vdd r0 0.70fF
C36 vss p2 1.25fF
C37 b3 a1 0.11fF
C38 a0 b3 0.11fF
C39 s3_hi_b b1 0.11fF
C40 bit2_rb b0 0.11fF
C41 s0 r0 0.11fF
C42 s3_hi_b upper_pb 0.11fF
C43 b2 b1 0.32fF
C44 p3 a1 0.11fF
C45 b2 upper_pb 0.21fF
C46 p3 a0 0.11fF
C47 bit2_rb vss 0.48fF
C48 s3_hi_b s2 0.11fF
C49 c2b b1 0.11fF
C50 vdd s3_lo_b 0.32fF
C51 g0 r1 0.11fF
C52 upper_pb c2b 0.21fF
C53 b2 s2 0.21fF
C54 vss p1 1.02fF
C55 s2 c2b 0.21fF
C56 r1 a1 0.32fF
C57 s0 s3_lo_b 0.21fF
C58 a2 p2 0.21fF
C59 r1 a0 0.11fF
C60 bit2_gb a1 0.11fF
C61 a0 bit2_gb 0.11fF
C62 b3 b1 0.11fF
C63 bit2_rb a2 0.11fF
C64 b3 upper_pb 0.21fF
C65 p3 b1 0.11fF
C66 p3 upper_pb 0.21fF
C67 s2 b3 0.21fF
C68 vdd a3 0.56fF
C69 p3 s2 0.21fF
C70 s3_hi_b cin 0.11fF
C71 g0 p2 0.11fF
C72 g1 p2 0.21fF
C73 b2 cin 0.21fF
C74 s0 a3 0.21fF
C75 s3_hi_b upper_gb 0.11fF
C76 vdd b0 1.08fF
C77 r1 b1 0.32fF
C78 s3_hi_b s1 0.11fF
C79 p0 p2 0.11fF
C80 b2 s1 0.21fF
C81 b2 upper_gb 0.34fF
C82 cin c2b 0.11fF
C83 a1 p2 0.42fF
C84 a0 p2 0.21fF
C85 vdd vss 7.65fF
C86 r1 s2 0.11fF
C87 c2b s1 0.21fF
C88 upper_gb c2b 0.21fF
C89 s0 b0 0.11fF
C90 bit2_gb b1 0.11fF
C91 upper_pb bit2_gb 0.11fF
C92 bit2_rb a1 0.11fF
C93 s0 vss 1.26fF
C94 bit2_rb a0 0.11fF
C95 s2 bit2_gb 0.11fF
C96 b3 cin 0.21fF
C97 p1 a1 0.32fF
C98 r0 s3 0.11fF
C99 p3 cin 0.11fF
C100 b3 s1 0.21fF
C101 upper_gb b3 0.21fF
C102 vdd a2 0.87fF
C103 c1b p2 0.21fF
C104 p3 s1 0.21fF
C105 p3 upper_gb 0.11fF
C106 b1 p2 0.21fF
C107 s0 a2 0.21fF
C108 r1 cin 0.11fF
C109 s3_lo_b s3 0.32fF
C110 s2 p2 0.21fF
C111 bit2_rb b1 0.11fF
C112 bit2_rb upper_pb 0.11fF
C113 r1 s1 0.11fF
C114 c1b p1 0.21fF
C115 bit2_gb cin 0.11fF
C116 g1 vdd 0.48fF
C117 g0 vdd 0.66fF
C118 bit2_rb s2 0.11fF
C119 upper_gb bit2_gb 0.11fF
C120 bit2_gb s1 0.11fF
C121 p0 vdd 0.45fF
C122 s3_hi_b c4 0.11fF
C123 g0 s0 0.21fF
C124 vdd a1 1.61fF
C125 s2 p1 0.21fF
C126 vdd a0 1.16fF
C127 b2 c4 0.21fF
C128 c4 c2b 0.32fF
C129 p0 s0 0.21fF
C130 s0 a1 0.21fF
C131 a3 s3 0.21fF
C132 s0 a0 0.11fF
C133 cin p2 0.32fF
C134 upper_gb p2 0.21fF
C135 s1 p2 0.11fF
C136 b0 s3 0.11fF
C137 vdd c1b 0.66fF
C138 bit2_rb cin 0.11fF
C139 vss s3 1.26fF
C140 c4 b3 0.21fF
C141 bit2_rb upper_gb 0.11fF
C142 vdd b1 1.19fF
C143 bit2_rb s1 0.11fF
C144 vdd upper_pb 0.74fF
C145 p3 c4 0.21fF
C146 r0 b0 0.32fF
C147 s0 c1b 0.21fF
C148 vdd s2 1.26fF
C149 s0 b1 0.11fF
C150 r0 vss 0.70fF
C151 p1 s1 0.11fF
C152 s0 upper_pb 0.21fF
C153 r1 c4 0.11fF
C154 s0 s2 0.11fF
C155 a2 s3 0.21fF
C156 c4 bit2_gb 0.11fF
C157 s3_lo_b vss 0.32fF
C158 vdd cin 1.33fF
C159 g0 s3 0.21fF
C160 vdd upper_gb 0.77fF
C161 vdd s1 1.30fF
C162 b0 a3 0.21fF
C163 p0 s3 0.11fF
C164 c4 p2 0.11fF
C165 s3 a1 0.21fF
C166 s0 cin 0.32fF
C167 a0 s3 0.11fF
C168 vss a3 0.49fF
C169 g1 r0 0.11fF
C170 g0 r0 0.53fF
C171 s0 s1 0.21fF
C172 s0 upper_gb 0.11fF
C173 bit2_rb c4 0.11fF
C174 p0 r0 0.21fF
C175 r0 a1 0.32fF
C176 b0 vss 1.08fF
C177 r0 a0 0.32fF
C178 s3_hi_b c2b 0.11fF
C179 c4 p1 0.11fF
C180 c1b s3 0.21fF
C181 a2 a3 0.32fF
C182 s3 b1 0.11fF
C183 upper_pb s3 0.21fF
C184 a2 b0 0.21fF
C185 s2 s3 0.11fF
C186 r0 c1b 0.11fF
C187 a2 vss 0.80fF
C188 b2 b3 0.32fF
C189 r0 b1 0.32fF
C190 p3 b2 0.11fF
C191 r0 s2 0.11fF
C192 vdd c4 1.26fF
C193 a3 a1 0.11fF
C194 a0 a3 0.11fF
C195 g0 b0 0.32fF
C196 g1 b0 0.21fF
C197 s0 c4 0.11fF
C198 g0 vss 0.66fF
C199 g1 vss 0.56fF
C200 r1 c2b 0.11fF
C201 s3_lo_b s2 0.21fF
C202 b0 a1 0.32fF
C203 a0 b0 0.44fF
C204 cin s3 0.21fF
C205 p3 b3 0.11fF
C206 p0 vss 0.45fF
C207 vss a1 1.54fF
C208 a0 vss 1.08fF
C209 upper_gb s3 0.11fF
C210 r0 cin 0.42fF
C211 a3 b1 0.21fF
C212 a3 upper_pb 0.21fF
C213 r0 s1 0.11fF
C214 r0 upper_gb 0.41fF
C215 s3_hi_b p2 0.11fF
C216 b2 p2 0.21fF
C217 s2 a3 0.21fF
C218 a2 a1 0.32fF
C219 a2 a0 0.32fF
C220 b0 b1 0.21fF
C221 c2b p2 0.11fF
C222 c1b vss 0.66fF
C223 p3 bit2_gb 0.21fF
C224 bit2_rb b2 0.11fF
C225 vss b1 1.19fF
C226 vss upper_pb 0.74fF
C227 s3_lo_b s1 0.21fF
C228 s2 b0 0.11fF
C229 g1 g0 0.11fF
C230 s2 vss 1.26fF
C231 g0 p0 0.21fF
C232 g0 a1 0.21fF
C233 g1 a1 0.21fF
C234 g0 a0 0.32fF
C235 g1 a0 0.21fF
C236 p3 p2 0.11fF
C237 a2 b1 0.21fF
C238 p0 a1 0.11fF
C239 a2 upper_pb 0.21fF
C240 a3 cin 0.21fF
C241 a0 a1 0.21fF
C242 a2 s2 0.21fF
C243 a3 s1 0.21fF
C244 upper_gb a3 0.21fF
C245 bit2_rb p3 0.11fF
C246 c4 s3 0.11fF
C247 r1 p2 0.11fF
C248 b0 cin 0.21fF
C249 b0 s1 0.11fF
C250 upper_gb b0 0.11fF
C251 g0 c1b 0.11fF
C252 vss cin 1.33fF
C253 bit2_gb p2 0.11fF
C254 vdd s3_hi_b 0.24fF
C255 r0 c4 0.11fF
C256 g1 b1 0.21fF
C257 g0 b1 0.21fF
C258 vss s1 1.30fF
C259 upper_gb vss 2.18fF
C260 vdd b2 0.80fF
C261 p0 c1b 0.11fF
C262 c1b a1 0.21fF
C263 vdd c2b 0.86fF
C264 p0 b1 0.11fF
C265 s0 s3_hi_b 0.11fF
C266 g0 s2 0.21fF
C267 bit2_rb bit2_gb 0.11fF
C268 a1 b1 0.54fF
C269 s0 b2 0.21fF
C270 a0 b1 0.21fF
C271 p0 s2 0.11fF
C272 s0 c2b 0.21fF
C273 s3_lo_b c4 0.21fF
C274 s2 a1 0.32fF
C275 s2 a0 0.11fF
C276 a2 cin 0.21fF
C277 a2 s1 0.21fF
C278 a2 upper_gb 0.21fF
C279 vdd b3 0.49fF
C280 vdd p3 0.58fF
C281 bit2_rb p2 0.11fF
C282 s0 b3 0.21fF
C283 s0 p3 0.21fF
C284 p1 p2 0.32fF
C285 s2 c1b 0.32fF
C286 g1 cin 0.21fF
C287 g0 cin 0.32fF
C288 c4 a3 0.21fF
C289 vdd r1 0.62fF
C290 g0 upper_gb 0.21fF
C291 g1 upper_gb 0.36fF
C292 g0 s1 0.21fF
C293 s2 b1 0.11fF
C294 s2 upper_pb 0.21fF
C295 p0 cin 0.32fF
C296 cin a1 0.21fF
C297 a0 cin 0.21fF
C298 p0 s1 0.11fF
C299 vdd bit2_gb 0.24fF
C300 s0 r1 0.11fF
C301 a1 s1 0.21fF
C302 upper_gb a1 0.11fF
C303 c4 b0 0.11fF
C304 a0 s1 0.11fF
C305 upper_gb a0 0.11fF
C306 c4 vss 1.26fF
C307 s0 bit2_gb 0.11fF
C308 c1b cin 0.21fF
C309 vdd p2 1.19fF
C310 s3_hi_b s3 0.21fF
C311 c1b s1 0.21fF
C312 b2 s3 0.21fF
C313 cin b1 0.21fF
C314 a2 c4 0.21fF
C315 upper_gb b1 0.11fF
C316 b1 s1 0.11fF
C317 upper_gb upper_pb 0.11fF
C318 c2b s3 0.32fF
C319 upper_pb s1 0.21fF
C320 s2 cin 0.21fF
C321 s0 p2 0.11fF
C322 bit2_rb vdd 0.61fF
C323 s2 upper_gb 0.11fF
C324 bit2_rb s0 0.11fF
C325 vdd p1 0.94fF
C326 r0 c2b 0.11fF
C327 g0 c4 0.21fF
C328 b3 s3 0.21fF
C329 s0 p1 0.11fF
C330 s3_hi_b s3_lo_b 0.21fF
C331 p3 s3 0.21fF
C332 p0 c4 0.11fF
C333 c4 a1 0.21fF
C334 s3_lo_b c2b 0.11fF
C335 c4 a0 0.11fF
C336 r1 s3 0.11fF
C337 cin s1 0.21fF
C338 upper_gb cin 0.11fF
C339 upper_gb s1 0.11fF
C340 bit2_gb s3 0.11fF
C341 b2 a3 0.42fF
C342 r0 r1 0.11fF
C343 s3_lo_b p3 0.11fF
C344 c4 c1b 0.21fF
C345 s0 vdd 1.26fF
C346 c4 b1 0.11fF
C347 c4 upper_pb 0.32fF
C348 s3_hi_b b0 0.11fF
C349 b2 b0 0.32fF
.ends

.subckt ks8_direct a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0
+ s1 s2 s3 s4 s5 s6 s7 c8 c4 vdd vss
Xlower a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss ks4_comb
Xupper a4 a5 a6 a7 b4 b5 b6 b7 c4 s4 s5 s6 s7 c8 vdd vss ks4_comb
C0 vss vdd 0.14fF
.ends


.subckt inv_u a y vdd vss
Mp y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.324p AS=0.324p PD=2.34u PS=2.34u
Mn y a vss vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
.ends inv_u
.subckt inv_load a y vdd vss
Mp y a vdd vdd CMOSP W=1.8u L=0.18u AD=0.81p AS=0.81p PD=4.5u PS=4.5u
Mn y a vss vss CMOSN W=0.9u L=0.18u AD=0.405p AS=0.405p PD=2.7u PS=2.7u
.ends inv_load
