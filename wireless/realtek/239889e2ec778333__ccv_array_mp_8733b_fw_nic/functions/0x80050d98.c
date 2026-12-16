// 功能：解析 RSSI 命令和驱动固定参数，按信号强度及初始化标志更新记录。
// 名称：FUN_80050d98
// 地址：0x80050d98
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050d98(byte *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;

  uVar7 = (uint)*param_1;
  iVar5 = uVar7 * 0x30;
  uVar1 = *(undefined1 *)(iVar5 + -0x7fdf89d0);
  bVar2 = *(byte *)(iVar5 + -0x7fdf89ce);
  *(byte *)(iVar5 + -0x7fdf89d0) = param_1[2];
  bVar3 = param_1[3];
  bVar6 = bVar3 & 0x20;
  *(byte *)(iVar5 + -0x7fdf89ce) = bVar2 & 0xdf | bVar6;
  bVar8 = param_1[3] & 1;
  *(byte *)(iVar5 + -0x7fdf89ce) = bVar2 & 0xde | bVar6 | bVar8;
  bVar4 = param_1[3];
  *(byte *)(iVar5 + -0x7fdf89ce) = bVar2 & 0xdc | bVar6 | bVar8 | bVar4 & 2;
  *(byte *)(iVar5 + -0x7fdf89ce) = bVar2 & 0x9c | bVar6 | bVar8 | bVar4 & 2 | param_1[3] & 0x40;
  *(byte *)(iVar5 + -0x7fdf89e0) = *(byte *)(iVar5 + -0x7fdf89e0) & 0x7f | param_1[3] & 0x80;
  bVar2 = param_1[3];
  *(byte *)(iVar5 + -0x7fdf89ca) = param_1[4];
  bVar4 = param_1[5];
  bVar6 = param_1[6];
  *(char *)(iVar5 + -0x7fdf89ba) = (char)((int)(bVar6 & 4) >> 2);
  if ((bVar3 & 0x20) != 0) {
    FUN_800513c4(uVar7);
    FUN_80053c90(uVar7,*(undefined1 *)(iVar5 + -0x7fdf89d0),*(byte *)(iVar5 + -0x7fdf89e1) >> 2 & 3)
    ;
    if ((uRam80207240 & 0x20) != 0) {
      FUN_8005064c(0x80201ef8,uVar7,*(undefined1 *)(iVar5 + -0x7fdf89d0),
                   *(byte *)(iVar5 + -0x7fdf89e1) >> 2 & 3);
    }
  }
  if ((uRam80207240 & 0x20) != 0) {
    FUN_8005064c(0x80201f10,uVar7,*(undefined1 *)(iVar5 + -0x7fdf89d0),param_1[3],
                 *(undefined1 *)(iVar5 + -0x7fdf89ca),*(undefined1 *)(iVar5 + -0x7fdf89ba));
  }
  if ((bVar2 & 8) != 0) {
    uVar9 = bVar6 & 3;
    if ((uRam80207240 & 0x20) != 0) {
      FUN_8005064c(0x80201f30,uVar7,bVar4,uVar9);
    }
    FUN_80052974(uVar7,bVar4,0,uVar9);
  }
  FUN_80052570(uVar7,uVar1,*(undefined1 *)(iVar5 + -0x7fdf89d0),
               *(byte *)(iVar5 + -0x7fdf89ce) >> 5 & 1);
  return;
}
