// 功能：功能未能确认。读写 0x80200254 的字，比较 s0 与 32，经 0x802074dc 回调。
// 名称：FUN_80106b38
// 地址：0x80106b38
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036b38。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106b38(void)

{
  char cVar1;

  cVar1 = *pcRam8003e714;
  if (cVar1 != '\0') {
    *pcRam8003e714 = '\0';
    (*pcRam802074dc)(1);
    *puRam8003e718 = 0x20;
    if (cVar1 == ' ') {
      uRam80200254 = uRam80200254 | uRam8003e354;
    }
  }
  return;
}
