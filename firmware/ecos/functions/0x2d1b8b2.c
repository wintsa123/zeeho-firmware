// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b782，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d1b8b2
// 地址：0x2d1b8b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1b8b2(undefined4 param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  bVar1 = false;
  *(undefined1 *)(param_2 + 0x26) = 0;
  piVar5 = (int *)(param_2 + 0x2c);
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_2 + 0x24); iVar3 = iVar3 + 1) {
    iVar4 = *piVar5;
    piVar5 = piVar5 + 1;
    if (*(char *)(iVar4 + 0x15) == '\x01') {
      uVar2 = FUN_ram_02d1b782(iVar4,0);
      if ((uVar2 & 2) != 0) {
        *(undefined1 *)(iVar4 + 0x16) = 1;
        bVar1 = true;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        *(undefined1 *)(param_2 + 0x26) = 1;
      }
    }
  }
  if (bVar1) {
    return 3;
  }
  return 1;
}
