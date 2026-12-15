// 功能：释放rt_fibinfo对象：销毁其关联的路由dst并释放该结构。
// 名称：rt_fibinfo_free
// 地址：0xc067de68
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_fibinfo_free(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  if ((*(short *)(iVar1 + 0x36) < 1) &&
     ((*(int *)(iVar1 + 0x40) != 0 || (iVar1 = dst_destroy(), iVar1 != 0)))) {
    __dst_free();
    return;
  }
  return;
}
