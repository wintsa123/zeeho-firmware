// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800461a0、func_0x80017660，根据条件分支处理，返回处理结果。
// 名称：FUN_80046338
// 地址：0x80046338
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

int FUN_80046338(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_800461a0();
  }
  if (iVar1 != 0) {
    func_0x80017660(iVar1,0,param_1);
  }
  return iVar1;
}
