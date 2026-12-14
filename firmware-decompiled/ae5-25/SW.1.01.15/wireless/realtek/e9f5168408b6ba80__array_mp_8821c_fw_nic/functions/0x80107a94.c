// 功能：仅在输入首字节等于 1 时依次调用 0x80107a6c 与 0x80107a44。
// 名称：FUN_80107a94
// 地址：0x80107a94
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037a94。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107a94(char *param_1)

{
  if (*param_1 == '\x01') {
    FUN_80107a6c();
    FUN_80107a44();
  }
  return;
}
