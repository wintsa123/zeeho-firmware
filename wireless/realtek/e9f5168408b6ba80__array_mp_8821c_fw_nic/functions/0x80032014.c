// 功能：取 32 位读数的位 12 至 13，把 0 映射为 2、1 映射为 1，其余两种值映射为 3。
// 名称：FUN_80032014
// 地址：0x80032014
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102014。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80032014(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *puRam8003e990 >> 0xc & 3;
  uVar1 = 2;
  if ((uVar2 != 0) && (uVar1 = 1, uVar2 != 1)) {
    uVar1 = 3;
  }
  return uVar1;
}
