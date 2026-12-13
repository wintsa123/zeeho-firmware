// 功能：功能未能确认；可见对 func_0x80036c74、func_0x80036b80 的调用。
// 名称：FUN_80106c8c
// 地址：0x80106c8c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80106c8c(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;

  if (0x18006e04 < (uint)(param_2 + param_1)) {
    return 0;
  }
  iVar1 = func_0x80036c74(param_1,param_2,0x4087cac3);
  if (iVar1 == 0) {
LAB_80106cf6:
    iVar1 = func_0x80036c74(param_1,param_2,_DAT_80037238);
    if (iVar1 == 0) goto LAB_80106d3e;
    if (iVar1 != 0) {
      func_0x80036b80(param_1,iVar1,param_3,param_4);
      goto LAB_80106d3e;
    }
  }
  else {
    iVar1 = func_0x80036c74(param_1,iVar1,_DAT_80037238);
    if (iVar1 == 0) {
LAB_80106ce4:
      if (param_3 != 0) {
        func_0x80036b80(FUN_80030000 + param_1,0x7ffd0000,FUN_80030000 + param_3,param_4);
        goto LAB_80106cf6;
      }
    }
    else if (iVar1 != 0) {
      func_0x80036b80(param_1,iVar1,param_3,param_4);
      goto LAB_80106ce4;
    }
  }
  param_3 = 0;
LAB_80106d3e:
                    /* WARNING: Treating indirect jump as return */
  return param_3;
}
