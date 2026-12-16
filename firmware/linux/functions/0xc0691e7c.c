// 功能：更新 SA 的 AE 参数：查找状态、调用 xfrm_update_ae_params，必要时通知 KM 并释放引用。
// 名称：xfrm_new_ae
// 地址：0xc0691e7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_new_ae(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;

  puVar8 = *(ushort **)(param_3 + 0x5c);
  if (((*(int *)(param_3 + 0x30) == 0 &&
       (*(int *)(param_3 + 0x24) == 0 && (puVar8 == (ushort *)0x0 && *(int *)(param_3 + 0x28) == 0))
       ) && *(int *)(param_3 + 0x2c) == 0) || (-1 < (int)((uint)*(ushort *)(param_2 + 6) << 0x17)))
  {
    return 0xffffffea;
  }
  iVar5 = *(int *)(param_3 + 0x54);
  if (iVar5 == 0) {
    uVar2 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
  }
  else {
    uStack_34 = *(uint *)(iVar5 + 4);
    uStack_30 = *(uint *)(iVar5 + 8);
    uVar2 = uStack_30 & uStack_34;
  }
  uStack_3c = (uint)*(ushort *)(param_2 + 0x24);
  uStack_40 = (uint)*(byte *)(param_2 + 0x26);
  iVar5 = xfrm_state_lookup(&DAT_c082e2c8,uVar2,param_2 + 0x10,*(undefined4 *)(param_2 + 0x20));
  if (iVar5 == 0) {
    return 0xfffffffd;
  }
  if (*(char *)(iVar5 + 0x84) == '\x02') {
    if (puVar8 != (ushort *)0x0 && *(int **)(iVar5 + 0x128) != (int *)0x0) {
      iVar3 = *(int *)(puVar8 + 2);
      if ((((int)(*puVar8 - 4) < (iVar3 + 6) * 4) ||
          (iVar4 = **(int **)(iVar5 + 0x128), (iVar4 + 6) * 4 != (iVar3 + 6) * 4 || iVar3 != iVar4))
         || ((uint)(iVar3 * 0x20) < *(uint *)(puVar8 + 0xc))) goto LAB_c0691f54;
    }
    *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) + 0x200;
    uVar7 = 0;
    xfrm_update_ae_params(iVar5,param_3,1);
    __local_bh_enable_ip(0xc0691f12,0x200);
    uStack_28 = *(undefined4 *)(param_2 + 8);
    uStack_20 = (uint)*(ushort *)(param_2 + 4);
    uStack_24 = *(undefined4 *)(param_2 + 0xc);
    uStack_2c = 0x40;
    km_state_notify(iVar5,&uStack_2c);
  }
  else {
LAB_c0691f54:
    uVar7 = 0xffffffea;
  }
  piVar6 = (int *)(iVar5 + 0x18);
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __xfrm_state_destroy(iVar5);
    return uVar7;
  }
  return uVar7;
}
