// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：FUN_00f3963c
// 地址：0xf3963c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f3963c(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint local_28;
  uint uStack_24;

  uVar4 = 0;
  uVar6 = 0;
  local_28 = param_3;
  uStack_24 = param_4;
  while( true ) {
    if (param_5 <= uVar6) {
      if (uVar6 != param_5) {
        *param_6 = (param_5 + *param_6) - uVar6;
      }
      return uVar4;
    }
    bVar7 = *(uint *)(param_1 + 0xc) <= uStack_24;
    if (uStack_24 == *(uint *)(param_1 + 0xc)) {
      bVar7 = *(uint *)(param_1 + 8) <= local_28;
    }
    if (bVar7) break;
    uVar3 = *(int *)(param_1 + 0x10) - 1;
    uVar2 = uVar3 & local_28;
    uVar5 = *(int *)(param_1 + 0x10) - uVar2;
    iVar1 = FUN_00f37924(param_1,uVar2,local_28 & ~uVar3,uStack_24);
    if (iVar1 == 0) {
      uVar6 = uVar6 + uVar5;
    }
    else {
      uVar4 = 1;
    }
    bVar7 = CARRY4(local_28,uVar5);
    local_28 = local_28 + uVar5;
    uStack_24 = uStack_24 + bVar7;
    *param_6 = *param_6 + uVar5;
  }
  return 0xffffffff;
}
