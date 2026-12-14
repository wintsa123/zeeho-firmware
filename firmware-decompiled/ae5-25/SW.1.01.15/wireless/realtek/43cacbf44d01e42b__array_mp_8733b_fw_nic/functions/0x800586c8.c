// 功能：把调用转交给 0x80040e3c，传递 5,0x8004bb81。
// 名称：FUN_800586c8
// 地址：0x800586c8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800586c8(void)

{
  FUN_80040e3c(5,0x8004bb81);
  return;
}
