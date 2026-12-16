// 功能：初始化 SHA-256 状态：写入 SHA-256 标准 8 个初始常量（0x6a09e667 等）并清零计数。
// 名称：sha256_base_init
// 地址：0xc050a53c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sha256_base_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0x6a09e667;
  *(undefined4 *)(param_1 + 0x44) = 0xbb67ae85;
  *(undefined4 *)(param_1 + 0x48) = 0x3c6ef372;
  *(undefined4 *)(param_1 + 0x4c) = 0xa54ff53a;
  *(undefined4 *)(param_1 + 0x50) = 0x510e527f;
  *(undefined4 *)(param_1 + 0x54) = 0x9b05688c;
  *(undefined4 *)(param_1 + 0x58) = 0x1f83d9ab;
  *(undefined4 *)(param_1 + 0x5c) = 0x5be0cd19;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return 0;
}
