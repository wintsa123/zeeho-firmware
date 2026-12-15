// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_ram_02e89bcc、UNK_ram_02e89b30，根据条件分支处理，读写参数对象字段，使用常量 0x1200、0x11e0、0x11e4。
// 名称：FUN_ram_02d38f4c
// 地址：0x2d38f4c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d38f4c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;

  *(int *)(param_1 + 0x1200) = param_2;
  iVar2 = *(int *)(param_1 + 0x11e0);
  if (*(int *)(param_1 + 0x11e4) == 2) {
    param_2 = param_2 + (-2000 - iVar2 / 0x10);
  }
  if (iVar2 == 8) {
    puVar3 = &UNK_ram_02e89bcc;
    iVar2 = 0x6b;
  }
  else if (iVar2 == 0xc) {
    puVar3 = &UNK_ram_02e89b30;
    iVar2 = 0x9b;
  }
  else {
    puVar3 = &DAT_ram_02e89a70;
    iVar2 = 0xbf;
  }
  iVar1 = (param_2 + 200) / 400;
  if (iVar2 < iVar1 + -8) {
    iVar1 = iVar2 + -1;
  }
  else {
    iVar1 = iVar1 + -10;
    if (iVar1 < 1) {
      iVar2 = 0;
      goto LAB_ram_02d38fc6;
    }
  }
  iVar2 = (uint)(byte)puVar3[iVar1] * 0x15;
LAB_ram_02d38fc6:
  *(int *)(param_1 + 0x126c) = iVar2;
  return 0;
}
