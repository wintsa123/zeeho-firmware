// 功能：从第二参数指向的源区向首参数指向的目标区逐字节正序复制，计数为零时结束并返回 0。
// 名称：FUN_80102b0c
// 地址：0x80102b0c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032b0c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80102b0c(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_2 + iVar1);
    iVar1 = iVar1 + 1;
  }
  return 0;
}
