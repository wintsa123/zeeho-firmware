// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1b944，操作全局量 DAT_00f979c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f1b984
// 地址：0xf1b984
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f1b984(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_00f1b944();
  piVar1 = _DAT_00f979c8;
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    _DAT_00f979c8 = (int *)(iVar2 + 0x34);
    *(undefined1 **)(iVar2 + 0x34) = &DAT_00f979c4;
    *(int **)(iVar2 + 0x38) = piVar1;
    uVar3 = 0;
    *piVar1 = iVar2 + 0x34;
  }
  return uVar3;
}
