// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8020524d。
// 名称：FUN_8004e1a4
// 地址：0x8004e1a4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e1a4(undefined4 param_1)

{
  code *pcVar1;

  (*pcRam80200178)(0x8020524d,param_1,1);
  if ((bRam8020524d & 1) == 0) {
    pcVar1 = pcRam802001bc;
  }
  else {
    pcVar1 = pcRam802001c0;
  }
  (*pcVar1)(bRam8020524d >> 1 & 7);
  return;
}
