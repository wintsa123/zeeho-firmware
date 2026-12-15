// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00f70b84、DAT_00f730dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f058dc
// 地址：0xf058dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f058dc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;

  puVar2 = &DAT_00f70b84;
  iVar3 = 4;
  while( true ) {
    puVar1 = DAT_00f730dc;
    if (iVar3 == 0) break;
    DAT_00f730dc = puVar2;
    *puVar2 = &DAT_00f730d8;
    puVar2[1] = puVar1;
    *puVar1 = puVar2;
    puVar2 = puVar2 + 5;
    iVar3 = iVar3 + -1;
  }
  return;
}
