// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004da22，根据条件分支处理。
// 名称：FUN_8004d9d8
// 地址：0x8004d9d8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d9d8(byte param_1)

{
  undefined1 uVar1;
  undefined1 auStack_f0 [2];
  undefined1 uStack_ee;
  undefined1 uStack_ed;
  undefined1 uStack_ec;

  auStack_f0[0] = 0xff;
  uStack_ee = 0x23;
  uStack_ed = 0x10;
  if (param_1 == 0x20) {
    uVar1 = 0x20;
  }
  else if (param_1 < 0x21) {
    uVar1 = 0;
    if (param_1 != 0) {
      if (param_1 == 0x10) {
        uStack_ec = 0x10;
      }
      goto LAB_8004da22;
    }
  }
  else {
    if (param_1 == 0x30) {
      uStack_ec = 0x30;
      goto LAB_8004da22;
    }
    uVar1 = 0x40;
    if (param_1 != 0x40) goto LAB_8004da22;
  }
  uStack_ec = uVar1;
LAB_8004da22:
  (*pcRam80200524)(auStack_f0);
  return;
}
