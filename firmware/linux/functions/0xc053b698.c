// 功能：复制一个 iov_iter：用 kmemdup 复制 iovec 数组（超过内联数时），再把字段复制到新迭代器并返回 0，失败返回错误。
// 名称：dup_iter
// 地址：0xc053b698
// 组件：Linux
// 反编译器：Ghidra 12.2

int dup_iter(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  iVar1 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = iVar1;
  iVar1 = *param_1;
  if (iVar1 << 0x1c < 0) {
    warn_slowpath_null("lib/iov_iter.c",0x4b0,iVar1 << 0x1c,iVar1,param_4);
    return 0;
  }
  if (iVar1 << 0x1d < 0) {
    iVar1 = kmemdup(param_1[3],param_1[4] * 0xc,param_3);
    param_1[3] = iVar1;
    return iVar1;
  }
  iVar1 = kmemdup(param_1[3],param_1[4] << 3,param_3);
  param_1[3] = iVar1;
  return iVar1;
}
