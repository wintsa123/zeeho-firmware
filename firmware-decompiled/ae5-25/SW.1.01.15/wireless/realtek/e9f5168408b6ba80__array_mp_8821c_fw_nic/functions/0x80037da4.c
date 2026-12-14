// 功能：按记录中的速率类型选择 15 项表中的分支，计算上下限并回传相应字段。
// 名称：FUN_80037da4
// 地址：0x80037da4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107da4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037da4(uint param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined1 uStack_18;

  param_1 = param_1 & 0xff;
  iVar2 = param_1 * 0x52;
  switch((uint)*(byte *)(iVar2 + -0x7fdffd94)) {
  case 0:
  case 2:
  case 4:
    uVar3 = 0x1b;
    goto LAB_80107e36;
  case 1:
  case 3:
  case 5:
    *(undefined1 *)(iVar2 + -0x7fdffd91) = 0x13;
    *(byte *)(iVar2 + -0x7fdffd78) = *(byte *)(iVar2 + -0x7fdffd78) & 0xf8 | 1;
  case 10:
  case 0xb:
    *(undefined1 *)(iVar2 + -0x7fdffd91) = 0x33;
    *(byte *)(iVar2 + -0x7fdffd78) = *(byte *)(iVar2 + -0x7fdffd78) & 0xf8 | 1;
    uStack_18 = 4;
    break;
  case 6:
  case 7:
  case 8:
    *(undefined1 *)(iVar2 + -0x7fdffd91) = 0xb;
    *(byte *)(iVar2 + -0x7fdffd78) = *(byte *)(iVar2 + -0x7fdffd78) & 0xf8;
    uStack_18 = 3;
    break;
  case 9:
  case 0xc:
    bVar1 = *(byte *)(iVar2 + -0x7fdffd78);
    *(undefined1 *)(iVar2 + -0x7fdffd91) = 0x3d;
    bVar4 = 2;
    goto LAB_80107e60;
  case 0xd:
    uVar3 = 0x47;
LAB_80107e36:
    *(undefined1 *)(iVar2 + -0x7fdffd91) = uVar3;
    *(byte *)(iVar2 + -0x7fdffd78) = *(byte *)(iVar2 + -0x7fdffd78) & 0xf8 | 3;
    uStack_18 = 5;
    break;
  case 0xe:
    bVar1 = *(byte *)(iVar2 + -0x7fdffd78);
    *(undefined1 *)(iVar2 + -0x7fdffd91) = 0x23;
    bVar4 = 3;
LAB_80107e60:
    *(byte *)(iVar2 + -0x7fdffd78) = bVar1 & 0xf8 | bVar4;
    uStack_18 = 5;
    break;
  default:
    *(byte *)(iVar2 + -0x7fdffd78) = *(byte *)(iVar2 + -0x7fdffd78) & 0xf8;
    uStack_18 = 3;
  }
  iVar8 = param_1 * 8 + iRam8003e598;
  puVar7 = (uint *)((uint)*(byte *)(iVar2 + -0x7fdffd94) * 8 + -0x7fefdcd4);
  uVar5 = 0;
  do {
    uVar6 = *(uint *)(uVar5 * 4 + iVar8) & *puVar7;
    if (((*(byte *)(iVar2 + -0x7fdffd73) & 3) == 2) && ((uVar5 & 0xff) == 1)) {
      uVar6 = uVar6 & 0xffffffbf;
    }
    *(uint *)(uVar5 * 4 + iVar8) = uVar6;
    uVar5 = uVar5 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar5 != 2);
  bVar1 = *(byte *)(param_1 * 0x20 + iRam8003e590);
  bVar4 = (*pcRam80207560)(param_1,*(undefined4 *)(param_1 * 8 + iRam8003e598),
                           *(undefined4 *)(param_1 * 8 + iRam8003e59c));
  FUN_80037c00(param_1,bVar1 & 0x80 | bVar4,0,*(byte *)(iVar2 + -0x7fdffd73) >> 2 & 3);
  *(undefined1 *)(iVar2 + -0x7fdffd96) = uStack_18;
  (*pcRam80207564)(param_1);
  (*pcRam80207548)();
  if ((uRam80202e28 & 1) != 0) {
    FUN_800364d4(0x8003ee5c,*(undefined1 *)(iVar2 + -0x7fdffd98),
                 *(undefined1 *)(iVar2 + -0x7fdffd97),*(undefined1 *)(iVar2 + -0x7fdffd96));
  }
  return;
}
