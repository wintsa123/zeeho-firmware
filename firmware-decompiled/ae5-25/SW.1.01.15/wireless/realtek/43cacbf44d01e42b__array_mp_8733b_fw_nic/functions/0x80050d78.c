// 功能：解析 RSSI 命令和驱动固定参数，按信号强度及初始化标志更新记录。
// 名称：FUN_80050d78
// 地址：0x80050d78
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050d78(byte *param_1)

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
  uVar1 = *(undefined1 *)(iVar5 + -0x7fdf89e8);
  bVar2 = *(byte *)(iVar5 + -0x7fdf89e6);
  *(byte *)(iVar5 + -0x7fdf89e8) = param_1[2];
  bVar3 = param_1[3];
  bVar6 = bVar3 & 0x20;
  *(byte *)(iVar5 + -0x7fdf89e6) = bVar2 & 0xdf | bVar6;
  bVar8 = param_1[3] & 1;
  *(byte *)(iVar5 + -0x7fdf89e6) = bVar2 & 0xde | bVar6 | bVar8;
  bVar4 = param_1[3];
  *(byte *)(iVar5 + -0x7fdf89e6) = bVar2 & 0xdc | bVar6 | bVar8 | bVar4 & 2;
  *(byte *)(iVar5 + -0x7fdf89e6) = bVar2 & 0x9c | bVar6 | bVar8 | bVar4 & 2 | param_1[3] & 0x40;
  *(byte *)(iVar5 + -0x7fdf89f8) = *(byte *)(iVar5 + -0x7fdf89f8) & 0x7f | param_1[3] & 0x80;
  bVar2 = param_1[3];
  *(byte *)(iVar5 + -0x7fdf89e2) = param_1[4];
  bVar4 = param_1[5];
  bVar6 = param_1[6];
  *(char *)(iVar5 + -0x7fdf89d2) = (char)((int)(bVar6 & 4) >> 2);
  if ((bVar3 & 0x20) != 0) {
    FUN_800513a4(uVar7);
    FUN_80053c70(uVar7,*(undefined1 *)(iVar5 + -0x7fdf89e8),*(byte *)(iVar5 + -0x7fdf89f9) >> 2 & 3)
    ;
    if ((uRam80207228 & 0x20) != 0) {
      FUN_8005062c(0x80201edc,uVar7,*(undefined1 *)(iVar5 + -0x7fdf89e8),
                   *(byte *)(iVar5 + -0x7fdf89f9) >> 2 & 3);
    }
  }
  if ((uRam80207228 & 0x20) != 0) {
    FUN_8005062c(0x80201ef4,uVar7,*(undefined1 *)(iVar5 + -0x7fdf89e8),param_1[3],
                 *(undefined1 *)(iVar5 + -0x7fdf89e2),*(undefined1 *)(iVar5 + -0x7fdf89d2));
  }
  if ((bVar2 & 8) != 0) {
    uVar9 = bVar6 & 3;
    if ((uRam80207228 & 0x20) != 0) {
      FUN_8005062c(0x80201f14,uVar7,bVar4,uVar9);
    }
    FUN_80052954(uVar7,bVar4,0,uVar9);
  }
  FUN_80052550(uVar7,uVar1,*(undefined1 *)(iVar5 + -0x7fdf89e8),
               *(byte *)(iVar5 + -0x7fdf89e6) >> 5 & 1);
  return;
}
