// 功能：功能未能确认。读写 0x8020465c 的字，向 0x80204660 写入字，按 v0 是否为零选择路径，经 0x8020024c 回调。
// 名称：FUN_8004639c
// 地址：0x8004639c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004639c(int param_1,undefined4 param_2)

{
  if (iRam8020465c != param_1) {
    (*pcRam8020024c)(0x80046d0d,0,100,1,0);
    uRam80204664 = 0;
  }
  iRam8020465c = param_1;
  uRam80204660 = param_2;
  return;
}
