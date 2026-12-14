// 功能：功能未能确认。读取 0x80037268 的字，写入 v1+0x0 指向的字，比较 s0 与 1000，经 0x802074dc 回调。
// 名称：FUN_80102ca8
// 地址：0x80102ca8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032ca8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80102ca8(void)

{
  short sVar1;

  sVar1 = 0;
  while( true ) {
    if ((*pbRam80037370 & 1) == 0) {
      return 1;
    }
    if (sVar1 == 1000) break;
    sVar1 = sVar1 + 1;
    (*pcRam802074dc)(10);
  }
  *puRam80037268 = *puRam80037268 | 0x80;
  return 0;
}
