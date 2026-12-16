// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x178、0x17c、0x184。
// 名称：FUN_ram_02d898b2
// 地址：0x2d898b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d898b2(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0xc);
  bVar2 = 0;
  if (param_3 != -1) {
    bVar2 = (byte)((uint)param_3 >> 0x10) & 1;
  }
  iVar3 = *(int *)(iVar1 + 0x178);
  if (iVar3 != 0) {
    *(char *)(iVar3 + 0x98) = (char)param_3;
    *(byte *)(iVar3 + 0x9a) = bVar2;
  }
  if (*(int *)(param_2 + 4) == 2) {
    iVar1 = *(int *)(iVar1 + 0x17c);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x184);
  }
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x99) = 0;
    *(char *)(iVar1 + 0x98) = (char)param_3;
    *(byte *)(iVar1 + 0x9a) = bVar2;
  }
  return;
}
