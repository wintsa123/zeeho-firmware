// 功能：同步 IPC 函数调用：分配请求对象、拷贝参数（>0x3c 时分配 hw 缓冲），写硬件后等待完成，把响应拷回调用者缓冲
// 名称：IPC_FunctionCall
// 地址：0xc0418070
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint IPC_FunctionCall(undefined4 param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [24];

  iVar2 = kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
  if (iVar2 == 0) {
    uVar5 = 0xfffffffd;
  }
  else if ((int)param_3 < 0x1001) {
    *(int *)iVar2 = iVar2;
    *(short *)(iVar2 + 8) = (short)param_3;
    *(ushort *)(iVar2 + 10) = (ushort)param_1 & 0xfff | *(ushort *)(iVar2 + 10) & 0x1000;
    if (param_3 < 0x3d) {
      iVar3 = 0;
      mmiocpy((void *)(iVar2 + 0x14),param_2,param_3);
    }
    else {
      *(uint *)(iVar2 + 0x14) = param_3 + 0x82;
      iVar3 = hw_malloc();
      if (iVar3 == 0) {
        uVar5 = 0xfffffffd;
        kfree(iVar2);
        goto LAB_c041812e;
      }
      pvVar4 = (void *)(iVar3 + 0x3fU & 0xffffffc0);
      *(void **)(iVar2 + 0x18) = pvVar4;
      mmiocpy(pvVar4,param_2,param_3);
    }
    iVar8 = iVar2 + 0x58;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    *(undefined4 *)(iVar2 + 0x50) = 700;
    __init_waitqueue_head(iVar8,"&w->wq",&DAT_c0836304);
    uVar5 = rpc_write_hw(iVar2);
    if (uVar5 == 0) {
      iVar7 = *(int *)(iVar2 + 0x50);
      if (iVar7 == 0) {
        iVar8 = down_killable(iVar2 + 0x54);
        if (iVar8 != 0) {
          uVar5 = 0xffffffff;
          kfree(iVar3);
          kfree(iVar2);
          goto LAB_c041812e;
        }
      }
      else if (*(int *)(iVar2 + 0x54) == 0) {
        init_wait_entry(auStack_3c,0);
        prepare_to_wait_event(iVar8,auStack_3c,2);
        bVar1 = false;
        bVar9 = false;
        if (*(int *)(iVar2 + 0x54) != 0) {
          bVar9 = true;
        }
        do {
          if (bVar9 || bVar1) {
            finish_wait(iVar8,auStack_3c);
            if (iVar7 != 0) goto LAB_c0418110;
            uVar5 = 0xfffffff8;
            printk(&DAT_c074b1e8,*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x30c);
            uVar6 = jiffies_to_msecs(*(undefined4 *)(iVar2 + 0x50));
            printk(&DAT_c074b204,uVar6);
            kfree(iVar3);
            kfree(iVar2);
            goto LAB_c041812e;
          }
          iVar7 = schedule_timeout(iVar7);
          prepare_to_wait_event(iVar8,auStack_3c,2);
          bVar9 = *(int *)(iVar2 + 0x54) != 0;
          bVar1 = iVar7 == 0;
        } while (!bVar1 || !bVar9);
        finish_wait(iVar8,auStack_3c);
      }
LAB_c0418110:
      uVar5 = *(ushort *)(iVar2 + 10) & 0xfff;
      if (0x1ff < uVar5) {
        uVar5 = uVar5 - 0x400;
      }
      if (uVar5 == 0) {
        if (param_3 < 0x3d) {
          pvVar4 = (void *)(iVar2 + 0x14);
LAB_c041817e:
          mmiocpy(param_2,pvVar4,param_3);
          kfree(iVar3);
          kfree(iVar2);
          return 0;
        }
        if (iVar3 == 0) {
          kfree(0);
          kfree(iVar2);
          return 0;
        }
        uVar5 = rpc_check_seq(iVar2);
        if (uVar5 == 0) {
          pvVar4 = *(void **)(iVar2 + 0x18);
          goto LAB_c041817e;
        }
      }
    }
    kfree(iVar3);
    kfree(iVar2);
  }
  else {
    kfree();
    uVar5 = 0xfffffffc;
  }
LAB_c041812e:
  ipc_track_err_constprop_0(uVar5,param_1);
  return uVar5;
}
