// 功能：功能未能确认。向 0x802046cc 写入字节，向 0x802046cf 写入字节，按 a0 是否为零选择路径，调用 0x80049b30。
// 名称：FUN_80046728
// 地址：0x80046728
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046728(char param_1,undefined1 param_2,char param_3,undefined1 param_4)

{
  cRam802046cc = param_1;
  uRam802046cd = param_2;
  cRam802046ce = param_3;
  uRam802046cf = param_4;
  if ((param_1 == '\0') || (param_3 == '\0')) {
    if (iRam802046d0 != 0) {
      *piRam80201a08 = iRam802046d0;
      iRam802046d0 = 0;
    }
    FUN_80049b30(0);
  }
  return;
}
