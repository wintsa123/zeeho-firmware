// 功能：功能未能确认；可见将 0x80034fdd 写入 *_DAT_8003e2b0 的操作。
// 名称：FUN_80104fdc
// 地址：0x80104fdc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104fdc(void)

{
  char cVar1;

  cVar1 = '\0';
  do {
    *_DAT_8003e2b0 = 0x80034fdd;
    if (cVar1 == '\n') {
      cVar1 = (*DAT_802077f4)(_DAT_802084e4,0xffffffff);
    }
    cVar1 = cVar1 + '\x01';
    *_DAT_8003e2b0 = 0x80034fde;
  } while( true );
}
