# book_algorithm_solution

書籍『問題解決力を鍛える!アルゴリズムとデータ構造』のサポートリポジトリのfork。

- `codes/`, `solutions/`：本家のサンプルコードと章末問題の解答
- `practices/chapXX/qN.cpp`：自分で書いた章末問題の解答

## C++ の実行環境（macOS）

- コンパイラは Homebrew の GCC 16（`/opt/homebrew/bin/g++-16`）を使う。
- `g++` は使わない。中身が Apple clang なので、`bits/stdc++.h` が見つからずエラーになる。
- 実行ファイルは `.build/` に出力する（git の管理対象外）。

リポジトリのルートで実行する：

```bash
mkdir -p .build
g++-16 -std=gnu++20 -Wall practices/chap05/q1.cpp -o .build/q1 && .build/q1
```

- `codes/` の `code_8_2`, `code_8_3`, `code_8_5`, `code_11_1`, `code_11_2` は、もともと単体ではコンパイルが通らない。
- ソースファイルの文字コードは UTF-8 に統一する。

## Git の push 先

- `origin`（`drken1215/book_algorithm_solution`）は本家のリポジトリ。**絶対に push しない**。取り込み（fetch）だけに使う。
- push は自分の fork である `mine`（`PoMPOmegrenadier9090/book_algorithm_solution`）に行う。リモート名を必ず明示する：

```bash
git push mine practice
```

- `origin` の push URL は誤 push 防止のため意図的に無効化してある。元に戻さない。
- 作業は `practice` ブランチで行う。
- PR を作るときは、本家ではなく fork を対象にする（`gh pr create --repo PoMPOmegrenadier9090/book_algorithm_solution`）。
