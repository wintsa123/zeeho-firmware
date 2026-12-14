// 功能：功能未能确认。向 0x80206a5c 写入字节，向 0x80206a54 写入字，比较 s0 与 15，调用 0x80046654。
// 名称：FUN_80057918
// 地址：0x80057918
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057918(byte param_1,undefined1 param_2,uint param_3)

{
  param_3 = param_3 & 0xff;
  (*pcRam802005cc)(param_1,param_2,param_3);
  uRam80206a58 = (uint)(0xe < param_1);
  uRam80206a54 = param_3;
  bRam80206a5c = param_1;
  FUN_80046654(param_1);
  FUN_80055ec4(0x80207230,param_1,param_2,param_3);
  return;
}
