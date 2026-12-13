// 功能：功能未能确认；可见对 *DAT_80201a64 执行掩码为 0xfb 的按位与操作。
// 名称：FUN_80046f70
// 地址：0x80046f70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80046f70(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;

  *DAT_80201a64 = *DAT_80201a64 & 0xfb;
  *DAT_80201a3c = *DAT_80201a3c & 0xf3;
  *DAT_80201a68 = *DAT_80201a68 & 0xf3;
  *DAT_80201a6c = *DAT_80201a6c | 0xc;
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      *DAT_80201a70 = *DAT_80201a70 & 0xfb;
      return;
    }
    bVar2 = 4;
    bVar1 = *DAT_80201a70;
  }
  else {
    if (param_1 != '\x01') {
      return;
    }
    if (param_2 == '\0') {
      *DAT_80201a70 = *DAT_80201a70 & 0xf7;
      return;
    }
    bVar2 = 8;
    bVar1 = *DAT_80201a70;
  }
  *DAT_80201a70 = bVar1 | bVar2;
  return;
}
