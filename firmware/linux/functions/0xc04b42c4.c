// 功能：DIO 请求完成处理：根据已传输计数、错误码（含 -EIOCBQUEUED 0xfffffdef）与 dio 状态修正最终返回值，写且 O_SYNC 时对写入范围调用 vfs_fsync_range，随后调用 iocb 的 ki_complete 回调通知 AIO 完成并 kmem_cache_free 释放 dio 结构
// 名称：dio_complete
// 地址：0xc04b42c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dio_complete(int *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  uVar5 = param_1[0x12];
  uVar2 = *(uint *)(param_1[0x11] + 8);
  iVar3 = *(int *)(param_1[0x11] + 0xc);
  if (param_2 == 0xfffffdef) {
    if ((uVar5 != 0) && (param_1[1] == 0)) {
      uVar6 = param_1[6];
      iVar7 = param_1[7];
      iVar3 = iVar3 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar2,uVar5);
      bVar8 = uVar6 < uVar2 + uVar5;
      if ((int)((iVar7 - iVar3) - (uint)bVar8) < 0 !=
          (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)bVar8))) {
        uVar5 = uVar6 - uVar2;
      }
    }
LAB_c04b43bc:
    param_2 = param_1[10];
    if ((param_1[10] == 0) && (param_2 = param_1[0xd], param_1[0xd] == 0)) {
      param_2 = uVar5;
    }
  }
  else if (uVar5 == 0) {
joined_r0xc04b4308:
    if (param_2 == 0) goto LAB_c04b43bc;
  }
  else {
    if (param_1[1] != 0) {
LAB_c04b43ee:
      if (param_2 == 0xfffffff2) goto LAB_c04b43bc;
      goto joined_r0xc04b4308;
    }
    uVar6 = param_1[6];
    iVar7 = param_1[7];
    iVar3 = iVar3 + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar2,uVar5);
    bVar8 = uVar6 < uVar2 + uVar5;
    if ((int)((iVar7 - iVar3) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)bVar8))) goto LAB_c04b43ee;
    uVar5 = uVar6 - uVar2;
    if (param_2 != 0xfffffff2) goto joined_r0xc04b4308;
    if (uVar5 != 0) goto LAB_c04b43bc;
  }
  if (((code *)param_1[8] != (code *)0x0) && (uVar2 = (*(code *)param_1[8])(), uVar2 != 0)) {
    param_2 = uVar2;
  }
  if (-1 < *param_1 << 0x1c) {
    iVar3 = param_1[5];
    piVar4 = (int *)(iVar3 + 0xb4);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar8 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar8);
    *piVar4 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      wake_up_bit(iVar3 + 0x60,9);
    }
  }
  if (param_3 == 0) goto LAB_c04b43d6;
  iVar3 = param_1[0x11];
  uVar2 = *(uint *)(iVar3 + 8);
  *(uint *)(iVar3 + 8) = uVar2 + uVar5;
  *(uint *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar2,uVar5);
  if ((int)param_2 < 1) {
LAB_c04b43cc:
    puVar1 = (undefined4 *)param_1[0x11];
  }
  else {
    puVar1 = (undefined4 *)param_1[0x11];
    if (param_1[1] == 1) {
      iVar3 = puVar1[6] << 0x1b;
      if (iVar3 < 0) {
        uVar5 = puVar1[2];
        uVar5 = vfs_fsync_range(*puVar1,iVar3,uVar5 - param_2,
                                (puVar1[3] - ((int)param_2 >> 0x1f)) - (uint)(uVar5 < param_2),
                                uVar5 - 1,puVar1[3] + -1 + (uint)(uVar5 != 0),
                                (puVar1[6] & 0x20) == 0);
        if (uVar5 == 0) goto LAB_c04b43cc;
        puVar1 = (undefined4 *)param_1[0x11];
        param_2 = uVar5;
      }
    }
  }
  (*(code *)puVar1[4])(puVar1,param_2,0);
LAB_c04b43d6:
  kmem_cache_free(DAT_c0800a00,param_1);
  return param_2;
}
