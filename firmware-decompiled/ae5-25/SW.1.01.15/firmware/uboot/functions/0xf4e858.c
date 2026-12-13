// 功能：功能未能确认；可见将 param_1 写入 pbVar2 偏移 100 处的操作。
// 名称：FUN_00f4e858
// 地址：0xf4e858
// 组件：U-Boot
// 反编译器：Ghidra 12.2

byte * FUN_00f4e858(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                   ,undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 8);
  iVar1 = FUN_00f4c45c(param_2,param_3,param_3,param_4,param_1,param_2,param_3);
  if (iVar1 == 0) {
    if (param_1 == 2) {
      iVar1 = FUN_00f4b440(param_8);
      if (iVar1 == 0) goto LAB_00f4e888;
    }
    else {
      iVar1 = 0;
    }
    pbVar2 = (byte *)FUN_00f4b084(uVar3,0xffffffff,param_1);
    if (pbVar2 == (byte *)0x0) {
      FUN_00f1a278(iVar1);
      pbVar2 = (byte *)0x0;
    }
    else {
      pbVar2[0x28] = 0;
      pbVar2[0x29] = 0;
      pbVar2[0x2a] = 0;
      pbVar2[0x2b] = 0;
      *pbVar2 = *pbVar2 | 0x80;
      *(int *)(pbVar2 + 100) = param_1;
      *(undefined4 *)(pbVar2 + 0x34) = param_4;
      uVar3 = 0;
      FUN_00f461c0(pbVar2,param_6,param_5,param_9);
      *(undefined4 *)(pbVar2 + 0x2c) = uVar3;
      FUN_00f4a908(pbVar2,param_3);
      *pbVar2 = *pbVar2 | 0x40;
      FUN_00f4aefc(param_2,pbVar2);
      *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(param_2 + 8);
      if (param_1 == 2) {
        *(int *)(pbVar2 + 0x68) = iVar1;
      }
      else if (param_1 == 4) {
        *(int *)(pbVar2 + 0x68) = param_7;
        *(undefined4 *)(pbVar2 + 0x6c) = *(undefined4 *)(param_7 + 0x30);
        iVar1 = *(int *)(param_7 + 0x14);
        *(byte **)(iVar1 + 4) = pbVar2 + 0x14;
        *(int *)(pbVar2 + 0x14) = iVar1;
        *(int **)(pbVar2 + 0x18) = (int *)(param_7 + 0x14);
        *(byte **)(param_7 + 0x14) = pbVar2 + 0x14;
      }
      iVar1 = FUN_00f4d318(pbVar2,param_3,0,0,0,0);
      if (iVar1 < 0) {
        FUN_00f4e774(pbVar2);
        pbVar2 = (byte *)0x0;
      }
      else {
        FUN_00f4d78c(param_2);
      }
    }
  }
  else {
LAB_00f4e888:
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}
