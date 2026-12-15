// 功能：CRC32C 算法 init 回调：把 shash 上下文 +0x40 的当前 CRC 初始化为 0xffffffff。
// 名称：crc32c_cra_init
// 地址：0xc050fc54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crc32c_cra_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  return 0;
}
