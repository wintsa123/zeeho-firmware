// 功能：只有第一个状态的位 0 置位且第二个状态的位 0 清零时才先执行可选调用。两条路径均在 0x80047f60 收尾。
// 名称：FUN_8004902c
// 地址：0x8004902c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004902c(void)

{
  if (((bRam80205207 & 1) != 0) && ((bRam802070b7 & 1) == 0)) {
    FUN_800564c8();
  }
  FUN_80047f60();
  return;
}
