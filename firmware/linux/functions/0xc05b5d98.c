// 功能：加载或弹出光盘：发送 LOAD/UNLOAD 介质命令并处理状态结果。
// 名称：cdrom_load_unload
// 地址：0xc05b5d98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cdrom_load_unload(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_44 [4];
  undefined1 uStack_40;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined1 uStack_28;
  undefined4 uStack_20;

  uVar3 = *(byte *)(param_1 + 0x11) & 3;
  uVar1 = (undefined1)param_2;
  uStack_3c = uVar1;
  if ((*(byte *)(param_1 + 0x11) & 3) == 0) {
    __memzero(auStack_44,0x2c);
    auStack_44[0] = 0xa6;
    uStack_34 = uVar3;
    if (param_2 < 0) {
      uStack_40 = 2;
      goto LAB_c05b5e06;
    }
  }
  else {
    if (param_2 < 0) {
      return 0;
    }
    __memzero(auStack_44,0x2c);
    uStack_34 = 0;
  }
  auStack_44[0] = 0xa6;
  uStack_40 = 3;
  if ((*(byte *)(param_1 + 0x11) & 3) != 0) {
    auStack_44[0] = 0;
    if (param_2 == 0) {
      param_2 = 3;
    }
    uStack_3c = 0;
    uStack_40 = 0;
    *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 0xfc | (byte)param_2 & 3;
    uStack_3d = uVar1;
  }
LAB_c05b5e06:
  uStack_20 = 6000;
  uStack_28 = 3;
  uStack_38 = uStack_34;
  uVar2 = (**(code **)(*param_1 + 0x3c))(param_1,auStack_44);
  return uVar2;
}
