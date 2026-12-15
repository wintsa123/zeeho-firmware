// 功能：读取 mem。
// 名称：read_mem
// 地址：0xc0568144
// 组件：Linux
// 反编译器：Ghidra 12.2

uint read_mem(undefined4 param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puStack_28;

  uVar4 = *param_4;
  if (param_4[1] != 0) {
    return 0;
  }
  puStack_28 = param_4;
  iVar1 = valid_phys_addr_range(uVar4,param_3);
  if (iVar1 != 0) {
    if (param_3 == 0) {
      iVar1 = 0;
      uVar6 = 0;
LAB_c05681f6:
      uVar4 = *param_4;
      *param_4 = uVar4 + uVar6;
      param_4[1] = iVar1 + param_4[1] + (uint)CARRY4(uVar4,uVar6);
      return uVar6;
    }
    uVar2 = 0x1000 - (uVar4 & 0xfff);
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    if (uVar4 != 0x81000000) {
      piVar5 = (int *)((uint)&puStack_28 & 0xffffe000);
      uVar6 = 0;
      do {
        uVar3 = piVar5[2];
        if (!CARRY4(param_2,uVar2) && param_2 + uVar2 <= uVar3) {
          uVar3 = 0;
        }
        if (uVar3 != 0) {
          return 0xfffffff2;
        }
        uVar4 = uVar4 + uVar2;
        param_3 = param_3 - uVar2;
        uVar3 = param_2 + uVar2;
        uVar6 = uVar6 + uVar2;
        iVar1 = arm_copy_to_user(param_2);
        if (iVar1 != 0) {
          return 0xfffffff2;
        }
        if (*piVar5 << 0x1e < 0) {
          _cond_resched();
        }
        uVar2 = 0x1000 - (uVar4 & 0xfff);
        if (((**(int **)(piVar5[3] + 4) << 0x1f < 0) && (*(int *)(piVar5[3] + 0x360) << 0x17 < 0))
           || (param_3 == 0)) {
          iVar1 = (int)uVar6 >> 0x1f;
          goto LAB_c05681f6;
        }
        if (param_3 <= uVar2) {
          uVar2 = param_3;
        }
        param_2 = uVar3;
      } while (uVar4 != 0x81000000);
    }
  }
  return 0xfffffff2;
}
