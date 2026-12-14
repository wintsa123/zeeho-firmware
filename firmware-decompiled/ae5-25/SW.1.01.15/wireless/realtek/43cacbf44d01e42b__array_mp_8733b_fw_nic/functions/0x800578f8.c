// 功能：功能未能确认。向 0x80206a44 写入字节，向 0x80206a3c 写入字，比较 s0 与 15，调用 0x80046654。
// 名称：FUN_800578f8
// 地址：0x800578f8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800578f8(byte param_1,undefined1 param_2,uint param_3)

{
  param_3 = param_3 & 0xff;
  (*pcRam802005cc)(param_1,param_2,param_3);
  uRam80206a40 = (uint)(0xe < param_1);
  uRam80206a3c = param_3;
  bRam80206a44 = param_1;
  FUN_80046654(param_1);
  FUN_80055ea4(0x80207218,param_1,param_2,param_3);
  return;
}
