// 功能：功能未能确认。读取 0x80037518 的字，写入 v1+0x0 指向的字，经 0x802074dc 回调。
// 名称：FUN_80106010
// 地址：0x80106010
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036010。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106010(void)

{
  uint *puVar1;

  *puRam80037518 = *puRam80037518 | 2;
  *puRam8003745c = *puRam8003745c | 0x400;
  puVar1 = puRam8003751c;
  *puRam8003751c = *puRam8003751c & uRam80037520 | uRam800372b8;
  (*pcRam802074dc)(10);
  *puVar1 = *puVar1 & 0xffff003f | uRam80037524;
  (*pcRam802074dc)(10);
  *puVar1 = *puVar1 & uRam80037520;
  (*pcRam802074dc)(10);
  *puVar1 = *puVar1 & 0xffff17ff | uRam80037528;
  (*pcRam802074dc)(10);
  return;
}
