// 功能：功能未能确认。向 0x80206d9e 写入字节，向 0x80206d94 写入字节，比较 a0 与 1。
// 名称：FUN_800416b4
// 地址：0x800416b4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800416b4(char param_1,char param_2)

{
  if (param_1 == '\x01') {
    cRam80206d9e = '\x02';
  }
  else {
    if (param_1 != '\x02') {
      return;
    }
    if (param_2 == '\0') {
      cRam80206d9e = cRam802051c1;
    }
    else {
      cRam80206d9e = param_2 + -1;
    }
  }
  cRam80206d9f = cRam80206d9e;
  bRam80206d94 = bRam80206d94 | 0x40;
  return;
}
