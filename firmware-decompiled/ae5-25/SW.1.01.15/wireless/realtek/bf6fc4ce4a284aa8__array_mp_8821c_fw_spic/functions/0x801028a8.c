// 功能：功能未能确认。读取 0x802074dc 的字，写入 v1+0x0 指向的字，按 s0 是否为零选择路径，经 0x802074dc 回调。
// 名称：FUN_801028a8
// 地址：0x801028a8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800328a8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801028a8(void)

{
  int iVar1;

  iVar1 = 10000;
  do {
    if ((*puRam80037284 & 0x3f) == 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    (*pcRam802074dc)(5);
  } while (iVar1 != 0);
  *puRam80037268 = *puRam80037268 | 0x4000;
  return 0;
}
