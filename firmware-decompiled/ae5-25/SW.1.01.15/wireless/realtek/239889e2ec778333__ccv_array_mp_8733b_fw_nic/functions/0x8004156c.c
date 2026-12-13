// 功能：功能未能确认；可见将 param_2 写入 DAT_80206daf 的操作。
// 名称：FUN_8004156c
// 地址：0x8004156c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004156c(char param_1,byte param_2)

{
  if (param_1 == '\x01') {
    DAT_80206daf = param_2;
  }
  else if (param_1 == '\0') {
    DAT_80206dac = DAT_80206dac & 0xfe | param_2 & 1;
  }
  else if (param_1 == '\x02') {
    DAT_80206e48 = param_2;
  }
  if ((*DAT_80201430 & 0x10) != 0) {
    *DAT_80201434 = DAT_80206dac << 7 | DAT_80206daf & 0x7f;
    *DAT_80201438 = DAT_80206e48;
  }
  return;
}
