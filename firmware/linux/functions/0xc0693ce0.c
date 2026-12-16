// 功能：按用户传入的 id 或 selector+地址查 SA：调 xfrm_state_lookup 或 byaddr，返回状态指针和错误码。
// 名称：xfrm_user_state_lookup.constprop.0
// 地址：0xc0693ce0
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_user_state_lookup_constprop_0(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;

  iVar5 = *(int *)(param_2 + 0x54);
  if (iVar5 == 0) {
    uVar4 = 0;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = *(uint *)(iVar5 + 4);
    uVar3 = *(uint *)(iVar5 + 8);
    uVar4 = uVar2 & uVar3;
  }
  bVar1 = *(byte *)(param_1 + 0x16);
  if (bVar1 == 0xff) {
LAB_c0693d10:
    iVar5 = xfrm_state_lookup(&DAT_c082e2c8,uVar4,param_1,*(undefined4 *)(param_1 + 0x10),bVar1,
                              *(undefined2 *)(param_1 + 0x14));
  }
  else {
    bVar7 = 0x6b < bVar1;
    if (bVar1 != 0x6c) {
      bVar7 = bVar1 != 0x32;
    }
    if (!bVar7 || (bVar1 == 0x6c || bVar1 == 0x33)) goto LAB_c0693d10;
    if ((*(int *)(param_2 + 0x34) == 0) || (iVar5 = *(int *)(param_2 + 0x34) + 4, iVar5 == 0)) {
      uVar6 = 0xffffffea;
      goto LAB_c0693d38;
    }
    iVar5 = xfrm_state_lookup_byaddr
                      (&DAT_c082e2c8,uVar4,param_1,iVar5,bVar1,*(undefined2 *)(param_1 + 0x14),uVar2
                       ,uVar3);
  }
  uVar6 = 0xfffffffd;
  if (iVar5 != 0) {
    return iVar5;
  }
LAB_c0693d38:
  *param_3 = uVar6;
  return 0;
}
