// 功能：IPv6 追加数据入口：首次调用时建立 cork 状态，然后转 __ip6_append_data。
// 名称：ip6_append_data
// 地址：0xc069a1c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_append_data(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                   int param_6,int param_7,int param_8,uint param_9,undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_r12;
  int extraout_r12;
  bool bVar4;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_2c;

  iVar3 = 0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c8);
  }
  if ((param_9 & 0x10) == 0) {
    if (param_1 + 0xd4 == *(int *)(param_1 + 0xd4)) {
      iStack_2c = param_1 + 0x1f8;
      iStack_54 = param_7;
      iStack_58 = param_8;
      iVar1 = ip6_setup_cork(param_1,iStack_2c,iVar3 + 0x68,param_6);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = iStack_2c;
      in_r12 = extraout_r12;
      if (*(int *)(param_6 + 8) != 0) {
        uVar2 = (uint)*(ushort *)(*(int *)(param_6 + 8) + 8);
        param_4 = param_4 + uVar2;
        param_5 = param_5 + uVar2;
      }
    }
    else {
      param_7 = param_1 + 0x218;
      param_5 = 0;
      iVar1 = param_1 + 0x1f8;
    }
    uVar2 = *(uint *)(param_1 + 0xe8) & 0x402000;
    bVar4 = uVar2 != 0x400000;
    if (bVar4) {
      in_r12 = param_1 + 0x18c;
    }
    else {
      uVar2 = *(uint *)(((uint)&iStack_58 & 0xffffe000) + 0xc);
    }
    iStack_3c = param_6;
    if (!bVar4) {
      in_r12 = uVar2 + 0x440;
    }
    iStack_44 = param_5;
    uStack_40 = param_9;
    uStack_38 = param_10;
    iStack_58 = iVar3 + 0x68;
    iStack_54 = in_r12;
    uStack_50 = param_2;
    uStack_4c = param_3;
    iStack_48 = param_4;
    iVar3 = __ip6_append_data(param_1,param_7,param_1 + 0xd4,iVar1);
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
