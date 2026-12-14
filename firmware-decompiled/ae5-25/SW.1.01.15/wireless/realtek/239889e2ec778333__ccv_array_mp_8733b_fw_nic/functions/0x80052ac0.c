// 功能：按记录的低五位速率类型查询 15 项分派表，更新所选记录的速率上下界。
// 名称：FUN_80052ac0
// 地址：0x80052ac0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052ac0(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;

  param_1 = param_1 & 0xff;
  iVar1 = param_1 * 0x30;
  uVar5 = FUN_80051b10(param_1);
  uVar6 = FUN_80051eb0(param_1,*(undefined4 *)(param_1 * 8 + iRam80201918),
                       *(undefined4 *)(param_1 * 8 + iRam80201908));
  if ((uRam80207240 & 0x20) != 0) {
    FUN_8005064c(0x802021f0,uVar5 & 0x7f,uVar6);
  }
  if ((uVar5 & 0x7f) != uVar6) {
    FUN_80052974(param_1,uVar6,0,*(byte *)(iVar1 + -0x7fdf89e1) >> 2 & 3);
  }
  if ((*(byte *)(iVar1 + -0x7fdf89dc) & 3) == 0) {
    uVar2 = 0x13;
  }
  else {
    uVar2 = 0x33;
  }
  *(undefined1 *)(iVar1 + -0x7fdf89e2) = uVar2;
  bVar3 = *(byte *)(iVar1 + -0x7fdf89e8);
  if (bVar3 < *(byte *)(iVar1 + -0x7fdf89e2)) {
    *(byte *)(iVar1 + -0x7fdf89e2) = bVar3;
  }
  switch(*(byte *)(iVar1 + -0x7fdf89e0) & 0x1f) {
  case 0:
  case 2:
  case 4:
  case 9:
  case 0xc:
    *(byte *)(iVar1 + -0x7fdf89c9) = *(byte *)(iVar1 + -0x7fdf89c9) & 0x1f | 0x40;
    bVar4 = *(byte *)(iVar1 + -0x7fdf89d9) & 0xcf;
    bVar3 = 0x20;
    goto LAB_80052bc2;
  case 1:
  case 3:
  case 5:
  case 10:
  case 0xb:
    bVar3 = *(byte *)(iVar1 + -0x7fdf89c9) & 0x1f | 0x20;
    goto LAB_80052bb6;
  case 6:
  case 7:
  case 8:
    bVar3 = *(byte *)(iVar1 + -0x7fdf89c9);
    break;
  case 0xd:
  case 0xe:
    *(byte *)(iVar1 + -0x7fdf89c9) = *(byte *)(iVar1 + -0x7fdf89c9) & 0x1f | 0x60;
    bVar3 = *(byte *)(iVar1 + -0x7fdf89d9);
    bVar4 = 0x30;
    goto LAB_80052bc2;
  default:
    bVar3 = *(byte *)(iVar1 + -0x7fdf89c9);
  }
  bVar3 = bVar3 & 0x1f;
LAB_80052bb6:
  *(byte *)(iVar1 + -0x7fdf89c9) = bVar3;
  bVar4 = *(byte *)(iVar1 + -0x7fdf89d9) & 0xcf;
  bVar3 = 0x10;
LAB_80052bc2:
  *(byte *)(iVar1 + -0x7fdf89d9) = bVar4 | bVar3;
  if ((uRam80207240 & 0x20) != 0) {
    FUN_8005064c(0x80202200,*(byte *)(iVar1 + -0x7fdf89e8),*(undefined1 *)(iVar1 + -0x7fdf89e7),
                 *(byte *)(iVar1 + -0x7fdf89c9) >> 5);
  }
  return;
}
