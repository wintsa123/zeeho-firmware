// 功能：查询 RSS 哈希/流分类规则：拷贝命令结构，调用驱动 get_rxnfc，按规则类型分配缓冲并回写结果和规则数组。
// 名称：ethtool_get_rxnfc
// 地址：0xc062acd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_get_rxnfc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  int aiStack_d8 [46];
  uint uStack_20;

  piVar2 = aiStack_d8;
  iVar6 = *(int *)(param_1 + 0x134);
  if (*(int *)(iVar6 + 0x74) == 0) {
    return 0xffffffa1;
  }
  uVar3 = *(uint *)(((uint)aiStack_d8 & 0xffffe000) + 8);
  if (param_2 == 0x29) {
    uVar5 = 0x10;
  }
  else {
    uVar5 = 0xc0;
  }
  if (!CARRY4(param_3,uVar5) && param_3 + uVar5 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
LAB_c062adc2:
    __memzero(piVar2,uVar5);
    return 0xfffffff2;
  }
  uVar3 = arm_copy_from_user(aiStack_d8,param_3,uVar5);
  if (uVar3 != 0) {
    piVar2 = (int *)((int)aiStack_d8 + (uVar5 - uVar3));
    uVar5 = uVar3;
    goto LAB_c062adc2;
  }
  iVar1 = 0;
  if (((aiStack_d8[0] == 0x30) && (iVar1 = 0, uStack_20 != 0)) &&
     ((0x100000 < uStack_20 || (iVar1 = __kmalloc(uStack_20 << 2,0x24280c0), iVar1 == 0)))) {
    return 0xfffffff4;
  }
  lVar7 = (**(code **)(iVar6 + 0x74))(param_1,aiStack_d8,iVar1);
  uVar3 = (uint)((ulonglong)lVar7 >> 0x20);
  if ((int)lVar7 < 0) goto LAB_c062ad50;
  uVar4 = *(uint *)(((uint)aiStack_d8 & 0xffffe000) + 8);
  if (!CARRY4(param_3,uVar5) && param_3 + uVar5 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    uVar8 = arm_copy_to_user(param_3,aiStack_d8,uVar5);
    uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      if (iVar1 != 0) {
        param_3 = param_3 + 0xbc;
        uVar4 = *(uint *)(((uint)aiStack_d8 & 0xffffe000) + 8);
        uStack_20 = uStack_20 * 4;
        uVar5 = param_3 + uStack_20;
        uVar3 = uVar5;
        if (!CARRY4(param_3,uStack_20)) {
          uVar3 = (uVar5 - uVar4) - 1;
        }
        uVar8 = CONCAT44(uVar3,uStack_20);
        if (!CARRY4(param_3,uStack_20) && uVar5 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          uVar8 = arm_copy_to_user(param_3,iVar1);
        }
        uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) goto LAB_c062ad4c;
      }
      lVar7 = (ulonglong)uVar3 << 0x20;
      goto LAB_c062ad50;
    }
  }
LAB_c062ad4c:
  lVar7 = CONCAT44(uVar3,0xfffffff2);
LAB_c062ad50:
  kfree(iVar1,(int)((ulonglong)lVar7 >> 0x20));
  return (int)lVar7;
}
