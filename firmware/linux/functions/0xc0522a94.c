// 功能：获取 mq 标签的等待重试逻辑：调用 __bt_get 尝试分配，失败时登记等待、触发 hw 队列运行并 io_schedule_timeout 休眠后重新尝试。
// 名称：bt_get.constprop.0
// 地址：0xc0522a94
// 组件：Linux
// 反编译器：Ghidra 12.2

int bt_get_constprop_0(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 ***pppuStack_24;

  uStack_30 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  uStack_34 = 0;
  pppuStack_28 = &pppuStack_28;
  uStack_2c = 0xc043a2f9;
  pppuStack_24 = pppuStack_28;
  iVar2 = __bt_get(param_3);
  if ((iVar2 == -1) && (-1 < param_1[1] << 0x1f)) {
    if (param_3 == 0) goto LAB_c0522b1c;
    puVar5 = (uint *)(param_3 + 0x50);
    uVar3 = *(uint *)(param_3 + 0x50);
    iVar4 = *(int *)(param_3 + 0x50) * 0xc + *(int *)(param_2 + 0x1c);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      bVar6 = false;
      if (*puVar5 == uVar3) {
        bVar1 = (bool)hasExclusiveAccess(puVar5);
        bVar6 = true;
        if (bVar1) {
          bVar6 = false;
          *puVar5 = uVar3 + 1 & 7;
        }
      }
    } while (bVar6);
    while( true ) {
      iVar4 = iVar4 + 4;
      prepare_to_wait(iVar4,&uStack_34,2);
      iVar2 = __bt_get(param_3,param_2);
      if (iVar2 != -1) break;
      if (param_3 != 0) {
        blk_mq_run_hw_queue(param_3,0);
      }
      iVar2 = __bt_get(param_3,param_2);
      if (iVar2 != -1) break;
      io_schedule_timeout(0x7fffffff);
      iVar2 = *(int *)(*param_1 + 0x74);
      param_1[2] = iVar2;
      bVar6 = (param_1[1] & 2U) == 0;
      iVar2 = *(int *)(*(int *)(*param_1 + 0x7c) +
                      *(int *)(*(int *)(*param_1 + 0x70) + *(int *)(iVar2 + 8) * 4) * 4);
      param_1[3] = iVar2;
      if (bVar6) {
        param_3 = iVar2;
      }
      if (bVar6) {
        param_2 = *(int *)(iVar2 + 0x54) + 0xc;
      }
      else {
        param_2 = *(int *)(iVar2 + 0x54) + 0x30;
      }
      finish_wait(iVar4,&uStack_34);
      if (param_3 == 0) {
LAB_c0522b1c:
        iVar4 = *(int *)(param_2 + 0x1c);
      }
      else {
        puVar5 = (uint *)(param_3 + 0x50);
        uVar3 = *(uint *)(param_3 + 0x50);
        iVar4 = *(int *)(param_3 + 0x50) * 0xc + *(int *)(param_2 + 0x1c);
        HintPreloadData(puVar5);
        do {
          ExclusiveAccess(puVar5);
          bVar6 = false;
          if (*puVar5 == uVar3) {
            bVar1 = (bool)hasExclusiveAccess(puVar5);
            bVar6 = true;
            if (bVar1) {
              bVar6 = false;
              *puVar5 = uVar3 + 1 & 7;
            }
          }
        } while (bVar6);
      }
    }
    finish_wait(iVar4,&uStack_34);
  }
  return iVar2;
}
