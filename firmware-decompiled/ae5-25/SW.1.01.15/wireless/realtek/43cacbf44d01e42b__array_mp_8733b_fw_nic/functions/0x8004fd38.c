// 功能：把调用转交给 0x8004b3a0，传递 参数1,1,0x11。
// 名称：FUN_8004fd38
// 地址：0x8004fd38
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fd38(undefined1 param_1)

{
  FUN_8004b3a0(param_1,1,0x11);
  return;
}
