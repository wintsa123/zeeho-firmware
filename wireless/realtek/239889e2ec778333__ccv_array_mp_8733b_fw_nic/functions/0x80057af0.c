// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800579fc、FUN_80057a64，根据条件分支处理，返回处理结果。
// 名称：FUN_80057af0
// 地址：0x80057af0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

int FUN_80057af0(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_800579fc();
  if (iVar1 == 0) {
    FUN_80057a64(param_1);
  }
  return iVar1;
}
