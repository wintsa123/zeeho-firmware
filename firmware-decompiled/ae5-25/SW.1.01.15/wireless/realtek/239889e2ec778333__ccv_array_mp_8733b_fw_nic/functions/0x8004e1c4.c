// 功能：功能未能确认。读取 0x80200178 的字，按 v1 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_8004e1c4
// 地址：0x8004e1c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e1c4(undefined4 param_1)

{
  code *pcVar1;

  (*pcRam80200178)(0x80205265,param_1,1);
  if ((bRam80205265 & 1) == 0) {
    pcVar1 = pcRam802001bc;
  }
  else {
    pcVar1 = pcRam802001c0;
  }
  (*pcVar1)(bRam80205265 >> 1 & 7);
  return;
}
