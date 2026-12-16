// 功能：初始化 SHA-224 状态：写入 SHA-224 专用 8 个初始常量（0xc1059ed8 等）并清零计数。
// 名称：sha224_base_init
// 地址：0xc050a4d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sha224_base_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0xc1059ed8;
  *(undefined4 *)(param_1 + 0x44) = 0x367cd507;
  *(undefined4 *)(param_1 + 0x48) = 0x3070dd17;
  *(undefined4 *)(param_1 + 0x4c) = 0xf70e5939;
  *(undefined4 *)(param_1 + 0x50) = 0xffc00b31;
  *(undefined4 *)(param_1 + 0x54) = 0x68581511;
  *(undefined4 *)(param_1 + 0x58) = 0x64f98fa7;
  *(undefined4 *)(param_1 + 0x5c) = 0xbefa4fa4;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return 0;
}
