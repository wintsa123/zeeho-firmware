// 功能：功能未能确认。读取 0x80207f36 的字节，按 v1 是否为零选择路径，调用 0x80107e48。
// 名称：FUN_80107ef4
// 地址：0x80107ef4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037ef4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107ef4(void)

{
  undefined4 uVar1;

  if (cRam80207f36 == '\0') {
    uVar1 = 0xa3;
  }
  else if (cRam80207f37 == '\0') {
    uVar1 = 0xa4;
  }
  else {
    uVar1 = 0xa5;
  }
  FUN_80107e48(uRam80207f34,uVar1);
  return;
}
