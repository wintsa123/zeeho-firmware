// 功能：锁定 cgroup_mutex 并排空离线 css：加锁后后序遍历 cgroup 的后代 css，对 dying（flags 含 CSS_DYING）css 的 refcnt 自旋等待其归零后才返回。
// 名称：cgroup_lock_and_drain_offline
// 地址：0xc04589a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_lock_and_drain_offline(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  byte in_Q;
  uint in_cpsr;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ****ppppuStack_28;
  undefined4 ****ppppuStack_24;

LAB_c04589b6:
  mutex_lock(&DAT_c08175d8,param_2);
  piVar2 = (int *)css_next_descendant_post_part_0(param_1);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar7 = *piVar2;
    if (*(int *)(iVar7 + 0x3c) << 0x1e < 0) break;
LAB_c04589cc:
    piVar2 = (int *)css_next_descendant_post(piVar2,param_1);
  }
  puVar3 = &DAT_c06d0dd8;
  puVar5 = &DAT_c0817d14;
  ppppuStack_28 = &ppppuStack_28;
  do {
    cVar8 = SCARRY4(puVar5[0x11],0x23);
    puVar4 = puVar3;
    iVar6 = *(int *)(iVar7 + (puVar5[0x11] + 0x23) * 4);
    while( true ) {
      uStack_34 = 0;
      uStack_2c = 0xc043a2f9;
      uStack_30 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
      ppppuStack_24 = ppppuStack_28;
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xc) << 0x1e < 0)) {
        cgroup_get(iVar7);
        prepare_to_wait(iVar7 + 0x100,&uStack_34,2);
        mutex_unlock(&DAT_c08175d8);
        schedule();
        finish_wait(iVar7 + 0x100,&uStack_34);
        param_2 = *(int *)(iVar7 + 0x3c) << 0x1f;
        if (-1 < param_2) {
          piVar2 = *(int **)(iVar7 + 0xc);
          if (((uint)piVar2 & 3) == 0) {
            param_2 = (uint)(byte)((((uint)piVar2 & 4) != 0) << 2 | 8U | cVar8 << 1 | in_Q) << 0x1b;
            disableIRQinterrupts();
            *piVar2 = *piVar2 + -1;
            in_Q = (in_cpsr >> 0x1b & 1) != 0;
            in_cpsr = in_cpsr & 0xffffff00;
          }
          else {
            piVar2 = (int *)(iVar7 + 8);
            HintPreloadData(piVar2);
            do {
              ExclusiveAccess(piVar2);
              iVar6 = *piVar2;
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = iVar6 + -1;
            if (iVar6 + -1 == 0) {
              (**(code **)(iVar7 + 0x10))();
              param_2 = extraout_r1;
            }
          }
        }
        goto LAB_c04589b6;
      }
      if (puVar4 == &DAT_c06d0df0) goto LAB_c04589cc;
      puVar3 = puVar4 + 1;
      puVar5 = (undefined4 *)*puVar4;
      if (puVar5 != (undefined4 *)0x0) break;
      cVar8 = false;
      puVar4 = puVar3;
      iVar6 = iVar7;
    }
  } while( true );
}
