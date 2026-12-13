// 功能：功能未能确认；可见将 param_2 写入 *_DAT_8003e34c 的操作。
// 名称：FUN_8010a2dc
// 地址：0x8010a2dc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010a2dc(char param_1,byte param_2,byte param_3)

{
  int iVar1;
  byte bVar2;

  bVar2 = DAT_80206907;
  if ((param_3 == 0x53) || (bVar2 = param_2, param_1 == '\0')) {
    *_DAT_8003e34c = DAT_80206906 | bVar2;
    goto LAB_8010a376;
  }
  if (param_3 == 0x47) {
LAB_8010a346:
    param_2 = DAT_80206906 | param_2;
  }
  else {
    if (param_3 < 0x48) {
      if ((param_3 != 0x17) && (param_3 != 0x44)) {
        bVar2 = param_3 ^ 1;
        goto LAB_8010a344;
      }
      goto LAB_8010a346;
    }
    if (param_3 == 0x4c) goto LAB_8010a346;
    if (param_3 < 0x4d) {
      bVar2 = param_3 ^ 0x49;
    }
    else {
      if (param_3 == 0x4e) goto LAB_8010a346;
      bVar2 = param_3 ^ 0x51;
    }
LAB_8010a344:
    if (bVar2 == 0) goto LAB_8010a346;
    iVar1 = FUN_8003a2ac();
    param_2 = *(byte *)(iVar1 + 0x6906) | *(byte *)(iVar1 + 0x6907);
  }
  *_DAT_8003e34c = param_2;
LAB_8010a376:
  DAT_802042fa = param_3;
  *_DAT_8003e868 = param_3;
                    /* WARNING: Treating indirect jump as return */
  return;
}
