// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_00f69e8e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00f48188
// 地址：0xf48188
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f48188(uint param_1)

{
  byte *pbVar1;

  pbVar1 = &UNK_00f69e8e;
  do {
    pbVar1 = pbVar1 + 1;
    if (*pbVar1 == 0) {
      return 0;
    }
  } while (*pbVar1 != param_1);
  return 1;
}
