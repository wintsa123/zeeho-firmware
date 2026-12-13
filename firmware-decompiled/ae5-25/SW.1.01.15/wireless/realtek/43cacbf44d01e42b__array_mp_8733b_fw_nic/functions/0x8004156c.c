// 功能：功能未能确认；可见将 param_2 写入 DAT_80206d97 的操作。
// 名称：FUN_8004156c
// 地址：0x8004156c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004156c(char param_1,byte param_2)

{
  if (param_1 == '\x01') {
    DAT_80206d97 = param_2;
  }
  else if (param_1 == '\0') {
    DAT_80206d94 = DAT_80206d94 & 0xfe | param_2 & 1;
  }
  else if (param_1 == '\x02') {
    DAT_80206e30 = param_2;
  }
  if ((*DAT_80201428 & 0x10) != 0) {
    *DAT_8020142c = DAT_80206d94 << 7 | DAT_80206d97 & 0x7f;
    *DAT_80201430 = DAT_80206e30;
  }
  return;
}
