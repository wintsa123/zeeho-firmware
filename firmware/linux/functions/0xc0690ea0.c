// 功能：位图重放检查：用前向窗口位图检测重复/过时序号，必要时返回重放错误。
// 名称：xfrm_replay_check_bmp
// 地址：0xc0690ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_replay_check_bmp(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(param_1 + 0x128);
  uVar3 = *(uint *)(iVar4 + 0x14);
  if (uVar3 == 0) {
    return 0;
  }
  uVar5 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
          param_3 >> 0x18;
  if (param_3 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar2 = *(uint *)(iVar4 + 8);
    if (uVar2 < uVar5) {
      uVar1 = 0;
    }
    else if (uVar2 - uVar5 < uVar3) {
      __aeabi_uidivmod(uVar2 - 1,uVar3);
      if (extraout_r1 < uVar2 - uVar5) {
        uVar5 = (uVar3 - uVar2) + extraout_r1 + uVar5;
      }
      else {
        __aeabi_uidivmod((extraout_r1 - uVar2) + uVar5,uVar3);
        uVar5 = extraout_r1_00;
      }
      if ((1 << (uVar5 & 0x1f) & *(uint *)(iVar4 + ((uVar5 >> 5) + 6) * 4)) == 0) {
        return 0;
      }
      uVar1 = 0xffffffea;
      *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
    }
    else {
      uVar1 = 0xffffffea;
      *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
    }
  }
  return uVar1;
}
