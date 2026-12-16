// 功能：生成IPv6分片ID：get_random_bytes与siphash_4u64混合地址密钥，经ip_idents_reserve分配并写回ID。
// 名称：__ipv6_select_ident
// 地址：0xc06bed9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ipv6_select_ident(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  uVar7 = *param_2;
  uVar3 = param_2[3];
  uVar5 = param_2[1];
  uVar2 = param_2[2];
  uVar6 = *param_3;
  uVar4 = param_3[1];
  uVar9 = param_3[2];
  uVar8 = param_3[3];
  if ((*(int *)(param_1 + 0x2b8) == 0 && *(int *)(param_1 + 0x2c0) == 0) &&
      (*(int *)(param_1 + 700) == 0 && *(int *)(param_1 + 0x2c4) == 0)) {
    get_random_bytes(param_1 + 0x2b8,0x10);
  }
  uVar2 = siphash_4u64(uVar7,uVar5,uVar2,uVar3,uVar6,uVar4,uVar9,uVar8,param_1 + 0x2b8);
  iVar1 = ip_idents_reserve(uVar2,1);
  if (iVar1 == 0) {
    iVar1 = -0x80000000;
  }
  return iVar1;
}
