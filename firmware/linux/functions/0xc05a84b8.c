// 功能：读取 mtd_device_nm。
// 名称：get_mtd_device_nm
// 地址：0xc05a84b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_mtd_device_nm(char *param_1)

{
  int iVar1;
  int iVar2;
  int iStack_14;

  mutex_lock(&DAT_c0822c98);
  iStack_14 = 0;
  iVar1 = idr_get_next(&DAT_c0849ae0,&iStack_14);
  if (iVar1 != 0) {
    do {
      iVar2 = strcmp(param_1,*(char **)(iVar1 + 0x38));
      if (iVar2 == 0) {
        iVar2 = __get_mtd_device(iVar1);
        if (iVar2 != 0) {
          iVar1 = iVar2;
        }
        goto LAB_c05a8514;
      }
      iStack_14 = *(int *)(iVar1 + 0x3c) + 1;
      iVar1 = idr_get_next(&DAT_c0849ae0,&iStack_14);
    } while (iVar1 != 0);
  }
  iVar1 = -0x13;
LAB_c05a8514:
  mutex_unlock(&DAT_c0822c98);
  return iVar1;
}
