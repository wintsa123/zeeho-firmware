// 功能：VFAT 大小写敏感比较回调：去除双方尾部点号后比较长度并用 strncmp 比对，不同返回 true。
// 名称：vfat_cmp
// 地址：0xc04dc2ac
// 组件：Linux
// 反编译器：Ghidra 12.2

bool vfat_cmp(undefined4 param_1,size_t param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  size_t __n;

  pcVar2 = *(char **)(param_4 + 8) + *(size_t *)(param_4 + 4);
  __n = *(size_t *)(param_4 + 4);
  while ((__n != 0 && (pcVar2 = pcVar2 + -1, *pcVar2 == '.'))) {
    __n = __n - 1;
  }
  pcVar2 = param_3 + param_2;
  while ((param_2 != 0 && (pcVar2 = pcVar2 + -1, *pcVar2 == '.'))) {
    param_2 = param_2 - 1;
  }
  if (__n == param_2) {
    iVar1 = strncmp(*(char **)(param_4 + 8),param_3,__n);
    return iVar1 != 0;
  }
  return true;
}
