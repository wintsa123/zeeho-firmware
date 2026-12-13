// 功能：功能未能确认；检查 param_1 与掩码 3 按位与的结果是否为零。
// 名称：FUN_80102620
// 地址：0x80102620
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80102620(uint param_1,uint param_2,uint param_3,ushort param_4,ushort *param_5)

{
  bool bVar1;
  short sVar2;
  int iVar3;

  *param_5 = 0;
  bVar1 = false;
  if ((param_1 & 3) == 0) {
    while( true ) {
      if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
        iVar3 = _DAT_80037228;
      }
      else {
        iVar3 = _DAT_8003722c;
      }
      if (((*(uint *)((param_1 & 0xffff) + iVar3) & param_2) == param_3) || (param_4 <= *param_5))
      break;
      sVar2 = (*DAT_802074dc)(10);
      *param_5 = sVar2 + 1;
    }
    bVar1 = *param_5 < param_4;
  }
                    /* WARNING: Treating indirect jump as return */
  return bVar1;
}
