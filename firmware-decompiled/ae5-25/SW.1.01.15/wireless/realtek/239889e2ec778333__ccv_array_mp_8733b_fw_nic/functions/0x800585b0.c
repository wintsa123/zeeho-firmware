// 功能：功能未能确认。读取 0x802051c8 的字节，写入 v1+0x1aa5 指向的字节，按 v0 是否为零选择路径，经 0x8020024c 回调。
// 名称：FUN_800585b0
// 地址：0x800585b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800585b0(void)

{
  byte bVar1;

  if ((bRam802051c8 & 1) != 0) {
    if ((bRam80206bdd & 0x1f) != 0) {
      bVar1 = (bRam80206bdd & 0x1f) + 0x1f & 0x1f;
      bRam80206bdd = bRam80206bdd & 0xe0 | bVar1;
      if (bVar1 == 0) {
        (*pcRam8020024c)(uRam8020072c,0,0x14,1,0);
      }
    }
  }
  return;
}
