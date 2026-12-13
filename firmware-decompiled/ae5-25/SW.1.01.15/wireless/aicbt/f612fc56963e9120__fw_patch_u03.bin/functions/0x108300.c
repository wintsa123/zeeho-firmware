// 功能：功能未能确认；可见对 func_0x00082794 的调用。
// 名称：FUN_00108300
// 地址：0x108300
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00108300(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar2 = func_0x00082794(param_2);
  uVar3 = 2;
  if (iVar2 != 0) {
    uVar1 = param_1[1];
    uVar3 = 0x12;
    if (((uVar1 & 0xf0) == 0) && (uVar3 = 0x11, (uVar1 & 10) == 0)) {
      *(ushort *)(iVar4 + 0x22) = uVar1;
      if (*(char *)(iVar4 + 0x36) == '\0') {
        *(ushort *)(iVar4 + 0x22) = uVar1 & 0xfffe;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  FUN_00107f04(param_3,uVar3,*param_1);
  return 0;
}
