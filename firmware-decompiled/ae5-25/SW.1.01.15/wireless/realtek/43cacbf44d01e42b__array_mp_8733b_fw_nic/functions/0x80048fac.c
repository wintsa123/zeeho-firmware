// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80043fa0、FUN_80042160、FUN_80046600、FUN_80056654、FUN_8004d8ec，根据条件分支处理。
// 名称：FUN_80048fac
// 地址：0x80048fac
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048fac(byte param_1)

{
  if (bRam80206ba9 == param_1) {
    (*pcRam80200464)();
  }
  if (bRam802051ba >> 5 == param_1) {
    FUN_80043fa0(param_1);
    FUN_80042160(0);
  }
  FUN_80046600(param_1);
  if ((bRam8020520b & 7) == param_1) {
    FUN_80056654();
  }
  if ((bRam80205212 & 1) != 0) {
    FUN_8004d8ec(param_1);
  }
  return;
}
