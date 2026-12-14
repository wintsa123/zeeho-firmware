// 功能：功能未能确认。读取 0x802046dc 的字，写入 a1+0x4 指向的字节，比较 v1 与 14。
// 名称：FUN_800474d4
// 地址：0x800474d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800474d4(byte param_1,char param_2)

{
  int iVar1;

  if (*(char *)(iRam802046dc + 2) != '\0') {
    iVar1 = iRam802046dc + (uint)*(byte *)(iRam802046dc + 3);
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xf8 | param_1 & 7;
    iVar1 = iRam802046dc + (uint)*(byte *)(iRam802046dc + 3);
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 7 | param_2 << 3;
    *(char *)(iRam802046dc + 3) = *(char *)(iRam802046dc + 3) + '\x01';
    if (0xd < *(byte *)(iRam802046dc + 3)) {
      *(undefined1 *)(iRam802046dc + 3) = 0;
    }
  }
  return;
}
