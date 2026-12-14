// 功能：功能未能确认。读取 0x80200524 的字，写入 v1+0x10 指向的字节，经 0x80200524 回调。
// 名称：FUN_80057a64
// 地址：0x80057a64
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057a64(byte *param_1)

{
  undefined1 auStack_f0 [2];
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  byte bStack_ec;
  undefined1 uStack_eb;

  auStack_f0[0] = 0xff;
  uStack_ee = 0x1f;
  uStack_ed = 2;
  bStack_ec = *param_1 & 0xfe | 1;
  uStack_eb = 0;
  (*pcRam80200524)(auStack_f0);
  return;
}
