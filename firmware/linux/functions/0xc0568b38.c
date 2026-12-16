// 功能：为输入池增加熵计数：按非线性公式累计到上限，达到阈值时触发 CRNG reseed，并唤醒 random_read 等待者与 SIGIO。
// 名称：credit_entropy_bits
// 地址：0xc0568b38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0568c50) */
/* WARNING: Removing unreachable block (ram,0xc0568c5a) */
/* WARNING: Removing unreachable block (ram,0xc0568c6e) */
/* WARNING: Removing unreachable block (ram,0xc0568c70) */
/* WARNING: Removing unreachable block (ram,0xc0568c76) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void credit_entropy_bits(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;

  if (param_2 == 0) {
    return;
  }
  piVar8 = param_1 + 10;
  iVar9 = param_2 * 8;
  iVar6 = *(int *)(*param_1 + 0x10);
  do {
    iVar7 = param_1[10];
    if (iVar9 < 0) {
      iVar5 = iVar9 + iVar7;
    }
    else {
      iVar2 = iVar9;
      iVar5 = iVar7;
      do {
        iVar4 = iVar6 / 2;
        if (iVar2 <= iVar6 / 2) {
          iVar4 = iVar2;
        }
        iVar2 = iVar2 - iVar4;
        iVar5 = iVar5 + ((uint)(iVar4 * (iVar6 - iVar5) * 3) >> (*(int *)*param_1 + 5U & 0xff));
      } while (iVar5 < iVar6 + -2 && iVar2 != 0);
    }
    if (iVar5 < 0) {
      printk(&DAT_c0765798,param_1[2]);
      warn_slowpath_null("drivers/char/random.c",0x2c3);
      iVar5 = 0;
    }
    else if (iVar6 <= iVar5) {
      iVar5 = iVar6;
    }
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar2 = *piVar8;
      bVar3 = false;
      if (iVar2 == iVar7) {
        bVar1 = (bool)hasExclusiveAccess(piVar8);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *piVar8 = iVar5;
        }
      }
    } while (bVar3);
  } while (iVar7 != iVar2);
  iVar6 = param_1[0xb];
  param_1[0xb] = iVar6 + param_2;
  if ((0x80 < iVar6 + param_2 & ~*(byte *)(param_1 + 0xc)) != 0) {
    param_1[0xb] = 0;
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
  }
  if (param_1 == &DAT_c0820ea0) {
    if (0x3ff < iVar5 && _DAT_c08493f4 < 2) {
      crng_reseed_constprop_0(&DAT_c0820ea0);
      iVar5 = DAT_c0820ec8;
    }
    if (0x3f < iVar5 >> 3) {
      __wake_up(&DAT_c0820e90,1,1,0);
      kill_fasync(0xc0849440,0x1d,0x20001);
    }
  }
  return;
}
