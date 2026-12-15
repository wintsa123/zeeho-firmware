// 功能：读取 mtd_device。
// 名称：get_mtd_device
// 地址：0xc05a8400
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint get_mtd_device(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iStack_14;

  mutex_lock(&DAT_c0822c98);
  if (param_2 == 0xffffffff) {
    iStack_14 = 0;
    uVar1 = idr_get_next(&DAT_c0849ae0,&iStack_14);
    while (uVar1 != 0) {
      if (param_1 == uVar1) goto LAB_c05a844c;
      iStack_14 = *(int *)(uVar1 + 0x3c) + 1;
      uVar1 = idr_get_next(&DAT_c0849ae0,&iStack_14);
    }
  }
  else if (-1 < (int)param_2) {
    if ((_DAT_c0849ae0 == (uint *)0x0) || ((param_2 & 0xffffff00) != *_DAT_c0849ae0)) {
      uVar1 = idr_find_slowpath(&DAT_c0849ae0,param_2);
    }
    else {
      uVar1 = _DAT_c0849ae0[(param_2 & 0xff) + 2];
    }
    if ((param_1 == 0 || param_1 == uVar1) && (uVar1 != 0)) {
LAB_c05a844c:
      uVar2 = __get_mtd_device(uVar1);
      if (uVar2 != 0) {
        uVar1 = uVar2;
      }
      goto LAB_c05a849a;
    }
  }
  uVar1 = 0xffffffed;
LAB_c05a849a:
  mutex_unlock(&DAT_c0822c98);
  return uVar1;
}
