// 功能：功能未能确认。读取 0x802017f8 的字，写入 v0+0x0 指向的字节，比较 v0 与 1，经 0x80200488 回调。
// 名称：FUN_8004fbd4
// 地址：0x8004fbd4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fbd4(void)

{
  int iVar1;

  if (*pcRam802017f8 != '\0') {
    *pcRam802017f8 = '\0';
    *puRam802017fc = 2;
    if ((bRam80206dac & 2) == 0) {
      bRam80206db9 = bRam80206db9 + 1;
      bRam80206db1 = bRam80206db1 & 0xef;
      if ((bRam802051d6 < bRam80206db9) && (iVar1 = (*pcRam80200488)(uRam802051ec), iVar1 == 1)) {
        bRam80206dac = bRam80206dac & 0xdf;
      }
    }
    else {
      bRam80206dac = bRam80206dac & 0xfd;
      bRam80206db1 = bRam80206db1 & 0xfd;
    }
  }
  return;
}
