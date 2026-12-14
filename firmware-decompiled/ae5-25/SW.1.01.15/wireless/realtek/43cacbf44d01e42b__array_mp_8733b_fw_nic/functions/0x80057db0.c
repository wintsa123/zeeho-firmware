// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80057d6c、FUN_80057bfc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80057db0
// 地址：0x80057db0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057db0(int param_1,undefined4 param_2)

{
  undefined4 auStack_10 [2];

  auStack_10[0] = 1;
  if ((*(char *)(param_1 + 1) == '\0') && (2 < *(ushort *)(param_1 + 2))) {
    auStack_10[0] = FUN_80057d6c();
  }
  FUN_80057bfc(param_2,auStack_10,4);
  return;
}
