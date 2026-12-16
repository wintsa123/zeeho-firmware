// 功能：ESN 重放检查：结合 64 位序号与状态高位，检查窗口和溢出后判断接受性。
// 名称：xfrm_replay_check_esn
// 地址：0xc0690f34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_replay_check_esn(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar6 = *(int *)(param_1 + 0x128);
  uVar4 = *(uint *)(iVar6 + 0x14);
  if (uVar4 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(iVar6 + 8);
  uVar7 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
          param_3 >> 0x18;
  uVar1 = (uVar5 + 1) - uVar4;
  if (param_3 == 0) {
    uVar8 = uVar5;
    if (*(int *)(iVar6 + 0x10) == 0) {
      if (uVar5 < uVar4 - 1) {
        return 0xffffffea;
      }
    }
    else {
      uVar3 = uVar4 - 1;
      if (uVar5 < uVar3) goto LAB_c0690f96;
    }
LAB_c0690f58:
    bVar2 = uVar7 < uVar1 || uVar5 < uVar7;
  }
  else {
    uVar8 = uVar5 - uVar7;
    if (uVar4 - 1 <= uVar5) goto LAB_c0690f58;
    bVar2 = uVar7 < uVar1 && uVar5 < uVar7;
  }
  uVar3 = 0;
  if (bVar2) {
    return 0;
  }
LAB_c0690f96:
  if (uVar4 <= uVar8) {
    *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
    return 0xffffffea;
  }
  __aeabi_uidivmod(uVar5 - 1,uVar4,param_3,uVar3,param_4);
  if (extraout_r1 < uVar8) {
    uVar7 = extraout_r1 + (uVar4 - uVar5) + uVar7;
  }
  else {
    __aeabi_uidivmod((extraout_r1 - uVar5) + uVar7,uVar4);
    uVar7 = extraout_r1_00;
  }
  if ((1 << (uVar7 & 0x1f) & *(uint *)(iVar6 + ((uVar7 >> 5) + 6) * 4)) == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
  return 0xffffffea;
}
