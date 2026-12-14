// 功能：功能未能确认。比较 v0 与 1，调用 0x80057f58。
// 名称：FUN_80057f74
// 地址：0x80057f74
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057f74(char *param_1)

{
  char cVar1;

  cVar1 = *param_1;
  if (cVar1 == '\x01') {
    FUN_80057ec4();
  }
  else if (cVar1 == '\0') {
    FUN_80057f58();
  }
  else if (cVar1 == '\x02') {
    FUN_80057e60();
  }
  return;
}
