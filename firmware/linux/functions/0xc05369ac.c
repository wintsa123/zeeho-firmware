// 功能：复制匹配到的 token 文本到新分配的内存（带最大长度限制）
// 名称：match_strdup
// 地址：0xc05369ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int match_strdup(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (param_1[1] - *param_1) + 1;
  iVar1 = __kmalloc(iVar2,0x24000c0);
  if (iVar1 != 0) {
    match_strlcpy(iVar1,param_1,iVar2);
  }
  return iVar1;
}
