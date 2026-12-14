// 功能：功能未能确认。读取 0x80200524 的字，写入 v1+0x10 指向的字节，经 0x80200524 回调。
// 名称：FUN_80057aa0
// 地址：0x80057aa0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057aa0(byte *param_1)

{
  undefined1 auStack_f0 [2];
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  undefined1 uStack_ec;
  undefined1 uStack_eb;
  byte bStack_ea;
  undefined1 uStack_e9;
  byte bStack_e8;
  byte bStack_e7;
  byte bStack_e6;
  undefined1 uStack_e5;

  auStack_f0[0] = 0xff;
  uStack_ee = 0x1f;
  uStack_ed = 8;
  uStack_ec = 0;
  uStack_eb = 6;
  bStack_ea = *param_1 & 0xfe | 1;
  uStack_e9 = 0;
  bStack_e8 = param_1[1];
  bStack_e7 = param_1[2];
  bStack_e6 = param_1[3];
  uStack_e5 = 0;
  (*pcRam80200524)(auStack_f0);
  return;
}
