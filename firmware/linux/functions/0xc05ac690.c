// 功能：释放块转换设备引用：持锁减少 kref，计数归零时调用 blktrans_dev_release 释放资源。
// 名称：blktrans_dev_put
// 地址：0xc05ac690
// 组件：Linux
// 反编译器：Ghidra 12.2

void blktrans_dev_put(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  mutex_lock(&DAT_c0822eb0);
  piVar2 = (int *)(param_1 + 0x30);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    blktrans_dev_release();
  }
  mutex_unlock(&DAT_c0822eb0);
  return;
}
