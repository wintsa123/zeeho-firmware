// 功能：功能未能确认；可见对 func_0x000992ec、func_0x000a9800 的调用。
// 名称：FUN_0010a80c
// 地址：0x10a80c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

int FUN_0010a80c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a264 + param_1 * 4);
  uVar1 = func_0x000992ec();
  iVar2 = 1;
  if (0xb < uVar1) {
    if ((uVar1 < 0x12) && (iVar2 = func_0x000a9800(iVar3 + 0x54,0), iVar2 != 0)) {
      iVar2 = 3;
    }
    else {
      iVar2 = func_0x000a9800(iVar3 + 0x54,1);
      iVar2 = (-(uint)(iVar2 == 0) & 0xfffffffc) + 5;
    }
  }
  return iVar2;
}
