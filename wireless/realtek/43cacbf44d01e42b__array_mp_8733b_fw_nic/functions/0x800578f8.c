// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80046654、FUN_80055ea4。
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
