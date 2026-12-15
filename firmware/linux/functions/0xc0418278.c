// 功能：带超时的同步 IPC 调用：与 IPC_FunctionCall 流程相同，但使用毫秒超时（最小 7000ms）等待响应
// 名称：IPC_FunctionCall_timeout
// 地址：0xc0418278
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint IPC_FunctionCall_timeout(undefined4 param_1,void *param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [24];

  iVar2 = kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
  if (iVar2 == 0) {
    uVar3 = 0xfffffffd;
  }
  else if ((int)param_3 < 0x1001) {
    *(int *)iVar2 = iVar2;
    *(short *)(iVar2 + 8) = (short)param_3;
    *(ushort *)(iVar2 + 10) = (ushort)param_1 & 0xfff | *(ushort *)(iVar2 + 10) & 0x1000;
    if (param_4 - 1U < 6999) {
      param_4 = 7000;
    }
    if (param_3 < 0x3d) {
      iVar8 = 0;
      mmiocpy((void *)(iVar2 + 0x14),param_2,param_3);
    }
    else {
      *(uint *)(iVar2 + 0x14) = param_3 + 0x82;
      iVar8 = hw_malloc();
      if (iVar8 == 0) {
        uVar3 = 0xfffffffd;
        kfree(iVar2);
        goto LAB_c0418326;
      }
      pvVar5 = (void *)(iVar8 + 0x3fU & 0xffffffc0);
      *(void **)(iVar2 + 0x18) = pvVar5;
      mmiocpy(pvVar5,param_2,param_3);
    }
    iVar7 = iVar2 + 0x58;
    if (param_4 == 0) {
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(int *)(iVar2 + 0x58) = iVar7;
      *(int *)(iVar2 + 0x5c) = iVar7;
      *(undefined4 *)(iVar2 + 0x50) = 0;
    }
    else {
      uVar4 = __msecs_to_jiffies(param_4);
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(undefined4 *)(iVar2 + 0x50) = uVar4;
      __init_waitqueue_head(iVar7,"&w->wq",&DAT_c0836304);
    }
    uVar3 = rpc_write_hw(iVar2);
    if (uVar3 == 0) {
      iVar6 = *(int *)(iVar2 + 0x50);
      if (iVar6 == 0) {
        iVar7 = down_killable(iVar2 + 0x54);
        if (iVar7 != 0) {
          uVar3 = 0xffffffff;
          kfree(iVar8);
          kfree(iVar2);
          goto LAB_c0418326;
        }
      }
      else if (*(int *)(iVar2 + 0x54) == 0) {
        init_wait_entry(auStack_3c,0);
        prepare_to_wait_event(iVar7,auStack_3c,2);
        bVar1 = false;
        bVar9 = false;
        if (*(int *)(iVar2 + 0x54) != 0) {
          bVar9 = true;
        }
        do {
          if (bVar9 || bVar1) {
            finish_wait(iVar7,auStack_3c);
            if (iVar6 != 0) goto LAB_c0418308;
            uVar3 = 0xfffffff8;
            printk(&DAT_c074b1e8,*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x30c);
            uVar4 = jiffies_to_msecs(*(undefined4 *)(iVar2 + 0x50));
            printk(&DAT_c074b204,uVar4);
            kfree(iVar8);
            kfree(iVar2);
            goto LAB_c0418326;
          }
          iVar6 = schedule_timeout(iVar6);
          prepare_to_wait_event(iVar7,auStack_3c,2);
          bVar9 = *(int *)(iVar2 + 0x54) != 0;
          bVar1 = iVar6 == 0;
        } while (!bVar1 || !bVar9);
        finish_wait(iVar7,auStack_3c);
      }
LAB_c0418308:
      uVar3 = *(ushort *)(iVar2 + 10) & 0xfff;
      if (0x1ff < uVar3) {
        uVar3 = uVar3 - 0x400;
      }
      if (uVar3 == 0) {
        if (param_3 < 0x3d) {
          pvVar5 = (void *)(iVar2 + 0x14);
LAB_c041839c:
          mmiocpy(param_2,pvVar5,param_3);
          kfree(iVar8);
          kfree(iVar2);
          return 0;
        }
        if (iVar8 == 0) {
          kfree(0);
          kfree(iVar2);
          return 0;
        }
        uVar3 = rpc_check_seq(iVar2);
        if (uVar3 == 0) {
          pvVar5 = *(void **)(iVar2 + 0x18);
          goto LAB_c041839c;
        }
      }
    }
    kfree(iVar8);
    kfree(iVar2);
  }
  else {
    printk(&DAT_c074b554,param_3,0x1000);
    kfree(iVar2);
    uVar3 = 0xfffffffc;
  }
LAB_c0418326:
  ipc_track_err_constprop_0(uVar3,param_1);
  return uVar3;
}
