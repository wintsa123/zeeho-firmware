// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4d78c、FUN_00f4c304、FUN_00f4aefc、FUN_00f4c5b8、FUN_00f4c1e0，使用字符串 "unlinked"，并访问全局量 LAB_00f4eb10，按多分支选择处理路径。
// 名称：FUN_00f4ea50
// 地址：0xf4ea50
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4ea50(byte *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_118 [260];

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (-1 < (int)((uint)*param_1 << 0x1a)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x60);
  FUN_00f4d78c(*(undefined4 *)(param_1 + 0x1c));
  pbVar3 = param_1 + 0x14;
  if (*(int *)(param_1 + 100) == 4) {
    piVar2 = *(int **)(param_1 + 0x18);
    iVar5 = *(int *)(param_1 + 0x14);
    *(int **)(iVar5 + 4) = piVar2;
    *piVar2 = iVar5;
    *(byte **)(param_1 + 0x14) = pbVar3;
    *(byte **)(param_1 + 0x18) = pbVar3;
  }
  else {
    pbVar4 = *(byte **)(param_1 + 0x14);
    if (pbVar4 != pbVar3) {
      pbVar3 = pbVar4 + -0x14;
      FUN_00f4c304(pbVar3,auStack_118,0x100);
      iVar5 = *(int *)pbVar4;
      piVar2 = *(int **)(pbVar4 + 4);
      uVar6 = *(undefined4 *)(pbVar4 + 8);
      *(int **)(iVar5 + 4) = piVar2;
      *piVar2 = iVar5;
      iVar5 = *(int *)(param_1 + 8);
      *(byte **)pbVar4 = pbVar4;
      uVar1 = *(undefined4 *)(iVar5 + 0xd98);
      *(byte **)(pbVar4 + 4) = pbVar4;
      FUN_00f4aefc(uVar1,pbVar3);
      iVar5 = FUN_00f4c5b8(param_1,uVar6,auStack_118,0,0);
      if (iVar5 != 1) {
        return iVar5;
      }
      goto LAB_00f4eb10;
    }
    if (iVar5 != 0) {
      iVar5 = FUN_00f4c1e0(param_1);
      if (iVar5 == 0) {
        iVar5 = FUN_00f4c5b8(param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0xd98),"unlinked",0,0);
        return iVar5;
      }
LAB_00f4ebd0:
      return 0;
    }
    switch(*(int *)(param_1 + 100)) {
    case 1:
      iVar5 = FUN_00f4e5f0(param_1);
      return iVar5;
    case 2:
      FUN_00f1a278(*(undefined4 *)(param_1 + 0x68));
      param_1[0x68] = 0;
      param_1[0x69] = 0;
      param_1[0x6a] = 0;
      param_1[0x6b] = 0;
      break;
    case 3:
      piVar2 = *(int **)(param_1 + 0x74);
      iVar5 = *(int *)(param_1 + 0x70);
      *(int **)(iVar5 + 4) = piVar2;
      *piVar2 = iVar5;
      *(byte **)(param_1 + 0x70) = param_1 + 0x70;
      *(byte **)(param_1 + 0x74) = param_1 + 0x70;
      iVar5 = FUN_00f4c1e0(param_1);
      if (iVar5 != 0) {
        return 0;
      }
      break;
    default:
      goto LAB_00f4ebd0;
    case 5:
      break;
    }
  }
  pbVar3 = param_1;
LAB_00f4eb10:
  iVar5 = FUN_00f4c6f8(pbVar3);
  return iVar5;
}
