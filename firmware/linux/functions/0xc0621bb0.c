// 功能：创建速率估计器：分配估计器节点并初始化定时器，绑定 bstats/rate_est/锁/running 状态，将其插入全局估计器红黑树后启动周期定时器；失败返回错误码。
// 名称：gen_new_estimator
// 地址：0xc0621bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gen_new_estimator(int param_1,int param_2,uint *param_3,int param_4,int param_5,ushort *param_6)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  if ((*param_6 - 4 < 2) || (5 < (byte)((char)param_6[2] + 2U))) {
    return 0xffffffea;
  }
  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar3 == (int *)0x0) {
    return 0xffffff97;
  }
  __gnet_stats_copy_basic(param_5,&iStack_2c,param_2,param_1);
  uVar5 = *param_3;
  uVar4 = param_3[1];
  bVar1 = *(byte *)((int)param_6 + 5);
  piVar3[8] = param_3[2] << 10;
  piVar3[2] = param_1;
  uVar2 = param_6[2];
  piVar3[3] = (int)param_3;
  piVar3[4] = param_4;
  piVar3[5] = param_5;
  uVar10 = (int)(char)uVar2 + 2;
  piVar3[0x13] = param_2;
  piVar3[0xc] = uVar5 << 5;
  piVar3[0xd] = uVar4 << 5 | uVar5 >> 0x1b;
  piVar3[6] = (uint)bVar1;
  piVar3[10] = iStack_2c;
  piVar3[7] = iStack_24;
  piVar3[0xb] = iStack_28;
  *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
  iVar9 = uVar10 * 0x20;
  if (*(int *)(iVar9 + -0x3f7b420c) == 0) {
    piVar7 = (int *)(iVar9 + -0x3f7b4200);
    *(int **)(iVar9 + -0x3f7b4200) = piVar7;
    *(int **)(iVar9 + -0x3f7b41fc) = piVar7;
    init_timer_key(iVar9 + -0x3f7b4218,0,0);
    *(uint *)(iVar9 + -0x3f7b4208) = uVar10;
    *(undefined4 *)(iVar9 + -0x3f7b420c) = 0xc0621a65;
    if (piVar7 != (int *)*piVar7) goto LAB_c0621c84;
  }
  else if ((int *)(iVar9 + -0x3f7b4200) != *(int **)(iVar9 + -0x3f7b4200)) goto LAB_c0621c84;
  mod_timer(iVar9 + -0x3f7b4218,(0x19 << (uVar10 & 0xff)) + -30000);
LAB_c0621c84:
  piVar3[1] = iVar9 + -0x3f7b4200;
  iVar6 = *(int *)(iVar9 + -0x3f7b4200);
  *piVar3 = iVar6;
  iVar8 = _DAT_c084bea8;
  *(int **)(iVar9 + -0x3f7b4200) = piVar3;
  *(int **)(iVar6 + 4) = piVar3;
  if (iVar8 == 0) {
    piVar7 = (int *)&DAT_c084bea8;
  }
  else {
    while( true ) {
      if (*(uint *)(iVar8 + -0x38) < (uint)piVar3[2]) {
        piVar7 = (int *)(iVar8 + 4);
      }
      else {
        piVar7 = (int *)(iVar8 + 8);
      }
      if (*piVar7 == 0) break;
      iVar8 = *piVar7;
    }
  }
  piVar3[0x10] = iVar8;
  piVar3[0x11] = 0;
  piVar3[0x12] = 0;
  *piVar7 = (int)(piVar3 + 0x10);
  rb_insert_color(piVar3 + 0x10,&DAT_c084bea8);
  __local_bh_enable_ip(0xc0621cb2,0x200);
  return 0;
}
