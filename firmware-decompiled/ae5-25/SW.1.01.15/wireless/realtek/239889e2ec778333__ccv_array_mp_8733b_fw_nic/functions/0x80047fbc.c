// 功能：功能未能确认。向 0x80206b7c 写入字节，比较 a0 与 255。
// 名称：FUN_80047fbc
// 地址：0x80047fbc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047fbc(byte param_1,byte param_2)

{
  if (param_1 == 0xff) {
    bRam80206b7c = param_2;
    return;
  }
  bRam80206b7c = param_2 & param_1 | ~param_1 & bRam80206b7c;
  return;
}
