// 功能：计算速率上限并更新对应记录的限制字段。
// 名称：FUN_80037abc
// 地址：0x80037abc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80107abc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80037abc(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x52;
    if ((*(byte *)(iVar1 + -0x7fdffd73) & 0x80) == 0) {
      if (*(char *)(iVar1 + -0x7fdffd53) != -1) {
        if (*(byte *)(iVar1 + -0x7fdffd51) < 99) {
          *(byte *)(iVar1 + -0x7fdffd51) = *(byte *)(iVar1 + -0x7fdffd51) + 1;
        }
        else {
          *(byte *)(iVar1 + -0x7fdffd51) = *(byte *)(iVar1 + -0x7fdffd73) & 0x80;
          *(undefined1 *)(iVar1 + -0x7fdffd53) = 0xff;
        }
      }
      if (*(char *)(iVar1 + -0x7fdffd52) != -1) {
        if (*(byte *)(iVar1 + -0x7fdffd50) < 99) {
          *(byte *)(iVar1 + -0x7fdffd50) = *(byte *)(iVar1 + -0x7fdffd50) + 1;
        }
        else {
          *(undefined1 *)(iVar1 + -0x7fdffd50) = 0;
          *(undefined1 *)(iVar1 + -0x7fdffd52) = 0xff;
        }
      }
      if ((uVar2 == 0) && ((uRam80202e28 & 0x400) != 0)) {
        FUN_800364d4(0x8003ee44,uRam802002ad,uRam802002ae,uRam802002af,uRam802002b0);
      }
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 != 0x80);
  return;
}
