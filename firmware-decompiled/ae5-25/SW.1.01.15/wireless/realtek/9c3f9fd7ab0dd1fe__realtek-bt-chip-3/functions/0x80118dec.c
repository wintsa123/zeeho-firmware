// 功能：功能未能确认；检查条件 param_2 == 6。
// 名称：FUN_80118dec
// 地址：0x80118dec
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

bool FUN_80118dec(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 6) {
    iVar1 = (uint)*(byte *)(DAT_80118e24 + 0x47) * 0x30;
  }
  else {
    iVar1 = (uint)*(byte *)(DAT_80118e24 + 0x47) * 0x40 + 0x90;
  }
  iVar1 = (*DAT_80118e2c)(DAT_80118e28 + iVar1,param_1,param_2 << 2);
                    /* WARNING: Treating indirect jump as return */
  return iVar1 == 0;
}
