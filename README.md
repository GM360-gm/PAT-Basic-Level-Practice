# PAT-Basic-Level-Practice
PAT 乙级（Basic Level）刷题记录：C 语言实现，含思路与复杂度分析
# PAT (Basic Level) Practice

浙江大学 PAT 乙级刷题记录，全部用 **C** 实现，每题附思路、复杂度与易错点。

![language](https://img.shields.io/badge/language-C-blue)
![progress](https://img.shields.io/badge/%E5%B7%B2%E9%80%9A%E8%BF%87-1%20%2F%2095-brightgreen)

## 进度

| 状态 | 数量 |
|------|------|
| ✅ 已通过 | 1 |
| 🚧 进行中 | 0 |
| ⬜ 未开始 | 94 |
| **合计** | **95** |

## 题目索引

| 题号 | 题目 | 考点 | 代码 | 题解 |
|------|------|------|------|------|
| 1001 | 害死人不偿命的(3n+1)猜想 | 模拟 | [1001.c](./1001.c) | [笔记](./notes/1001.md) |
| 1002 | 写出这个数 | 字符串 | - | - |
| 1003 | 我要通过！ | 字符串 | - | - |

> 题集入口：<https://pintia.cn/problem-sets/994805260223102976/problems>

## 目录结构

```text
.
├── README.md
├── 1001.c              # 一题一文件，文件名即题号
├── notes/
│   └── 1001.md         # 对应题解笔记
└── templates/
    └── main.c          # 新题起手模板
```

## 编译与运行

```bash
# Linux / macOS
gcc -std=c11 -O2 -Wall -Wextra 1001.c -o 1001 && ./1001 < input.txt
```

```powershell
# Windows
gcc -std=c11 -O2 -Wall -Wextra 1001.c -o 1001.exe
.\1001.exe < input.txt
```

## 约定

- 一题一个 `题号.c`，通过后同步补 `notes/题号.md`
- 大数组（≥ 10^5）一律开全局，避免栈溢出
- 不使用 `gets()`，改用 `fgets` 或 `scanf`
- 提交语言选 **GCC**，代码保持 C99 / C11 兼容

## License

[MIT](./LICENSE)
