// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041688、FUN_80044520，根据条件分支处理。
// 名称：FUN_8004fef4
// 地址：0x8004fef4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fef4(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_80041688();
  if (iVar1 == 0) {
    FUN_80044520(param_1);
  }
  return;
}
