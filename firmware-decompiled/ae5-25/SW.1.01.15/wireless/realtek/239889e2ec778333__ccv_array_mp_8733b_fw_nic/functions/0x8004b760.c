// 功能：把调用转交给 0x8004f0d0，传递 0x1c24,1。
// 名称：FUN_8004b760
// 地址：0x8004b760
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_8004b760(void)

{
  int iVar1;

  iVar1 = FUN_8004f0d0(0x1c24,1);
  return iVar1 == 1;
}
