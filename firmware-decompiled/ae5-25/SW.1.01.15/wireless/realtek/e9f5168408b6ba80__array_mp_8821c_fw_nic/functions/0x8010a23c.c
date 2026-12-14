// 功能：功能未能确认。写入 a0+0x672e 指向的字节，比较 a1 与 255。
// 名称：FUN_8010a23c
// 地址：0x8010a23c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a23c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a23c(uint param_1,byte param_2,byte param_3)

{
  if (param_2 != 0xff) {
    param_3 = param_3 & param_2 | ~param_2 & *(byte *)((param_1 & 0xff) + 0x802068f6);
  }
  *(byte *)((param_1 & 0xff) + 0x802068f6) = param_3;
  return;
}
