// 功能：查询光盘信息：构造 GET DISC INFORMATION packet 命令并解析返回的 disc 信息结构。
// 名称：cdrom_get_disc_info
// 地址：0xc05b5ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cdrom_get_disc_info(int *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_44 [8];
  undefined1 uStack_3c;
  uint uStack_34;
  undefined4 uStack_24;

  iVar3 = *param_1;
  init_cdrom_command(auStack_44,param_2,0x24,2);
  auStack_44[0] = 0x51;
  uStack_24 = 1;
  uStack_34 = 2;
  uStack_3c = 2;
  uVar1 = (**(code **)(iVar3 + 0x3c))(param_1,auStack_44);
  if (uVar1 == 0) {
    uVar2 = ((*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8)) + 2;
    if (0x23 < uVar2) {
      uVar2 = 0x24;
    }
    uStack_3c = (undefined1)uVar2;
    uStack_34 = uVar2;
    uVar1 = (**(code **)(iVar3 + 0x3c))(param_1,auStack_44);
    if (uVar1 == 0) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
