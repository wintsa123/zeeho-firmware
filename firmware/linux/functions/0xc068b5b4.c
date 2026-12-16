// 功能：展开策略结果：读取首策略动作/模板数，若后续策略带冲突标记则把模板数置为 -1。
// 名称：xfrm_expand_policies.constprop.0
// 地址：0xc068b5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm_expand_policies_constprop_0(uint *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  if ((*param_2 == 0) || (uVar2 = *param_1, uVar2 == 0)) {
    *param_2 = 0;
    *param_3 = 0;
    return 0;
  }
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  *param_3 = (uint)*(byte *)(uVar2 + 0x117);
  if (0 < *param_2) {
    param_1 = param_1 + -1;
    iVar1 = 0;
    do {
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
      if (*(char *)(*param_1 + 0x115) != '\0') {
        *param_3 = 0xffffffff;
        return 0;
      }
    } while (*param_2 != iVar1);
  }
  return 0;
}
