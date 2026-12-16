// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8010214a，根据条件分支处理，使用常量 0x80102100。
// 名称：FUN_80032100
// 地址：0x80032100
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102100。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032100(byte param_1)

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
      goto LAB_8010214a;
    }
  }
  else {
    if (param_1 == 0x30) {
      uStack_ec = 0x30;
      goto LAB_8010214a;
    }
    uVar1 = 0x40;
    if (param_1 != 0x40) goto LAB_8010214a;
  }
  uStack_ec = uVar1;
LAB_8010214a:
  (*pcRam802072bc)(auStack_f0);
  return;
}
