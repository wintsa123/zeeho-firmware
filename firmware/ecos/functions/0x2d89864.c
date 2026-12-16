// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x178、0x17c、0x184。
// 名称：FUN_ram_02d89864
// 地址：0x2d89864
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89864(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xc);
  bVar3 = 0;
  if (param_2 != -1) {
    bVar3 = (byte)((uint)param_2 >> 0x10) & 1;
  }
  iVar4 = *(int *)(iVar2 + 0x178);
  uVar1 = (undefined1)param_2;
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x98) = uVar1;
    *(byte *)(iVar4 + 0x9a) = bVar3;
  }
  iVar4 = *(int *)(iVar2 + 0x17c);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x99) = 0;
    *(undefined1 *)(iVar4 + 0x98) = uVar1;
    *(byte *)(iVar4 + 0x9a) = bVar3;
  }
  iVar2 = *(int *)(iVar2 + 0x184);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x99) = 0;
    *(undefined1 *)(iVar2 + 0x98) = uVar1;
    *(byte *)(iVar2 + 0x9a) = bVar3;
  }
  return;
}
