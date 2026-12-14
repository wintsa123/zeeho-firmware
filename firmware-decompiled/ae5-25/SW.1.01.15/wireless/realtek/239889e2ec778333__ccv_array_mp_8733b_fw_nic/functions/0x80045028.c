// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800482ec，根据条件分支处理。
// 名称：FUN_80045028
// 地址：0x80045028
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045028(int param_1,undefined4 param_2)

{
  if (iRam80204070 != param_1) {
    (*pcRam8020024c)(0x80045089,0,100,1,1);
    uRam80204078 = FUN_800482ec(1);
    uRam8020407c = FUN_800482ec(0);
  }
  iRam80204070 = param_1;
  uRam80204074 = param_2;
  return;
}
