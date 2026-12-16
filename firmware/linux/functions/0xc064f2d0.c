// 功能：xfrm policy/state 匹配辅助：按 skb 的路由/dst 信息遍历 xfrm 状态，匹配 SPI、协议、目的地址、reqid 与 reqid 掩码等字段，全部条件命中返回 1 否则 0。
// 名称：match_xfrm_state
// 地址：0xc064f2d0
// 组件：Linux
// 反编译器：Ghidra 12.2

byte match_xfrm_state(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = (uint)*(byte *)((int)param_2 + 0x4a);
  if ((int)(uVar6 << 0x1f) < 0) {
    if (param_3 == 2) {
      if ((bool)(*(byte *)((int)param_2 + 0x4b) & 1) ==
          (((*(uint *)(param_1 + 0x9c) ^ *param_2) & param_2[4]) == 0)) {
        return 0;
      }
    }
    else {
      if (param_3 == 10) {
        uVar7 = param_2[7];
        bVar3 = ((*param_2 ^ *(uint *)(param_1 + 0x9c)) & param_2[4]) == 0;
        bVar4 = ((param_2[1] ^ *(uint *)(param_1 + 0xa0)) & param_2[5]) == 0;
        bVar2 = (param_2[6] & (param_2[2] ^ *(uint *)(param_1 + 0xa4))) == 0;
        bVar1 = ((param_2[3] ^ *(uint *)(param_1 + 0xa8)) & uVar7) == 0;
        if (((bVar3 && bVar4) && bVar2) && bVar1) {
          uVar7 = 1;
        }
        if (((!bVar3 || !bVar4) || !bVar2) || !bVar1) {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0;
      }
      if ((*(byte *)((int)param_2 + 0x4b) & 1) == uVar7) {
        return 0;
      }
    }
  }
  if ((int)(uVar6 << 0x1e) < 0) {
    if (param_3 == 2) {
      if (-((int)((uint)*(byte *)((int)param_2 + 0x4b) << 0x1e) >> 0x1f) ==
          (uint)(((param_2[8] ^ *(uint *)(param_1 + 0x1c)) & param_2[0xc]) == 0)) {
        return 0;
      }
    }
    else {
      if (param_3 == 10) {
        uVar7 = (param_2[0xb] ^ *(uint *)(param_1 + 0x28)) & param_2[0xf];
        bVar3 = ((param_2[8] ^ *(uint *)(param_1 + 0x1c)) & param_2[0xc]) == 0;
        bVar4 = ((*(uint *)(param_1 + 0x20) ^ param_2[9]) & param_2[0xd]) == 0;
        bVar2 = ((*(uint *)(param_1 + 0x24) ^ param_2[10]) & param_2[0xe]) == 0;
        bVar1 = uVar7 == 0;
        if (((bVar3 && bVar4) && bVar2) && bVar1) {
          uVar7 = 1;
        }
        if (((!bVar3 || !bVar4) || !bVar2) || !bVar1) {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0;
      }
      if (-((int)((uint)*(byte *)((int)param_2 + 0x4b) << 0x1e) >> 0x1f) == uVar7) {
        return 0;
      }
    }
  }
  if (((((int)(uVar6 << 0x1d) < 0) &&
       ((uint)((char)param_2[0x12] == *(char *)(param_1 + 0x30)) ==
        -((int)((uint)*(byte *)((int)param_2 + 0x4b) << 0x1d) >> 0x1f))) ||
      (((int)(uVar6 << 0x1c) < 0 &&
       ((uint)(*(char *)((int)param_2 + 0x49) == *(char *)(param_1 + 0x94)) ==
        -((int)((uint)*(byte *)((int)param_2 + 0x4b) << 0x1c) >> 0x1f))))) ||
     (((int)(uVar6 << 0x1b) < 0 &&
      ((uint)(param_2[0x10] == *(uint *)(param_1 + 0x2c)) ==
       -((int)((uint)*(byte *)((int)param_2 + 0x4b) << 0x1b) >> 0x1f))))) {
    return 0;
  }
  if (-1 < (int)(uVar6 << 0x1a)) {
    return 1;
  }
  bVar5 = (byte)((*(byte *)((int)param_2 + 0x4b) & 0x3f) >> 5);
  if (param_2[0x11] == *(uint *)(param_1 + 0x90)) {
    bVar5 = bVar5 ^ 1;
  }
  return bVar5;
}
