// 功能：检查候选 SA 是否匹配查找条件：比较 family、选择器、SPI 等并决定是否采用。
// 名称：xfrm_state_look_at.constprop.0
// 地址：0xc068fba8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_state_look_at_constprop_0
               (int param_1,undefined4 param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  bool bVar3;

  uVar1 = (uint)*(byte *)(param_1 + 0x84);
  if (uVar1 == 2) {
    if ((*(short *)(param_1 + 0x5c) != 0) &&
       (iVar2 = xfrm_selector_match(param_1 + 0x34), iVar2 == 0)) {
      return;
    }
    iVar2 = *param_3;
    if ((iVar2 == 0) || (*(byte *)(param_1 + 0x85) < *(byte *)(iVar2 + 0x85))) {
LAB_c068fbdc:
      *param_3 = param_1;
      return;
    }
    if (*(byte *)(iVar2 + 0x85) == *(byte *)(param_1 + 0x85)) {
      bVar3 = *(uint *)(param_1 + 0x184) <= *(uint *)(iVar2 + 0x184);
      if (*(uint *)(iVar2 + 0x184) == *(uint *)(param_1 + 0x184)) {
        bVar3 = *(uint *)(param_1 + 0x180) <= *(uint *)(iVar2 + 0x180);
      }
      if (!bVar3) goto LAB_c068fbdc;
    }
  }
  else if (uVar1 == 1) {
    *param_4 = 1;
  }
  else if ((uVar1 - 3 < 2) &&
          (iVar2 = xfrm_selector_match(param_1 + 0x34,param_2,*(undefined2 *)(param_1 + 0x5c),
                                       param_4,param_4), iVar2 != 0)) {
    *param_5 = 0xfffffffd;
    return;
  }
  return;
}
