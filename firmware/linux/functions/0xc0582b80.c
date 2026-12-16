// 功能：向 component 匹配表追加一项：必要时通过 devres 分配匹配容器、扩容数组并写入 comparator/release/data。
// 名称：component_match_add_release
// 地址：0xc0582b80
// 组件：Linux
// 反编译器：Ghidra 12.2

void component_match_add_release
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  if (piVar2 < (int *)0xfffff001) {
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)devres_alloc_node(0xc0582511,0xc,0x24000c0,0xffffffff);
      if (piVar2 == (int *)0x0) {
        *param_2 = -0xc;
        return;
      }
      devres_add(param_1,piVar2);
      *param_2 = (int)piVar2;
    }
    iVar1 = piVar2[1];
    if (iVar1 == *piVar2) {
      iVar1 = component_match_realloc_constprop_0(piVar2,iVar1 + 0x10);
      if (iVar1 != 0) {
        *param_2 = iVar1;
        return;
      }
      iVar1 = piVar2[1];
    }
    *(undefined4 *)(iVar1 * 0x14 + piVar2[2] + 4) = param_4;
    *(undefined4 *)(piVar2[1] * 0x14 + piVar2[2] + 8) = param_3;
    *(undefined4 *)(piVar2[2] + piVar2[1] * 0x14) = param_5;
    *(undefined4 *)(piVar2[1] * 0x14 + piVar2[2] + 0xc) = 0;
    piVar2[1] = piVar2[1] + 1;
  }
  return;
}
