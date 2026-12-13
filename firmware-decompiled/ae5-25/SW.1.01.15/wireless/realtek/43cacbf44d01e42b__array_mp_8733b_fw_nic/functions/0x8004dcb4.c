// 功能：功能未能确认；可见对 *DAT_80201830 执行掩码为 0x3f 的按位或操作。
// 名称：FUN_8004dcb4
// 地址：0x8004dcb4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004dcb4(void)

{
  byte bVar1;
  char *pcVar2;
  undefined1 local_18;
  undefined1 local_17;
  char local_16;

  pcVar2 = DAT_80201858;
  if ((char)*DAT_80201830 < '\0') {
    bVar1 = *DAT_80201830;
    *DAT_80201830 = bVar1 & 0x7f | 0x40;
    local_18 = *DAT_8020185c;
    local_17 = *DAT_8020142c;
    local_16 = *DAT_80201430;
    if (*pcVar2 == '\x05') {
      if (local_16 != '\0') {
        *DAT_80201830 = bVar1 & 0x7f | 0xc0;
        return;
      }
      FUN_800569e0(&local_18);
    }
    else {
      *DAT_80201830 = *DAT_80201830 | 0x3f;
    }
    *DAT_80201830 = *DAT_80201830 & 0xbf;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
