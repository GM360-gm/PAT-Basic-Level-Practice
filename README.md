# PAT (Basic Level) Practice

浙江大学 PAT 乙级刷题记录，全部用 **C** 实现，每题附思路、复杂度与易错点。

![language](https://img.shields.io/badge/language-C-blue)
![progress](https://img.shields.io/badge/%E5%B7%B2%E9%80%9A%E8%BF%87-1%20%2F%2095-brightgreen)

## 进度

| 状态 | 数量 |
|------|------|
| ✅ 已通过 | 3 |
| 🚧 进行中 | 0 |
| ⬜ 未开始 | 92 |
| **合计** | **95** |

## 题目索引

| 题号 | 题目 | 考点 | 代码 | 题解 |
|------|------|------|------|------|
| 1001 | 害死人不偿命的(3n+1)猜想 | 模拟 | [1001.c](./1001.c) | [笔记](./notes/1001.md) |
| 1002 | 写出这个数 | 字符串 | [1002.c](./1002.c) | [笔记](./notes/1002.md) |
| 1003 | 我要通过！ | 情景判断 | [1003.c](./1003.c) | [笔记](./notes/1003.md) |
| 1004 |  |  | [1004.c](./1004.c) | [笔记](./notes/1004.md) |
| 1005 |  |  | [1005.c](./1005.c) | [笔记](./notes/1005.md) |
| 1006 |  |  | [1006.c](./1006.c) | [笔记](./notes/1006.md) |
| 1007 |  |  | [1007.c](./1007.c) | [笔记](./notes/1007.md) |
| 1008 |  |  | [1008.c](./1008.c) | [笔记](./notes/1008.md) |
| 1009 |  |  | [1009.c](./1009.c) | [笔记](./notes/1009.md) |
| 1010 |  |  | [1010.c](./1010.c) | [笔记](./notes/1010.md) |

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
