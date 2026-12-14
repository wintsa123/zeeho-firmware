// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x27051956，返回处理结果。
// 名称：FUN_00f1b55c
// 地址：0xf1b55c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f1b55c(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  return (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18)
         == 0x27051956;
}
