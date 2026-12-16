// 功能：检查保存使能与波束成形控制标志，决定是否记录相关信息。
// 名称：FUN_800528a0
// 地址：0x800528a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800528a0(uint param_1,char param_2)

{
  undefined1 uVar1;

  param_1 = param_1 & 0xff;
  if (param_2 == '\x01') {
    uVar1 = 3;
  }
  else if (param_2 == '\0') {
    uVar1 = 1;
  }
  else {
    if (param_2 != '\x02') goto LAB_800528e4;
    uVar1 = 7;
  }
  *(undefined1 *)(param_1 + 0x80207612) = uVar1;
LAB_800528e4:
  if ((uRam80207240 & 0x10) != 0) {
    FUN_8005064c(0x802021d8,param_1,*(undefined1 *)(param_1 + 0x80207612));
  }
  return;
}
