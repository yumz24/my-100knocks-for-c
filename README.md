# my-100knocks-for-c
「基礎プロI 100本ノック」 の問題をC言語で解く

## リンク集
- [基礎プロI 100本ノック](https://www.cc.kyoto-su.ac.jp/~mmina/bp1/hundredKnocks.html)
- [基礎プロI 100本ノック 基礎編](https://www.cc.kyoto-su.ac.jp/~mmina/bp1/hundredKnocksBasic.html)
- [基礎プロI 100本ノック 初級編](https://www.cc.kyoto-su.ac.jp/~mmina/bp1/hundredKnocksPrimary.html)
- [基礎プロI 100本ノック 中級編](https://www.cc.kyoto-su.ac.jp/~mmina/bp1/hundredKnocksMiddle.html)
- [基礎プロI 100本ノック グラフィクス編](https://www.cc.kyoto-su.ac.jp/~mmina/bp1/hundredKnocksGraphics.html)
- [基礎プロI 100本ノック 上級編](https://www.cc.kyoto-su.ac.jp/~mmina/bp1/hundredKnocksAdvanced.html)

## 実行環境
```bash
gcc --version
Apple clang version 21.0.0 (clang-2100.4.1.1)
Target: arm64-apple-darwin27.2.0
Thread model: posix
InstalledDir: /Library/Developer/CommandLineTools/usr/bin

```

## ビルド・実行

コンパイル済みのファイルは `build/` 以下に配置する。

例1: No.01をビルド・実行する場合
```bash
mkdir -p build/knock01

gcc knock01/main.c -o build/knock01/main

./build/knock01/main

```

例2: No.60をビルド・実行する場合(Handy Graphicを使用)
```bash
mkdir -p build/knock60

hgcc -Wall knock60/main.c -o build/knock60/main 

./build/knock60/main
```
