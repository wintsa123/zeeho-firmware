// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_80056834
// 地址：0x80056834
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056834(undefined4 param_1)

{
  undefined1 auStack_18 [12];

  (*pcRam80200178)(auStack_18,param_1,5);
  (*pcRam80200704)(param_1);
  (*pcRam8020068c)(5);
  (*pcRam80200688)(0x43,5,auStack_18);
  return;
}
