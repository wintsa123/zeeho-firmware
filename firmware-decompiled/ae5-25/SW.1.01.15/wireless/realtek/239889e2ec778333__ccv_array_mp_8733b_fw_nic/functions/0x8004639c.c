// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80046d0d。
// 名称：FUN_8004639c
// 地址：0x8004639c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004639c(int param_1,undefined4 param_2)

{
  if (iRam80204674 != param_1) {
    (*pcRam8020024c)(0x80046d0d,0,100,1,0);
    uRam8020467c = 0;
  }
  iRam80204674 = param_1;
  uRam80204678 = param_2;
  return;
}
