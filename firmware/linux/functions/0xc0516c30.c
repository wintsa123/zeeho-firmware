// 功能：初始化内嵌 bio：清零 96 字节结构，并把引用计数/剩余计数相关字段初始化为 1，使 bio 处于可提交状态。
// 名称：bio_init
// 地址：0xc0516c30
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_init(int param_1)

{
  __memzero(param_1,0x60);
  *(undefined4 *)(param_1 + 0x3c) = 1;
  *(undefined4 *)(param_1 + 0x54) = 1;
  return;
}
