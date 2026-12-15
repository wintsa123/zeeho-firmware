// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d74caa，操作全局量 DAT_ram_02e982fc、DAT_ram_02e982dc，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d75032
// 地址：0x2d75032
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d75032(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_1c [12];

  iVar1 = 9;
  do {
    auStack_1c[iVar1] = *(undefined1 *)(param_2 + (uint)(byte)(&DAT_ram_02e982fc)[iVar1]);
    iVar1 = iVar1 + -1;
  } while (iVar1 != -1);
  FUN_ram_02d74caa((&DAT_ram_02e982dc)[param_1],auStack_1c,param_3);
  return;
}
