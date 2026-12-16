// 功能：切换 CD 块大小：构造模式页修改块长度并向驱动器发送 MODE SELECT。
// 名称：cdrom_switch_blocksize
// 地址：0xc05b601c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdrom_switch_blocksize(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_50 [3];
  undefined1 uStack_4d;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined2 auStack_44 [2];
  undefined1 uStack_40;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_28;

  iVar2 = *param_1;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  __memzero(auStack_50,0xc);
  uStack_4d = 8;
  uStack_46 = uVar1;
  uStack_45 = (char)param_2;
  __memzero(auStack_44,0x2c);
  uStack_4d = 8;
  auStack_44[0] = 0x1015;
  uStack_40 = 0xc;
  uStack_34 = 0xc;
  uStack_28 = 1;
  uStack_46 = uVar1;
  uStack_45 = (char)param_2;
  puStack_38 = auStack_50;
  (**(code **)(iVar2 + 0x3c))(param_1,auStack_44);
  return;
}
