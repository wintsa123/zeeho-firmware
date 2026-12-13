// 功能：功能未能确认；可见将 1 写入 DAT_80202cbe 的操作。
// 名称：FUN_80036510
// 地址：0x80036510
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80036510(char *param_1)

{
  DAT_80202cbb = *param_1;
  DAT_80202cbc = param_1[1];
  if (DAT_80202cbb == '\x03') {
    DAT_80202cb8 = param_1[2];
    DAT_80202cb9 = param_1[3];
    DAT_80202cba = param_1[4];
  }
  else if (DAT_80202cbb == '\x02') {
    DAT_80202cb8 = param_1[2];
    DAT_80202cb9 = param_1[3];
    DAT_80202cba = -1;
    if ((DAT_80202e28 & 0x2000) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003eb74,DAT_80202cb8,DAT_80202cb9);
    }
  }
  DAT_80202cbe = 1;
  uRam80202cbd = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
