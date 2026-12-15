// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004cfaa、LAB_8004cfa2，根据条件分支处理。
// 名称：FUN_8004cf54
// 地址：0x8004cf54
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cf54(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = *puRam80201bd4 >> 0x14 & 3;
  uVar1 = *puRam802017d4 >> 0xc & 3;
  if (uVar2 == 1) {
    if (1 < uVar1) {
      if (uVar1 != 2) goto LAB_8004cfaa;
LAB_8004cfa2:
      uVar3 = 0x28;
      goto LAB_8004cfac;
    }
  }
  else if (uVar2 == 0) {
    if (uVar1 < 2) goto LAB_8004cfa2;
    uVar3 = 0x50;
    if (uVar1 == 2) goto LAB_8004cfac;
  }
  else {
    if (uVar1 < 2) {
LAB_8004cfaa:
      uVar3 = 10;
      goto LAB_8004cfac;
    }
    uVar3 = 5;
    if (uVar1 != 2) goto LAB_8004cfac;
  }
  uVar3 = 0x14;
LAB_8004cfac:
  (*pcRam8020073c)(uVar3);
  return;
}
