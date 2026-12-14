// 功能：功能未能确认。读取 0x802046b3 的字节，写入 s0+0x43 指向的字节，按 v0 是否为零选择路径，调用 0x800463f0。
// 名称：FUN_800468e0
// 地址：0x800468e0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800468e0(void)

{
  byte bVar1;

  if ((bRam802046b3 & 4) == 0) {
    if ((bRam802046b3 & 2) != 0) {
      return 1;
    }
    bVar1 = FUN_800463f0();
    bRam802046b3 = bRam802046b3 & 0xfe | bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      FUN_80046778(1,2);
      return 1;
    }
  }
  return 0;
}
