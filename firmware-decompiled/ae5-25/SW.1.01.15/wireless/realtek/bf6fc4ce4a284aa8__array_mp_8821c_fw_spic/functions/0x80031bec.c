// 功能：取 32 位值的位 12 至 13，0 映射为 2，1 保持为 1，其他值映射为 3。
// 名称：FUN_80031bec
// 地址：0x80031bec
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101bec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80031bec(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *puRam800375a0 >> 0xc & 3;
  uVar1 = 2;
  if ((uVar2 != 0) && (uVar1 = 1, uVar2 != 1)) {
    uVar1 = 3;
  }
  return uVar1;
}
