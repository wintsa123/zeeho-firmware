// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_8004b864
// 地址：0x8004b864
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  iVar1 = (*pcRam8020039c)(param_3,param_4);
  if (iVar1 == 0) {
    (*pcRam802003a4)(param_1,param_2,param_5,param_6,param_7);
  }
  return;
}
