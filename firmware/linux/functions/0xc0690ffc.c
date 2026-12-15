// 功能：ESN 重放复查：收到错误后重新调用 xfrm_replay_check_esn 并处理返回码。
// 名称：xfrm_replay_recheck_esn
// 地址：0xc0690ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_replay_recheck_esn(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (*(char *)(param_1 + 0x99) < '\0') {
    iVar3 = *(int *)(param_1 + 0x128);
    uVar5 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
            param_3 >> 0x18;
    uVar2 = *(uint *)(iVar3 + 0x10);
    uVar4 = (*(uint *)(iVar3 + 8) + 1) - *(int *)(iVar3 + 0x14);
    if (*(uint *)(iVar3 + 8) < *(int *)(iVar3 + 0x14) - 1U) {
      if (uVar4 <= uVar5) {
        uVar2 = uVar2 - 1;
        uVar2 = uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
        goto LAB_c0691032;
      }
    }
    else if (uVar5 < uVar4) {
      uVar2 = uVar2 + 1;
    }
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
  }
  else {
    uVar2 = 0;
  }
LAB_c0691032:
  if (*(uint *)(param_2 + 0x38) == uVar2) {
    uVar1 = xfrm_replay_check_esn();
    return uVar1;
  }
  *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + 1;
  return 0xffffffea;
}
