// 功能：legacy 队列的 bio 入队主流程：处理 bio 拆分，尝试 plug 合并与调度器合并，合并未命中时分配请求、从 bio 填充请求字段，并决定挂入 plug 或直接排队派发。
// 名称：blk_queue_bio
// 地址：0xc051c484
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_queue_bio(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 auStack_28 [3];
  int iStack_1c;
  int *piStack_18;
  uint uStack_14;

  uVar7 = *(uint *)(param_2 + 0xc);
  uStack_14 = 0;
  iStack_1c = param_2;
  blk_queue_split(param_1,&iStack_1c,*(undefined4 *)(param_1 + 0x400));
  if ((*(uint *)(iStack_1c + 0xc) & 0x300) == 0) {
    if ((int)(*(uint *)(param_1 + 0x204) << 0x17) < 0) {
      piVar1 = *(int **)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x39c);
      uStack_14 = 0;
      if (piVar1 != (int *)0x0) {
        if (*(int *)(param_1 + 0x6c) != 0) {
          piVar1 = piVar1 + 2;
        }
        piVar5 = (int *)*piVar1;
        while (piVar5 != piVar1) {
          piVar6 = piVar5 + 6;
          piVar5 = (int *)*piVar5;
          if (param_1 == *piVar6) {
            uStack_14 = uStack_14 + 1;
          }
        }
      }
    }
    else {
      iVar2 = blk_attempt_plug_merge
                        (param_1,iStack_1c,&uStack_14,(*(uint *)(param_1 + 0x204) & 0x1ff) >> 8);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
    disableIRQinterrupts();
    iVar2 = elv_merge(param_1,&piStack_18,iStack_1c);
    if (iVar2 == 2) {
      iVar3 = bio_attempt_back_merge(param_1,piStack_18,iStack_1c);
      if (iVar3 != 0) {
        elv_bio_merged(param_1,piStack_18,iStack_1c);
        iVar3 = attempt_back_merge(param_1,piStack_18);
        goto joined_r0xc051c5d0;
      }
    }
    else if ((iVar2 == 1) &&
            (iVar3 = bio_attempt_front_merge(param_1,piStack_18,iStack_1c), iVar3 != 0)) {
      elv_bio_merged(param_1,piStack_18,iStack_1c);
      iVar3 = attempt_front_merge(param_1,piStack_18);
joined_r0xc051c5d0:
      if (iVar3 == 0) {
        elv_merged_request(param_1,piStack_18,iVar2);
      }
      goto LAB_c051c5a4;
    }
    uVar9 = 3;
  }
  else {
    disableIRQinterrupts();
    uVar9 = 5;
  }
  uVar8 = 0;
  if ((uVar7 & 8) != 0) {
    uVar8 = 8;
  }
  auStack_28[0] = 0x2400000;
  piStack_18 = (int *)get_request(param_1,*(uint *)(iStack_1c + 0xc) >> 0x1d != 0,
                                  *(uint *)(iStack_1c + 0xc) & 0x30 | uVar8);
  if (piStack_18 < (int *)0xfffff001) {
    init_request_from_bio(piStack_18,iStack_1c);
    piVar1 = piStack_18;
    piVar6 = (int *)(*(int *)(param_1 + 0x204) << 0x16);
    piVar5 = piVar6;
    iVar2 = extraout_r2;
    if ((int)piVar6 < 0) {
      iVar2 = 0;
      piVar5 = piStack_18;
    }
    if ((int)piVar6 < 0) {
      piVar5[8] = iVar2;
    }
    iVar2 = *(int *)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x39c);
    if (iVar2 != 0) {
      if (0xf < uStack_14) {
        blk_flush_plug_list(iVar2,0);
      }
      puVar4 = *(uint **)(iVar2 + 4);
      *(int **)(iVar2 + 4) = piStack_18;
      *piStack_18 = iVar2;
      piStack_18[1] = (int)puVar4;
      *puVar4 = (uint)piStack_18;
      blk_account_io_start(piStack_18,1);
      return 0xffffffff;
    }
    disableIRQinterrupts();
    blk_account_io_start(piStack_18,1);
    __elv_add_request(param_1,piVar1,uVar9);
    __blk_run_queue(param_1);
  }
  else {
    *(int **)(iStack_1c + 8) = piStack_18;
    bio_endio();
  }
LAB_c051c5a4:
  enableIRQinterrupts();
  return 0xffffffff;
}
