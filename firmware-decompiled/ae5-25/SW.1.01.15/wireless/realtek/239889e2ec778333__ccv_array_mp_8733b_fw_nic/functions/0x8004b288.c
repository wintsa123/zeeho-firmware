// 功能：功能未能确认。写入 a0+0x1a56 指向的字节，比较 a1 与 255。
// 名称：FUN_8004b288
// 地址：0x8004b288
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b288(uint param_1,byte param_2,byte param_3)

{
  if (param_2 != 0xff) {
    param_3 = param_3 & param_2 | ~param_2 & *(byte *)((param_1 & 0xff) + 0x80206b8e);
  }
  *(byte *)((param_1 & 0xff) + 0x80206b8e) = param_3;
  return;
}
