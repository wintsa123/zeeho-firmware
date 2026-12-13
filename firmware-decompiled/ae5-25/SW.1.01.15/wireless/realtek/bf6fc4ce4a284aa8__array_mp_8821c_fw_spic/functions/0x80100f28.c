// 功能：功能未能确认；可见对 func_0x8003502c 的调用。
// 名称：FUN_80100f28
// 地址：0x80100f28
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80100f28(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [24];

  local_2c = _DAT_800370fc;
  local_28 = _DAT_80037100;
  iVar2 = FUN_80032b0c(auStack_24,0x800370ec,0x10);
  iVar2 = *(int *)(iVar2 + 0x70e8);
  local_30 = iVar2;
  uVar3 = FUN_80030db8();
  iVar2 = iVar2 * 0x200;
  iVar4 = FUN_80032af8((undefined1 *)(iVar2 + -0x7fdf7b64),0,0x200);
  if (*(char *)(iVar4 + -0x775b) == '\0') {
    iVar4 = 1;
    FUN_80030aac(&DAT_802088d0);
    if (iVar4 == 0) goto LAB_80100f96;
  }
  else {
LAB_80100f96:
    if ((DAT_802088d0 & 2) != 0) {
      uVar1 = 0;
      goto LAB_80100faa;
    }
  }
  uVar1 = 5;
LAB_80100faa:
  *(undefined1 *)(iVar2 + -0x7fdf7b64) = uVar1;
  *(undefined1 *)(iVar2 + -0x7fdf7b63) = 0x80;
  *(undefined1 *)(iVar2 + -0x7fdf7b61) = 1;
  *(undefined1 *)(iVar2 + -0x7fdf7b60) = 0x1f;
  FUN_80032b0c(iVar2 + -0x7fdf7b5d,&local_2c,8);
  FUN_80032b0c(iVar2 + -0x7fdf7b5d,auStack_24,0x10);
  FUN_80032b0c(uVar3,&local_30,4);
  func_0x8003502c();
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
