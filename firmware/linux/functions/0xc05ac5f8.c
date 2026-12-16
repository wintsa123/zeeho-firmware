// 功能：获取块转换设备引用：持锁增加 blktrans_dev 的 kref 引用并返回对象。
// 名称：blktrans_dev_get
// 地址：0xc05ac5f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int blktrans_dev_get(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  mutex_lock(&DAT_c0822eb0);
  iVar4 = *(int *)(param_1 + 0x210);
  if (iVar4 != 0) {
    piVar3 = (int *)(iVar4 + 0x30);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347fe == '\0')) {
      DAT_c08347fe = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
  }
  mutex_unlock(&DAT_c0822eb0);
  return iVar4;
}
