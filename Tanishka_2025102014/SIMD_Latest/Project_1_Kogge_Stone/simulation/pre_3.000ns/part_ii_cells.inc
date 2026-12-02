* Schematic cells from the selected design.
.subckt p_tg_xor_buf_compact_routefix a b y vdd vss
Mpia ab a vdd vdd CMOSP W=1.17u L=0.18u AD=0.5265p AS=0.5265p PD=3.24u PS=3.24u
Mnia ab a vss vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
Mtn x a b vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
Mtp x ab b vdd CMOSP W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
Mpp x b ab vdd CMOSP W=0.72u L=0.18u AD=0.324p AS=0.324p PD=2.34u PS=2.34u
Mnp x b a vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
Mpo y x vdd vdd CMOSP W=0.99u L=0.18u AD=0.4455p AS=0.4455p PD=2.88u PS=2.88u
Mno y x vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.52u PS=2.52u
.ends p_tg_xor_buf_compact_routefix

.subckt fast_g0 a b g vdd vss
Mna gb a mid vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mnb mid b vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mpa gb a vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mpb gb b vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Moutp g gb vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Moutn g gb vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
.ends fast_g0

.subckt fast_r0 a b y vdd vss
Mpa up a vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mpb rb b up vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mna rb a vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mnb rb b vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mrp y rb vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mrn y rb vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
.ends fast_r0

.subckt fast_g1 a b g vdd vss
Mna gb a mid vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mnb mid b vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mpa gb a vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mpb gb b vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Moutp g gb vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Moutn g gb vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
.ends fast_g1

.subckt fast_r1 a b y vdd vss
Mpa up a vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mpb rb b up vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mna rb a vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mnb rb b vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mrp y rb vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mrn y rb vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
.ends fast_r1

.subckt fast_c1 cin g0 r0 y vdd vss
Mn1 y g0 vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn3 y r0 nm2 vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn4 nm2 cin vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mp1 y g0 pm0 vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mp3 pm0 r0 vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mp4 pm0 cin vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
.ends fast_c1

.subckt fast_c2 cin g0 r0 g1 r1 y vdd vss
Mn1 y g1 vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn3 y r1 nm2 vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn5 nm2 g0 vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn7 nm2 r0 nm6 vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn8 nm6 cin vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mp1 y g1 pm0 vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mp3 pm0 r1 vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mp5 pm0 g0 pm4 vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mp7 pm4 r0 vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mp8 pm4 cin vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
.ends fast_c2

.subckt fast_xor0 a b y vdd vss
Mselectp ab a vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mselectn ab a vss vss CMOSN W=0.36u L=0.18u AD=0.1620p AS=0.1620p PD=1.620u PS=1.620u
Mdatap bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mdatan bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt0n m ab b vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt0p m a b vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mt1n m a bb vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt1p m ab bb vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mfirstp mb m vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mfirstn mb m vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Moutp y mb vdd vdd CMOSP W=1.62u L=0.18u AD=0.7290p AS=0.7290p PD=4.140u PS=4.140u
Moutn y mb vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.520u PS=2.520u
.ends fast_xor0

.subckt fast_xnor1 a b y vdd vss
Mselp ab a vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mseln ab a vss vss CMOSN W=0.36u L=0.18u AD=0.1620p AS=0.1620p PD=1.620u PS=1.620u
Mdatap bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mdatan bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt0n m ab b vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt0p m a b vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mt1n m a bb vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt1p m ab bb vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Moutp y m vdd vdd CMOSP W=1.62u L=0.18u AD=0.7290p AS=0.7290p PD=4.140u PS=4.140u
Moutn y m vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.520u PS=2.520u
.ends fast_xnor1

.subckt upper_gb a3 b3 a2 b2 y vdd vss
Mn2 y a3 nm1 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn3 nm1 b3 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn6 y a3 nm4 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn7 y b3 nm4 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn9 nm4 a2 nm8 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn10 nm8 b2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mp2 y a3 pm0 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp3 y b3 pm0 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp6 pm0 a3 pm5 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp7 pm5 b3 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp9 pm0 a2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp10 pm0 b2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends upper_gb

.subckt upper_pb a3 b3 a2 b2 y vdd vss
Mn2 y a3 nm0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn3 y b3 nm0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn5 nm0 a2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn6 nm0 b2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mp2 y a3 pm1 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp3 pm1 b3 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp5 y a2 pm4 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp6 pm4 b2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends upper_pb

.subckt final_carry upper_pb c2b upper_gb y vdd vss
Mn2 y upper_pb nm0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn3 y c2b nm0 vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mn4 nm0 upper_gb vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mp2 y upper_pb pm1 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp3 pm1 c2b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp4 y upper_gb vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends final_carry

.subckt bit2_gb a2 b2 y vdd vss
Mn1 y a2 nm0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn2 nm0 b2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mp1 y a2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp2 y b2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends bit2_gb

.subckt bit2_rb a2 b2 y vdd vss
Mn1 y a2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mn2 y b2 vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mp1 y a2 pm0 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mp2 pm0 b2 vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends bit2_rb

.subckt sum3_lo_b a b y vdd vss
Mselectp ab a vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mselectn ab a vss vss CMOSN W=0.36u L=0.18u AD=0.1620p AS=0.1620p PD=1.620u PS=1.620u
Mdatap bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mdatan bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt0n m ab b vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt0p m a b vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mt1n m a bb vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt1p m ab bb vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mfirstp mb m vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mfirstn mb m vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Moutp y mb vdd vdd CMOSP W=1.62u L=0.18u AD=0.7290p AS=0.7290p PD=4.140u PS=4.140u
Moutn y mb vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.520u PS=2.520u
.ends sum3_lo_b

.subckt sum3_hi_b a b y vdd vss
Mselectp ab a vdd vdd CMOSP W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mselectn ab a vss vss CMOSN W=0.36u L=0.18u AD=0.1620p AS=0.1620p PD=1.620u PS=1.620u
Mdatap bb b vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mdatan bb b vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt0n m ab b vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt0p m a b vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mt1n m a bb vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mt1p m ab bb vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mfirstp mb m vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mfirstn mb m vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Moutp y mb vdd vdd CMOSP W=1.62u L=0.18u AD=0.7290p AS=0.7290p PD=4.140u PS=4.140u
Moutn y mb vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.520u PS=2.520u
.ends sum3_hi_b

.subckt select_sum3 d0 d1 sel y vdd vss
Mselectp sb sel vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mselectn sb sel vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mlon x sb d0 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mlop x sel d0 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mhin x sel d1 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mhip x sb d1 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mresultp y x vdd vdd CMOSP W=1.62u L=0.18u AD=0.7290p AS=0.7290p PD=4.140u PS=4.140u
Mresultn y x vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.520u PS=2.520u
.ends select_sum3

.subckt local_sum2 a p1 p2 c1b y vdd vss
Map ab a vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Man ab a vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mp1p p1b p1 vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mp1n p1b p1 vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mp2p p2b p2 vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mp2n p2b p2 vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Mgenn c2b p1b ab vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mgenp c2b p1 ab vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mpropn c2b p1 c1b vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mpropp c2b p1b c1b vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mcp c2 c2b vdd vdd CMOSP W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mcn c2 c2b vss vss CMOSN W=0.45u L=0.18u AD=0.2025p AS=0.2025p PD=1.800u PS=1.800u
Msum0n ybar p2b c2b vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Msum0p ybar p2 c2b vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Msum1n ybar p2 c2 vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Msum1p ybar p2b c2 vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Moutp y ybar vdd vdd CMOSP W=1.62u L=0.18u AD=0.7290p AS=0.7290p PD=4.140u PS=4.140u
Moutn y ybar vss vss CMOSN W=0.81u L=0.18u AD=0.3645p AS=0.3645p PD=2.520u PS=2.520u
.ends local_sum2

.subckt dff_tg d clk q vdd vss
Mclockp clkb clk vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mclockn clkb clk vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mmp mup d vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mmpc m clk mup vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Mmnc m clkb mdn vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Mmn mdn d vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
Msp sup m vdd vdd CMOSP W=2.16u L=0.18u AD=0.9720p AS=0.9720p PD=5.220u PS=5.220u
Mspc q clkb sup vdd CMOSP W=2.16u L=0.18u AD=0.9720p AS=0.9720p PD=5.220u PS=5.220u
Msnc q clk sdn vss CMOSN W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Msn sdn m vss vss CMOSN W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
.ends dff_tg

.subckt dff_cin d clk q vdd vss
Mclockp clkb clk vdd vdd CMOSP W=1.44u L=0.18u AD=0.6480p AS=0.6480p PD=3.780u PS=3.780u
Mclockn clkb clk vss vss CMOSN W=0.72u L=0.18u AD=0.3240p AS=0.3240p PD=2.340u PS=2.340u
Mmastern m clkb d vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mmasterp m clk d vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mmaster_bufp mb m vdd vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Mmaster_bufn mb m vss vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mslaven s clk mb vss CMOSN W=0.54u L=0.18u AD=0.2430p AS=0.2430p PD=1.980u PS=1.980u
Mslavep s clkb mb vdd CMOSP W=1.08u L=0.18u AD=0.4860p AS=0.4860p PD=3.060u PS=3.060u
Moutputp q s vdd vdd CMOSP W=1.80u L=0.18u AD=0.8100p AS=0.8100p PD=4.500u PS=4.500u
Moutputn q s vss vss CMOSN W=0.90u L=0.18u AD=0.4050p AS=0.4050p PD=2.700u PS=2.700u
.ends dff_cin

.subckt adder a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss
Xp0 a0 b0 p0 vdd vss p_tg_xor_buf_compact_routefix
Xp1 a1 b1 p1 vdd vss p_tg_xor_buf_compact_routefix
Xp2 a2 b2 p2 vdd vss p_tg_xor_buf_compact_routefix
Xp3 a3 b3 p3 vdd vss p_tg_xor_buf_compact_routefix
Xg0 a0 b0 g0 vdd vss fast_g0
Xr0 a0 b0 r0 vdd vss fast_r0
Xg1 a1 b1 g1 vdd vss fast_g1
Xr1 a1 b1 r1 vdd vss fast_r1
Xcarry1 cin g0 r0 c1b vdd vss fast_c1
Xcarry2 cin g0 r0 g1 r1 c2b vdd vss fast_c2
Xsum0 p0 cin s0 vdd vss fast_xor0
Xsum1 p1 c1b s1 vdd vss fast_xnor1
Xupper_gb a3 b3 a2 b2 upper_gb vdd vss upper_gb
Xupper_pb a3 b3 a2 b2 upper_pb vdd vss upper_pb
Xfinal_carry upper_pb c2b upper_gb c4 vdd vss final_carry
Xbit2_gb a2 b2 bit2_gb vdd vss bit2_gb
Xbit2_rb a2 b2 bit2_rb vdd vss bit2_rb
Xsum3_lo_b p3 bit2_gb s3_lo_b vdd vss sum3_lo_b
Xsum3_hi_b p3 bit2_rb s3_hi_b vdd vss sum3_hi_b
Xselect_sum3 s3_hi_b s3_lo_b c2b s3 vdd vss select_sum3
Xlocal_sum2 a1 p1 p2 c1b s2 vdd vss local_sum2
.ends adder

.subckt s_inv a y vdd vss
M1 y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
M2 y a vss vss CMOSN W=0.36u L=0.18u AD=0.16200p AS=0.16200p PD=1.620u PS=1.620u
.ends s_inv

.subckt s_nand a b y vdd vss
M1 y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
M2 y b vdd vdd CMOSP W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
M3 y b ns vss CMOSN W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
M4 ns a vss vss CMOSN W=0.72u L=0.18u AD=0.32400p AS=0.32400p PD=2.340u PS=2.340u
.ends s_nand

.subckt simd_carry_gate c4 si cnext vdd vss
Xmode si mode_b vdd vss s_inv
Xnand c4 mode_b cnext_b vdd vss s_nand
Xrestore cnext_b cnext vdd vss s_inv
.ends simd_carry_gate

.subckt inv_u a y vdd vss
Mp y a vdd vdd CMOSP W=0.72u L=0.18u AD=0.324p AS=0.324p PD=2.34u PS=2.34u
Mn y a vss vss CMOSN W=0.36u L=0.18u AD=0.162p AS=0.162p PD=1.62u PS=1.62u
.ends inv_u

.subckt inv_load a y vdd vss
Mp y a vdd vdd CMOSP W=1.8u L=0.18u AD=0.81p AS=0.81p PD=4.5u PS=4.5u
Mn y a vss vss CMOSN W=0.9u L=0.18u AD=0.405p AS=0.405p PD=2.7u PS=2.7u
.ends inv_load

.subckt simd8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1 s2 s3 s4 s5 s6 s7 c8 c4 vdd vss
Xlower a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss adder
Xupper a4 a5 a6 a7 b4 b5 b6 b7 cnext s4 s5 s6 s7 c8 vdd vss adder
Xinterblock c4 simd_mode cnext vdd vss simd_carry_gate
.ends simd8

.subckt direct8 a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 cin simd_mode s0 s1 s2 s3 s4 s5 s6 s7 c8 c4 vdd vss
Xlower a0 a1 a2 a3 b0 b1 b2 b3 cin s0 s1 s2 s3 c4 vdd vss adder
Xupper a4 a5 a6 a7 b4 b5 b6 b7 c4 s4 s5 s6 s7 c8 vdd vss adder
.ends direct8
