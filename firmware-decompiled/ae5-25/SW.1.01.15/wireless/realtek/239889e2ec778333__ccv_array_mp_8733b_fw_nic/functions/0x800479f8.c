// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047164、FUN_800479e8，根据条件分支处理。
// 名称：FUN_800479f8
// 地址：0x800479f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800479f8(undefined4 param_1)

{
  if ((*(char *)(iRam802046d8 + 1) != '\0') && (*pcRam802046e8 == '\0')) {
    FUN_80047164();
    FUN_800479e8(param_1);
  }
  return;
}
