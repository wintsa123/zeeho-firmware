// 功能：处理 mw 命令，按选定宽度和重复次数填充连续内存单元。
// 名称：FUN_00f0fb1c
// 地址：0xf0fb1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0fb1c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  bool bVar5;

  if (1 < param_3 - 3U) {
    return 0xffffffff;
  }
  iVar1 = FUN_00f0abf4(*param_4,4);
  if (iVar1 < 1) {
    return 1;
  }
  iVar2 = FUN_00f58b4c(param_4[1],0,0x10);
  puVar4 = (undefined4 *)(iVar2 + _DAT_00f83318);
  uVar3 = FUN_00f58b4c(param_4[2],0,0x10);
  if (param_3 == 4) {
    iVar2 = FUN_00f58b4c(param_4[3],0,0x10);
  }
  else {
    iVar2 = 1;
  }
  while (bVar5 = iVar2 != 0, iVar2 = iVar2 + -1, bVar5) {
    if (iVar1 == 4) {
      *puVar4 = uVar3;
    }
    else if (iVar1 == 2) {
      *(short *)puVar4 = (short)uVar3;
    }
    else {
      *(char *)puVar4 = (char)uVar3;
    }
    puVar4 = (undefined4 *)((int)puVar4 + iVar1);
  }
  return 0;
}
