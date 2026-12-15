// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80049b30，根据条件分支处理。
// 名称：FUN_800428f4
// 地址：0x800428f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800428f4(char param_1)

{
  if (param_1 == '\0') {
    FUN_80049b30(0x80043e65);
    bRam80206ea7 = bRam80206ea7 & 0xfe;
  }
  else if ((bRam802051dd & 4) != 0) {
    (*pcRam8020024c)(0x80043e65,0,(uint)bRam802051e0 * 10,1,0);
    bRam80206ea7 = bRam80206ea7 | 1;
  }
  return;
}
