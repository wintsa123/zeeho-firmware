// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1f5、0x1f6、0x1f7。
// 名称：FUN_8004c8cc
// 地址：0x8004c8cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c8cc(byte *param_1)

{
  byte abStack_18 [12];

  (*pcRam802004e0)(500,abStack_18);
  *param_1 = abStack_18[0];
  (*pcRam802004e0)(0x1f5,abStack_18);
  param_1[1] = abStack_18[0];
  (*pcRam802004e0)(0x1f6,abStack_18);
  param_1[2] = abStack_18[0];
  (*pcRam802004e0)(0x1f7,abStack_18);
  param_1[3] = abStack_18[0];
  (*pcRam802004e0)(0x1f8,abStack_18);
  param_1[4] = abStack_18[0];
  (*pcRam802004e0)(0x1f9,abStack_18);
  param_1[5] = cRam802071f0 << 4 | abStack_18[0] & 0xf;
  (*pcRam802004e0)(0x1fb,abStack_18);
  param_1[6] = cRam802071f2 << 3 | cRam802071ed << 5 | bRam802071ec;
  param_1[7] = cRam802071ee << 2 | cRam802071ef << 6 | 0x33;
  return;
}
