// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x37ac、0x2f40、0x2f37，返回处理结果。
// 名称：FUN_ram_02e114d8
// 地址：0x2e114d8
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e114d8(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_3 + 0x37ac);
  iVar5 = *(int *)(param_3 + 0x2f40);
  if (*(char *)(param_3 + 0x2f37) == '\0') {
    *(undefined4 *)(param_3 + 0x2f40) = 0;
  }
  else {
    bVar1 = *(byte *)(param_3 + 0x2f3c);
    if ((uint)bVar1 < (uint)*(byte *)(param_3 + 0x2f3b)) {
      iVar2 = *(int *)(param_3 + (uint)bVar1 * 4 + 0x2f44);
      *(int *)(param_3 + 0x2f40) = iVar5 - iVar2;
      *(byte *)(param_3 + 0x2f3c) = bVar1 + 1;
      iVar5 = iVar2;
    }
    else {
      *(undefined4 *)(param_3 + 0x2f40) = 0;
    }
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x18);
  *(int *)(param_2 + 0x70) = iVar5;
  *(undefined4 *)(param_2 + 0x6c) = uVar3;
  *(code **)(param_2 + 0x74) = FUN_ram_02e114d8;
  *(int *)(param_2 + 0x78) = param_3;
  if (iVar5 != 0) {
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + iVar5;
    *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) - iVar5;
  }
  return iVar5 != 0;
}
