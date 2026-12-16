// 功能：输出 TCON SPI 的 SDA、SDA2、SCL 和 CS 引脚与触发极性配置。
// 名称：FUN_00f2b460
// 地址：0xf2b460
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2b460(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *apcStack_4c [14];

  apcStack_4c[2] = &LAB_00f698e2_1;
  apcStack_4c[3] = "RISING";
  apcStack_4c[4] = "FLOATING";
  apcStack_4c[5] = &DAT_00f698bd;
  apcStack_4c[6] = "DeviceID";
  apcStack_4c[7] = &DAT_00f698cb;
  apcStack_4c[8] = "ConstVar";
  apcStack_4c[9] = &DAT_00f698d8;
  apcStack_4c[10] = &DAT_00f698db;
  apcStack_4c[0xb] = "Data";
  apcStack_4c[0xc] = &DAT_00f698e0;
  apcStack_4c[0] = "Decreasing";
  apcStack_4c[1] = "Increasing";
  if (_DAT_00f97a90 != 0) {
    FUN_00f19ce4("--------------------------------------------------------\n");
    FUN_00f19ce4("SDA gpio:%d, SDA2 gpio:%d\n",*(undefined1 *)(_DAT_00f97a90 + 2),
                 *(undefined1 *)(_DAT_00f97a90 + 3));
    FUN_00f19ce4("SCL gpio:%d, CS   gpio:%d\n",*(undefined1 *)(_DAT_00f97a90 + 4),
                 *(undefined1 *)(_DAT_00f97a90 + 5));
    FUN_00f19ce4("SDA trigger:%s, SCL trigger:%s, CS trigger:%s\n",
                 apcStack_4c[*(byte *)(_DAT_00f97a90 + 8) + 2],
                 apcStack_4c[*(byte *)(_DAT_00f97a90 + 10) + 2],
                 apcStack_4c[*(byte *)(_DAT_00f97a90 + 0xb) + 2]);
    FUN_00f19ce4(&DAT_00f61c7c);
    for (uVar4 = 0; uVar4 < _DAT_00f97a94; uVar4 = uVar4 + 1) {
      iVar3 = _DAT_00f97a90 + uVar4 * 4;
      uVar5 = *(byte *)(iVar3 + 0x15) & 0xf;
      uVar1 = (uint)(*(byte *)(iVar3 + 0x15) >> 4);
      FUN_00f19ce4("Header:%8s[%d], offset:%d, len:%d, inc:%s[%d], argv:%s[%d]\n",
                   apcStack_4c[*(byte *)(iVar3 + 0x12) + 5],(uint)*(byte *)(iVar3 + 0x12),
                   *(undefined1 *)(iVar3 + 0x13),*(undefined1 *)(iVar3 + 0x14),apcStack_4c[uVar5],
                   uVar5,apcStack_4c[uVar1 + 2],uVar1);
    }
    FUN_00f19ce4(&DAT_00f61c7c);
    for (uVar4 = 0; uVar4 < *(ushort *)(_DAT_00f97a90 + 0x62); uVar4 = uVar4 + 2) {
      uVar2 = *(undefined2 *)(_DAT_00f97a90 + (uVar4 + 0x31) * 2 + 4);
      FUN_00f19ce4("table[%d] = 0x%x(%d)\n",*(undefined2 *)(_DAT_00f97a90 + (uVar4 + 0x30) * 2 + 4),
                   uVar2,uVar2);
    }
  }
  return;
}
