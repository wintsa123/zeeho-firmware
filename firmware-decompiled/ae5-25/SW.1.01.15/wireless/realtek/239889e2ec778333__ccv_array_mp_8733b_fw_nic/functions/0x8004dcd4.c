// 功能：功能未能确认；可见对 *DAT_80201838 执行掩码为 0x3f 的按位或操作。
// 名称：FUN_8004dcd4
// 地址：0x8004dcd4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004dcd4(void)

{
  byte bVar1;
  char *pcVar2;
  undefined1 local_18;
  undefined1 local_17;
  char local_16;

  pcVar2 = DAT_80201860;
  if ((char)*DAT_80201838 < '\0') {
    bVar1 = *DAT_80201838;
    *DAT_80201838 = bVar1 & 0x7f | 0x40;
    local_18 = *DAT_80201864;
    local_17 = *DAT_80201434;
    local_16 = *DAT_80201438;
    if (*pcVar2 == '\x05') {
      if (local_16 != '\0') {
        *DAT_80201838 = bVar1 & 0x7f | 0xc0;
        return;
      }
      FUN_80056a00(&local_18);
    }
    else {
      *DAT_80201838 = *DAT_80201838 | 0x3f;
    }
    *DAT_80201838 = *DAT_80201838 & 0xbf;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
