// 功能：加载 msg。
// 名称：load_msg
// 地址：0xc04fb794
// 组件：Linux
// 反编译器：Ghidra 12.2

int load_msg(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_30 [4];
  int iStack_2c;

  uVar4 = 0xfe8;
  if (param_2 < 0xfe9) {
    uVar4 = param_2;
  }
  iVar1 = __kmalloc(uVar4 + 0x18,0x25000c0);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    param_2 = param_2 - uVar4;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (param_2 != 0) {
      iStack_2c = 0;
      piVar5 = (int *)(iVar1 + 0x10);
      uVar6 = param_2;
      do {
        uVar3 = 0xffc;
        if (uVar6 < 0xffd) {
          uVar3 = uVar6;
        }
        _cond_resched();
        piVar2 = (int *)__kmalloc(uVar3 + 4,0x25000c0);
        if (piVar2 == (int *)0x0) {
          free_msg(iVar1);
          return -0xc;
        }
        uVar6 = uVar6 - uVar3;
        *piVar5 = (int)piVar2;
        *piVar2 = iStack_2c;
        piVar5 = piVar2;
      } while (uVar6 != 0);
    }
    uVar6 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
    if (!CARRY4(param_1,uVar4) && param_1 + uVar4 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      uVar6 = arm_copy_from_user(iVar1 + 0x18,param_1,uVar4);
    }
    else {
      uVar6 = uVar4;
    }
    if (uVar6 != 0) {
      __memzero(iVar1 + 0x18 + (uVar4 - uVar6),uVar6);
LAB_c04fb890:
      free_msg(iVar1);
      return -0xe;
    }
    piVar5 = *(int **)(iVar1 + 0x10);
    if (piVar5 != (int *)0x0) {
      do {
        param_1 = param_1 + uVar4;
        uVar4 = param_2;
        if (0xffb < param_2) {
          uVar4 = 0xffc;
        }
        uVar6 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
        if (!CARRY4(param_1,uVar4) && param_1 + uVar4 <= uVar6) {
          uVar6 = 0;
        }
        uVar3 = uVar4;
        if (uVar6 == 0) {
          uVar3 = arm_copy_from_user(piVar5 + 1,param_1,uVar4);
        }
        if (uVar3 != 0) {
          __memzero((int)(piVar5 + 1) + (uVar4 - uVar3),uVar3);
          goto LAB_c04fb890;
        }
        piVar5 = (int *)*piVar5;
        param_2 = param_2 - uVar4;
      } while (piVar5 != (int *)0x0);
    }
  }
  return iVar1;
}
