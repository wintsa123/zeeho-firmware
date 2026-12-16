// 功能：创建分片队列：分配inet_frag_queue、初始化定时器与rbtree、设置key并mod_timer，加入rhashtable并处理竞争。
// 名称：inet_frag_create
// 地址：0xc0681304
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * inet_frag_create(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  uint *puVar8;
  code *pcVar9;
  uint *puVar10;
  uint uVar11;
  int iStack_40;
  uint uStack_3c;
  uint *puStack_38;
  int iStack_34;
  int *piStack_30;
  uint *puStack_2c;

  if ((*param_1 == 0) || (*param_1 < param_1[0x1e])) {
LAB_c0681494:
    *param_3 = -0xc;
    return (uint *)0x0;
  }
  piVar7 = (int *)param_1[4];
  puVar2 = (uint *)kmem_cache_alloc(piVar7[4],0x2088020);
  if (puVar2 == (uint *)0x0) goto LAB_c0681494;
  puVar2[0x1d] = (uint)param_1;
  (*(code *)piVar7[1])(puVar2,param_2);
  piVar5 = param_1 + 0x1e;
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + *piVar7;
  init_timer_key(puVar2 + 0xc,0,0);
  uVar11 = piVar7[3];
  puVar2[0x12] = 3;
  iVar4 = param_1[2];
  puVar2[0xf] = uVar11;
  puVar2[0x10] = (uint)puVar2;
  mod_timer(puVar2 + 0xc,iVar4 + -30000);
  if (param_1[0x13] == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0xc06814a8);
    (*pcVar6)();
  }
  iVar3 = piVar7[7];
  pcVar6 = (code *)piVar7[0x11];
  pcVar9 = (code *)piVar7[0x12];
  puVar10 = (uint *)param_1[5];
  iVar4 = (int)puVar2 - param_1[0xb];
  if (pcVar6 == (code *)0x0) {
    iVar4 = iVar4 + piVar7[8];
    pcVar6 = (code *)param_1[0x12];
    uVar11 = puVar10[2];
    iVar3 = param_1[6];
  }
  else {
    if (iVar3 == 0) {
      iVar3 = param_1[9];
    }
    uVar11 = puVar10[2];
  }
  piStack_30 = param_1 + 5;
  puStack_2c = puVar2 + 1;
  uVar11 = (*pcVar6)(iVar4,iVar3,uVar11);
  uStack_3c = *puVar10 - 1 & uVar11 >> 5;
  *(int *)(((uint)&iStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_40 & 0xffffe000) + 4) + 0x200;
  if (puVar10[9] == 0) {
    iStack_40 = param_1[7];
    puStack_38 = puVar10 + uStack_3c;
    puVar8 = (uint *)puStack_38[10];
    if (-1 < (int)puVar8 << 0x1f) {
      do {
        if (pcVar9 == (code *)0x0) {
          iStack_34 = param_1[0xb];
          iVar4 = memcmp((void *)((piStack_30[5] - iStack_34) + (int)puVar8),puStack_2c,
                         piStack_30[4]);
          if (iVar4 == 0) {
            iVar4 = iStack_34;
            goto LAB_c068140e;
          }
        }
        else {
          iVar4 = (*pcVar9)(&piStack_30,(int)puVar8 - param_1[0xb]);
          if (iVar4 == 0) {
            iVar4 = param_1[0xb];
LAB_c068140e:
            iVar4 = (int)puVar8 - iVar4;
            __local_bh_enable_ip(0xc068140e,0x200);
            goto LAB_c068141a;
          }
        }
        puVar8 = (uint *)*puVar8;
        iStack_40 = iStack_40 + -1;
      } while (-1 < (int)puVar8 << 0x1f);
    }
    if (0 < iStack_40) {
      if ((param_1[0xc] != 0) && ((uint)param_1[0xc] <= (uint)param_1[0x1d])) {
        __local_bh_enable_ip(0xc068140e,0x200);
        *param_3 = -7;
        goto LAB_c0681472;
      }
      if (((uint)param_1[0x1d] <= *puVar10) || (param_1[0xd] != 0 && (uint)param_1[0xd] <= *puVar10)
         ) {
        *puVar2 = puStack_38[10];
        piVar7 = param_1 + 0x1d;
        HintPreloadData(piVar7);
        puVar10[uStack_3c + 10] = (uint)puVar2;
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        if (((*puVar10 >> 2) * 3 < (uint)param_1[0x1d]) &&
           (param_1[0xd] == 0 || *puVar10 < (uint)param_1[0xd])) {
          queue_work_on(1,0,param_1 + 0x16);
        }
        __local_bh_enable_ip(0xc068140e,0x200);
        *param_3 = 0;
        return puVar2;
      }
    }
  }
  __local_bh_enable_ip(0xc06814aa,0x200);
  iVar4 = rhashtable_insert_slow(param_1 + 5,puVar2 + 1,puVar2);
LAB_c068141a:
  *param_3 = iVar4;
  if (iVar4 == 0) {
    return puVar2;
  }
LAB_c0681472:
  *(byte *)(puVar2 + 0x1c) = (byte)puVar2[0x1c] | 4;
  inet_frag_kill(puVar2);
  inet_frag_destroy(puVar2);
  return (uint *)0x0;
}
