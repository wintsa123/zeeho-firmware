// 功能：功能未能确认。向 0x80206db6 写入字节，向 0x80206dac 写入字节，比较 a0 与 1。
// 名称：FUN_800416b4
// 地址：0x800416b4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800416b4(char param_1,char param_2)

{
  if (param_1 == '\x01') {
    cRam80206db6 = '\x02';
  }
  else {
    if (param_1 != '\x02') {
      return;
    }
    if (param_2 == '\0') {
      cRam80206db6 = cRam802051d9;
    }
    else {
      cRam80206db6 = param_2 + -1;
    }
  }
  cRam80206db7 = cRam80206db6;
  bRam80206dac = bRam80206dac | 0x40;
  return;
}
