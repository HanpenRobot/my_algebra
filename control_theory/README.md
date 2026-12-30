# 1次遅れ要素のボード線図(Bode線図)

1次遅れ要素の伝達関数を以下で定義する
```math
F(\omega)=\frac{1}{1+0.5 j\omega}\cdots (1)
```
ゲイン特性曲線は
```math
g(\omega)=20 \log_{10} \left| F(\omega) \right| = -10 \log_{10}\{1+(0.5\omega)^2\}  [dB]\cdots (2)
```
位相特性曲線は
```math
\phi(\omega)=-\tan^{-1}(0.5\omega) [deg] \cdots (3)
```

横軸を角周波数$`\omega [rad/sec]`$に関する対数目盛りとして、$`g(\omega), \phi(\omega)`$をプロットしたグラフをボード線図(Bode線図)という。
ボード線図をFig. 1, Fig. 2に示す。

![./ans_bode_mode.gif](./ans_bode_mode.gif)

*Fig. 1 $`F(\omega)=\frac{1}{1+0.5 j\omega}`$のボード線図(ゲイン特性曲線)*

![./ans_phi_bode_mode.gif](./ans_phi_bode_mode.gif)

*Fig. 2 $`F(\omega)=\frac{1}{1+0.5 j\omega}`$のボード線図(位相特性曲線)*


- 参考文献[1] 制御基礎理論(古典から現代まで) 工学博士 中野道雄・工学博士 美多勉 株式会社 昭晃堂 平成21年 初版第42刷, pp.77-79
