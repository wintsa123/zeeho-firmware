// 功能：在指定接口上确认地址：遍历 ifa_list，按范围、子网匹配与 scope 条件查找给定地址/目标地址是否配置在本接口，返回匹配地址或 0。
// 名称：confirm_addr_indev
// 地址：0xc0677974
// 组件：Linux
// 反编译器：Ghidra 12.2

uint confirm_addr_indev(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
LAB_c0677a00:
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    uVar3 = 0;
    do {
      uVar4 = uVar3;
      if (uVar1 == 0) goto LAB_c06779a0;
      uVar4 = uVar1;
      if (uVar3 == 0) {
LAB_c06779b6:
        uVar1 = uVar4;
        if (param_3 != 0) goto LAB_c06779e2;
LAB_c06779b8:
        if (param_2 == 0) {
          if (uVar1 != 0) {
            return uVar1;
          }
          iVar2 = *(int *)(iVar2 + 8);
          uVar4 = 1;
          if (iVar2 != 0) goto LAB_c06779a0;
          return 0;
        }
        if (((param_2 ^ *(uint *)(iVar2 + 0x1c)) & *(uint *)(iVar2 + 0x20)) != 0) goto LAB_c06779ec;
        if (uVar1 == 0) goto LAB_c0677a1a;
        if (param_3 != 0) {
          return uVar1;
        }
        if (((*(uint *)(iVar2 + 0x1c) ^ uVar1) & *(uint *)(iVar2 + 0x20)) == 0) {
          return uVar1;
        }
        if ((int)(uint)*(byte *)(iVar2 + 0x28) <= param_4) {
          return *(uint *)(iVar2 + 0x18);
        }
        uVar3 = 0;
      }
LAB_c0677984:
      iVar2 = *(int *)(iVar2 + 8);
    } while (iVar2 != 0);
    if (uVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
LAB_c0677a1a:
  iVar2 = *(int *)(iVar2 + 8);
  uVar4 = 1;
  if (iVar2 == 0) {
    return 0;
  }
LAB_c06779a0:
  while (uVar1 = *(uint *)(iVar2 + 0x18), param_3 != 0 && uVar1 != param_3) {
    if (uVar4 == 0) goto LAB_c06779e2;
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 == 0) goto LAB_c0677a00;
  }
  if ((int)(uint)*(byte *)(iVar2 + 0x28) <= param_4) {
    bVar5 = uVar4 != 0;
    uVar4 = uVar1;
    if (bVar5) {
      return uVar1;
    }
    goto LAB_c06779b6;
  }
  if (uVar4 != 0) goto LAB_c06779f2;
  if (param_3 == 0) {
    if (param_2 != 0) goto LAB_c0677a10;
    uVar3 = 1;
    uVar1 = 0;
    goto LAB_c0677984;
  }
LAB_c06779e2:
  uVar1 = uVar4;
  if (((*(uint *)(iVar2 + 0x1c) ^ param_3) & *(uint *)(iVar2 + 0x20)) != 0) {
LAB_c06779ec:
    uVar3 = 0;
    goto LAB_c0677984;
  }
  goto LAB_c06779b8;
LAB_c0677a10:
  if (((*(uint *)(iVar2 + 0x1c) ^ param_2) & *(uint *)(iVar2 + 0x20)) != 0) {
LAB_c06779f2:
    uVar1 = 0;
    uVar3 = uVar4;
    goto LAB_c0677984;
  }
  goto LAB_c0677a1a;
}
