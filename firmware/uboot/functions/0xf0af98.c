// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xf830d4。
// 名称：FUN_00f0af98
// 地址：0xf0af98
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0af98(int param_1,undefined1 param_2)

{
  byte *pbVar1;

  pbVar1 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar1 = pbVar1 + 1;
    if (*pbVar1 == 0) break;
    *(undefined1 *)(*pbVar1 + 0xf830d4) = param_2;
  }
  return;
}
