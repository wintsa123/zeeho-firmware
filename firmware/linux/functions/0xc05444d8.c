// 功能：把 netlink 字符串属性复制到目标缓冲区（最多 size-1 字节）并补 NUL，返回属性中字符串长度，目标空间不足时截断。
// 名称：nla_strlcpy
// 地址：0xc05444d8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nla_strlcpy(void *param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  size_t __n;

  uVar2 = *param_2 - 4;
  if ((uVar2 != 0) && (uVar1 = *param_2 - 5, *(char *)((int)(param_2 + 2) + uVar1) == '\0')) {
    uVar2 = uVar1;
  }
  if (param_3 != 0) {
    if (uVar2 < param_3) {
      __n = uVar2;
    }
    else {
      __n = param_3 - 1;
    }
    __memzero(param_1);
    mmiocpy(param_1,param_2 + 2,__n);
  }
  return uVar2;
}
