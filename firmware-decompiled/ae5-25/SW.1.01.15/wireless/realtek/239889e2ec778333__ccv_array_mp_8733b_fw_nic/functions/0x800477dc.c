// 功能：功能未能确认。读取 0x802046e8 的字，写入 a0+0x0 指向的字节，比较 v0 与 14，调用 0x80049b30。
// 名称：FUN_800477dc
// 地址：0x800477dc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800477dc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *puRam802046e8 = 0;
  puRam802046e8[1] = 0;
  puRam802046e8[2] = 0;
  puRam802046e8[3] = 0;
  puRam802046e8[4] = 0;
  puRam802046e8[5] = 0;
  if (*(char *)(iRam802046dc + 2) != '\0') {
    *(undefined1 *)(iRam802046dc + 3) = 0;
    iVar1 = iRam802046dc;
    iVar2 = 0;
    do {
      iVar3 = iVar1 + iVar2;
      *(byte *)(iVar3 + 4) = *(byte *)(iVar3 + 4) & 0xf8;
      iVar3 = iVar1 + iVar2;
      iVar2 = iVar2 + 1;
      *(byte *)(iVar3 + 4) = *(byte *)(iVar3 + 4) & 7;
    } while (iVar2 != 0xe);
  }
  FUN_80049b30(0x80047ef1);
  FUN_80049b30(0x80047ee1);
  return;
}
