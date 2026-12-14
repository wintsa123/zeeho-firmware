// 功能：功能未能确认。向 0x80204b18 写入字节，向 0x80206cef 写入字节，按 a0 是否为零选择路径，调用 0x80057bfc。
// 名称：FUN_8004bafc
// 地址：0x8004bafc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004bafc(char *param_1,undefined4 param_2)

{
  char cVar1;

  if ((param_1 != (char *)0x0) && (cVar1 = *param_1, cVar1 == '\0')) {
    uRam80204b1a = 0x78;
    uRam80206cec = uRam802051b1;
    uRam80206ced = uRam802051b2;
    uRam80206cee = uRam80206bcc;
    uRam80206cef = uRam80206bd8;
    uRam80206cf0 = uRam80206bce;
    uRam80206cf1 = uRam80206bda;
    cRam80204b18 = cVar1;
    cRam80204b19 = cVar1;
    (*pcRam80200178)(0x80204b1c,0x80206cec,0x78);
    FUN_80057bfc(param_2,0x80204b18,0x7c);
  }
  return;
}
