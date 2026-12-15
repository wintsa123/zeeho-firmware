// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1f0、0x1f1、0x1f2。
// 名称：FUN_8004c9a8
// 地址：0x8004c9a8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c9a8(byte *param_1)

{
  byte abStack_18 [12];

  (*pcRam802004e0)(0x1f0,abStack_18);
  *param_1 = abStack_18[0];
  (*pcRam802004e0)(0x1f1,abStack_18);
  param_1[1] = abStack_18[0];
  (*pcRam802004e0)(0x1f2,abStack_18);
  param_1[2] = abStack_18[0];
  (*pcRam802004e0)(499,abStack_18);
  param_1[3] = abStack_18[0];
  (*pcRam802004e0)(0x1fc,abStack_18);
  param_1[4] = abStack_18[0] & 0xf0 | bRam802071f1;
  (*pcRam802004e0)(0x1fd,abStack_18);
  param_1[5] = abStack_18[0];
  (*pcRam802004e0)(0x1fe,abStack_18);
  param_1[6] = abStack_18[0];
  (*pcRam802004e0)(0x1ff,abStack_18);
  param_1[7] = abStack_18[0];
  return;
}
