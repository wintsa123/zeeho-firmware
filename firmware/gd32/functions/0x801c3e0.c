// 功能：RS485 接收回调（表项 0x805bf1c）。按接收状态维护 0x20001438 的位 6，失败时清除相关车辆报文字段。
// 名称：FUN_0801c3e0
// 地址：0x801c3e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801c3e0(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_50 [68];

  if (param_3 != 0) {
    DAT_20001438 = DAT_20001438 & 0xbf;
    DAT_20001370 = 0;
    DAT_2000136b = 0;
    return;
  }
  DAT_20001438 = DAT_20001438 | 0x40;
  bVar1 = *(byte *)(param_1 + 6);
  DAT_20001370 = (undefined1)((bVar1 & 7) >> 2);
  uVar3 = (bVar1 & 0x7f) >> 5;
  if ((bVar1 & 4) == 0) {
    iVar2 = FUN_080215b4();
    if (iVar2 == 1) {
      FUN_080216ec(0);
      FUN_08020e20(0x20);
    }
    else {
      FUN_08020e20(0x1e);
    }
  }
  else {
    FUN_08020e20(0x1d);
  }
  DAT_20001175 = DAT_20001370;
  DAT_2000114a = uVar3 == 1;
  FUN_080202a2(auStack_50,0,0x40);
  FUN_0801c32c(auStack_50);
  FUN_0801db44(0x79,auStack_50,0x40);
  DAT_2000136b = (char)uVar3;
  return;
}
