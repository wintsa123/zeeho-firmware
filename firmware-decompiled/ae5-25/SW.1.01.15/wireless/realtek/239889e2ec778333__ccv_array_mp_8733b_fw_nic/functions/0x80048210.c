// 功能：根据 16 位偏移选择两种地址窗口。先写 0，再组合第二参数高位与第三参数左移 5 位后的掩码字段。
// 名称：FUN_80048210
// 地址：0x80048210
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048210(uint param_1,int param_2,int param_3)

{
  int iVar1;

  if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
    iVar1 = iRam80201410;
  }
  else {
    iVar1 = iRam80201414;
  }
  *(undefined4 *)((param_1 & 0xffff) + iVar1) = 0;
  if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
    iVar1 = iRam80201410;
  }
  else {
    iVar1 = iRam80201414;
  }
  *(uint *)((param_1 & 0xffff) + iVar1) =
       param_3 << 5 & uRam80201984 | param_2 << 0x19 | uRam80201ad8;
  return;
}
