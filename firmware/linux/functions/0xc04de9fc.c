// 功能：在请求页与用户 iovec 之间搬运一段数据：按页内偏移计算内核地址并用 mmiocpy 拷贝，方向由拷贝状态决定，完成后扣减剩余长度。
// 名称：fuse_copy_do
// 地址：0xc04de9fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t fuse_copy_do(int *param_1,int *param_2,uint *param_3)

{
  void *__src;
  int iVar1;
  int iVar2;
  uint __n;
  undefined1 auStack_98 [128];

  iVar1 = param_1[7];
  __n = *param_3;
  if ((uint)param_1[8] <= *param_3) {
    __n = param_1[8];
  }
  iVar2 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  __src = (void *)((iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_1[9]);
  if (*param_1 == 0) {
    mmiocpy((void *)*param_2,__src,__n);
  }
  else {
    mmiocpy(__src,(void *)*param_2,__n);
  }
  iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  *param_2 = *param_2 + __n;
  *param_3 = *param_3 - __n;
  param_1[8] = param_1[8] - __n;
  param_1[9] = param_1[9] + __n;
  return __n;
}
