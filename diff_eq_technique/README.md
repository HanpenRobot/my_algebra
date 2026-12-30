# 微分方程式を解く上での重要と思えるテクニックのメモ

1階線形微分方程式に対する解法のメモ
```math
\frac{d y}{d x} + p(x)y= q(x) \cdots (1)
```

この形の微分方程式は
```math
u(x)=y\exp\left( \int p(x) dx\right) \cdots (2)
```
と関数$`u(x)`$を導入して$`u(x)`$に関する微分方程式に書き換える(1)の解を利用して解くことができる。これを説明する。
$`u(x)=y\exp\left( \int p(x) dx\right)`$を$`x`$で微分すると
```math
\frac{d u}{d x} = \frac{d y}{d x}\exp\left( \int p(x) dx\right)  + y p(x)\exp\left( \int p(x) dx\right) \cdots (3)
```
となる (関数の積の微分公式および合成関数の微分公式を使った)。
```math
\frac{d u}{d x} = \left(\frac{d y}{d x}  + y p(x)\right) \exp\left( \int p(x) dx\right) = q(x)\exp\left( \int p(x) dx\right) \cdots (4)
```

(4)の両辺を$`x`$で積分すると、
```math
u(x) = \int q(x)\exp\left( \int p(x) dx\right ) dx + C \cdots (5)
```
となる。(2)の$`u(x)=y\exp\left( \int p(x) dx\right)`$関係式を使うと(5)は
```math
y\exp\left( \int p(x) dx\right) = \int q(x)\exp\left( \int p(x) dx\right ) dx + C \cdots (6)
```

```math
y(x) = \exp\left( -\int p(x) dx\right)\left\{\int q(x)\exp\left( \int p(x) dx\right ) dx + C\right\} \cdots (7)
```

- 参考文献[1] 現代数学ゼミナール13 常微分方程式要論 長岡技術科学大学 理学博士 小林曻治 株式会社 近代科学社 2001年9月20日 初版第5刷発行, pp.13-14
