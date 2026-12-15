// 功能：获取 IPv6 套接字本地/对端地址：判断地址类型，填充 sockaddr_in6 的 addr、port、scope_id。
// 名称：inet6_getname
// 地址：0xc0697b18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_getname(int param_1,undefined2 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x14);
  puVar6 = (undefined4 *)0x0;
  if ((1 << *(sbyte *)(iVar7 + 0x12) & 0xffffefbfU) != 0) {
    puVar6 = *(undefined4 **)(iVar7 + 0x1c8);
  }
  *param_2 = 10;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (param_4 == 0) {
    if (((*(int *)(iVar7 + 0x34) == 0 && *(int *)(iVar7 + 0x38) == 0) && *(int *)(iVar7 + 0x3c) == 0
        ) && *(int *)(iVar7 + 0x40) == 0) {
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
    }
    else {
      uVar1 = *(undefined4 *)(iVar7 + 0x34);
      uVar2 = *(undefined4 *)(iVar7 + 0x38);
      uVar4 = *(undefined4 *)(iVar7 + 0x3c);
      uVar5 = *(undefined4 *)(iVar7 + 0x40);
    }
    *(undefined4 *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 6) = uVar2;
    *(undefined4 *)(param_2 + 8) = uVar4;
    *(undefined4 *)(param_2 + 10) = uVar5;
    param_2[1] = *(undefined2 *)(iVar7 + 0x1d4);
LAB_c0697b76:
    uVar1 = *(undefined4 *)(iVar7 + 0x14);
    uVar3 = __ipv6_addr_type(param_2 + 4);
    if (((int)(uVar3 << 0x1a) < 0) ||
       ((uVar2 = 0, (uVar3 & 2) != 0 && (uVar2 = 0, (uVar3 & 0x30) != 0)))) {
      uVar2 = uVar1;
    }
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    *param_3 = 0x1c;
  }
  else {
    if (*(short *)(iVar7 + 0xc) != 0) {
      if (param_4 == 1) {
        uVar3 = 0x84 >> *(sbyte *)(iVar7 + 0x12) & 1;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        param_2[1] = *(short *)(iVar7 + 0xc);
        uVar1 = *(undefined4 *)(iVar7 + 0x28);
        uVar2 = *(undefined4 *)(iVar7 + 0x2c);
        uVar4 = *(undefined4 *)(iVar7 + 0x30);
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar7 + 0x24);
        *(undefined4 *)(param_2 + 6) = uVar1;
        *(undefined4 *)(param_2 + 8) = uVar2;
        *(undefined4 *)(param_2 + 10) = uVar4;
        if ((int)((uint)*(byte *)((int)puVar6 + 0x3e) << 0x1e) < 0) {
          *(undefined4 *)(param_2 + 2) = puVar6[10];
        }
        goto LAB_c0697b76;
      }
    }
    uVar1 = 0xffffff95;
  }
  return uVar1;
}
