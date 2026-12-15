// 功能：检查诊断记录是否符合当前筛选条件，先匹配偏移 11 的标志，再检查描述符、类别和配置条件，供计数和迭代共用。
// 名称：FUN_08013178
// 地址：0x8013178
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08013178(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if ((DAT_20000748 != 0) && ((*(byte *)((int)param_1 + 0xb) & DAT_20000748) == 0)) {
    return false;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_080130ba(DAT_20000749,iVar3);
    bVar1 = false;
    if (iVar2 != 0) {
      if (DAT_2000074a == *(char *)(*(int *)(iVar3 + 4) + 1)) {
        if (DAT_2000074b < 2) {
          bVar1 = true;
          if (DAT_2000074d != '\x01') {
            bVar1 = DAT_2000074b == 0;
          }
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
      }
    }
  }
  return bVar1;
}
