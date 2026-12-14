// 功能：功能未能确认。向 0x80203e94 写入字节，向 0x80203e96 写入半字，按 v0 是否为零选择路径，调用 0x80057bfc。
// 名称：FUN_80044fa0
// 地址：0x80044fa0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044fa0(char *param_1,undefined4 param_2)

{
  char cVar1;

  cVar1 = *param_1;
  if (cVar1 == '\0') {
    uRam80203e96 = 0x2c;
    cRam80203e94 = cVar1;
    cRam80203e95 = cVar1;
    (*pcRam80200178)(0x80203e98,0x80207024,0x2c);
    FUN_80057bfc(param_2,0x80203e94,(char)uRam80203e96 + '\x04');
  }
  return;
}
