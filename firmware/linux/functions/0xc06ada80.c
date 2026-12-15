// 功能：在 UDPv6 ehash 桶中遍历 socket，用 compute_score 选最佳匹配，支持 reuseport 选择。
// 名称：udp6_lib_lookup2
// 地址：0xc06ada80
// 组件：Linux
// 反编译器：Ghidra 12.2

int udp6_lib_lookup2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined2 param_5,undefined4 param_6,int *param_7,undefined4 param_8)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uStack_38;

  if ((*param_7 == 0) || (iVar4 = *param_7 + -0x18, iVar4 == 0)) {
    return 0;
  }
  uVar8 = 0;
  uVar5 = 0;
  iVar6 = 0;
  iVar7 = -1;
  uStack_38 = 0;
  while( true ) {
    iVar2 = compute_score_constprop_0(iVar4,param_2,param_3,param_4,param_5,param_6);
    uVar3 = uVar5;
    if (iVar2 != iVar7) {
      uVar3 = 0;
    }
    if (iVar7 < iVar2) {
      uVar5 = (*(byte *)(iVar4 + 0x13) & 0x1f) >> 4;
      iVar6 = iVar4;
      iVar7 = iVar2;
      if ((int)((uint)*(byte *)(iVar4 + 0x13) << 0x1b) < 0) {
        uVar5 = 1;
        uStack_38 = 1;
        uVar8 = udp6_ehashfn(param_1,param_4,param_5,param_2,param_3);
        iVar6 = reuseport_select_sock(iVar4,uVar8,param_8,8);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = iVar4;
      }
    }
    else if (uVar3 != 0) {
      uVar5 = 1;
      uStack_38 = uStack_38 + 1;
      uVar1 = (ulonglong)uVar8;
      uVar8 = uVar8 * 0x19660d + 0x3c6ef35f;
      if ((int)(uStack_38 * uVar1 >> 0x20) == 0) {
        iVar6 = iVar4;
      }
    }
    if (*(int *)(iVar4 + 0x18) == 0) break;
    iVar4 = *(int *)(iVar4 + 0x18) + -0x18;
    if (iVar4 == 0) {
      return iVar6;
    }
  }
  return iVar6;
}
