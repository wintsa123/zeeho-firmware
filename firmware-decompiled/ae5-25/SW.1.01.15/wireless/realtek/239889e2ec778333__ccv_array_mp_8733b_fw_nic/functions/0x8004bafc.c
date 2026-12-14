// 功能：功能未能确认。向 0x80204b30 写入字节，向 0x80206d07 写入字节，按 a0 是否为零选择路径，调用 0x80057c1c。
// 名称：FUN_8004bafc
// 地址：0x8004bafc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004bafc(char *param_1,undefined4 param_2)

{
  char cVar1;

  if ((param_1 != (char *)0x0) && (cVar1 = *param_1, cVar1 == '\0')) {
    uRam80204b32 = 0x78;
    uRam80206d04 = uRam802051c9;
    uRam80206d05 = uRam802051ca;
    uRam80206d06 = uRam80206be4;
    uRam80206d07 = uRam80206bf0;
    uRam80206d08 = uRam80206be6;
    uRam80206d09 = uRam80206bf2;
    cRam80204b30 = cVar1;
    cRam80204b31 = cVar1;
    (*pcRam80200178)(0x80204b34,0x80206d04,0x78);
    FUN_80057c1c(param_2,0x80204b30,0x7c);
  }
  return;
}
