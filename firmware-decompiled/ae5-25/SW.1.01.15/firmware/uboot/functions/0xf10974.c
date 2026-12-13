// 功能：功能未能确认；可见返回表达式 iVar2 << 10。
// 名称：FUN_00f10974
// 地址：0xf10974
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f10974(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = FUN_00f58ca8(param_1,param_2,0);
  bVar1 = *(byte *)*param_2;
  if (bVar1 != 0x4d) {
    if (bVar1 < 0x4e) {
      if (bVar1 != 0x47) {
        if (bVar1 != 0x4b) {
          return iVar2;
        }
        goto LAB_00f109dc;
      }
    }
    else {
      if (bVar1 == 0x6b) goto LAB_00f109dc;
      if (bVar1 == 0x6d) goto LAB_00f109d0;
      if (bVar1 != 0x67) {
        return iVar2;
      }
    }
    iVar2 = iVar2 << 10;
  }
LAB_00f109d0:
  iVar2 = iVar2 << 10;
LAB_00f109dc:
  *param_2 = (byte *)*param_2 + 1;
  return iVar2 << 10;
}
