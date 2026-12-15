// 功能：打开块设备：检查 devcgroup 权限后 get_gendisk 定位磁盘并阻塞事件，mutex 下已打开时递增 openers/holders 直接返回，首次打开则调用磁盘 open 回调、必要时 invalidate/rescan_partitions、set_init_blocksize 设置块大小并挂接 holder，失败时回滚并释放磁盘/模块引用
// 名称：__blkdev_get
// 地址：0xc04b345c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __blkdev_get(undefined4 *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int aiStack_2c [2];

  if ((param_2 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 4;
  }
  if ((param_2 & 2) != 0) {
    uVar5 = uVar5 | 2;
  }
  if ((((param_3 != 0) || (puVar2 = (ushort *)param_1[2], *(int *)(puVar2 + 0x16) == 0)) ||
      ((*puVar2 & 0xb000) != 0x2000)) ||
     (iVar9 = __devcgroup_inode_permission(puVar2,uVar5), iVar9 == 0)) {
    puVar7 = param_1 + 4;
    while (iVar3 = get_gendisk(*param_1,aiStack_2c), iVar3 != 0) {
      uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x208) + 0x30);
      disk_block_events();
      mutex_lock(puVar7);
      if (param_1[1] != 0) {
        if ((undefined4 *)param_1[0xd] != param_1) {
LAB_c04b3598:
          put_disk(iVar3);
          module_put(uVar8);
LAB_c04b35a4:
          param_1[1] = param_1[1] + 1;
          if (param_3 != 0) {
            param_1[0x10] = param_1[0x10] + 1;
          }
LAB_c04b35b6:
          mutex_unlock(puVar7);
          disk_unblock_events(iVar3);
          return 0;
        }
        iVar9 = param_1[0x12];
        if ((code *)**(undefined4 **)(iVar9 + 0x208) == (code *)0x0) {
          if (param_1[0x11] != 0) {
LAB_c04b36e8:
            rescan_partitions(iVar9,param_1);
          }
          goto LAB_c04b3598;
        }
        iVar9 = (*(code *)**(undefined4 **)(iVar9 + 0x208))(param_1,param_2);
        if (param_1[0x11] == 0) {
          if (iVar9 == 0) goto LAB_c04b3598;
        }
        else {
          if (iVar9 == 0) {
            iVar9 = param_1[0x12];
            goto LAB_c04b36e8;
          }
          if (iVar9 == -0x7b) {
            invalidate_partitions(param_1[0x12],param_1);
          }
        }
LAB_c04b3552:
        mutex_unlock(puVar7);
        disk_unblock_events(iVar3);
        put_disk(iVar3);
        module_put(uVar8);
        goto LAB_c04b356a;
      }
      param_1[0x12] = iVar3;
      uVar6 = *(undefined4 *)(iVar3 + 0x20c);
      param_1[0xd] = param_1;
      param_1[0x13] = uVar6;
      if (aiStack_2c[0] != 0) {
        iVar4 = bdget_disk(iVar3,0);
        if (iVar4 == 0) {
          iVar4 = param_1[0xf];
          iVar9 = -0xc;
LAB_c04b3530:
          if (iVar4 == 0) goto LAB_c04b3538;
        }
        else {
          if (param_3 != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc04b36f0);
            (*pcVar1)();
          }
          iVar9 = __blkdev_get(iVar4,param_2,1);
          if (iVar9 != 0) {
LAB_c04b352e:
            iVar4 = param_1[0xf];
            goto LAB_c04b3530;
          }
          param_1[0xd] = iVar4;
          iVar4 = disk_get_part(iVar3,aiStack_2c[0]);
          param_1[0xf] = iVar4;
          uVar5 = ((*(uint *)(iVar3 + 0x214) ^ 0x10) & 0x1f) >> 4;
          if (iVar4 == 0) {
            uVar5 = 1;
          }
          if (uVar5 != 0) {
            iVar9 = -6;
            goto LAB_c04b3530;
          }
          uVar5 = *(uint *)(iVar4 + 8);
          iVar9 = *(int *)(iVar4 + 0xc);
          if (uVar5 != 0 || iVar9 != 0) {
            down_write(param_1[2] + 100);
            iVar4 = param_1[2];
            *(uint *)(iVar4 + 0x30) = uVar5 << 9;
            *(uint *)(iVar4 + 0x34) = iVar9 << 9 | uVar5 >> 0x17;
            up_write(param_1[2] + 100);
            set_init_blocksize(param_1);
            param_1[1] = param_1[1] + 1;
            goto LAB_c04b35b6;
          }
          iVar9 = -6;
        }
        put_device(iVar4 + 0x28);
LAB_c04b3538:
        param_1[0x12] = 0;
        param_1[0xf] = 0;
        param_1[0x13] = 0;
        if ((undefined4 *)param_1[0xd] != param_1) {
          __blkdev_put((undefined4 *)param_1[0xd],param_2,1);
        }
        param_1[0xd] = 0;
        goto LAB_c04b3552;
      }
      iVar9 = disk_get_part(iVar3);
      param_1[0xf] = iVar9;
      if (iVar9 == 0) {
        iVar9 = -6;
        goto LAB_c04b3538;
      }
      if ((code *)**(undefined4 **)(iVar3 + 0x208) == (code *)0x0) {
LAB_c04b365a:
        uVar5 = *(uint *)(iVar3 + 0x48);
        iVar4 = *(int *)(iVar3 + 0x4c);
        down_write(param_1[2] + 100);
        iVar9 = param_1[2];
        *(uint *)(iVar9 + 0x30) = uVar5 << 9;
        *(uint *)(iVar9 + 0x34) = iVar4 << 9 | uVar5 >> 0x17;
        up_write(param_1[2] + 100);
        set_init_blocksize(param_1);
        if (param_1[0x11] != 0) {
          rescan_partitions(iVar3,param_1);
        }
        goto LAB_c04b35a4;
      }
      iVar9 = (*(code *)**(undefined4 **)(iVar3 + 0x208))(param_1,param_2);
      if (iVar9 != -0x200) {
        if (iVar9 != 0) {
          if ((param_1[0x11] == 0) || (iVar9 != -0x7b)) goto LAB_c04b352e;
          invalidate_partitions(iVar3,param_1);
          iVar4 = param_1[0xf];
          goto LAB_c04b3530;
        }
        goto LAB_c04b365a;
      }
      if (param_1[0xf] != 0) {
        put_device(param_1[0xf] + 0x28);
      }
      param_1[0xf] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      mutex_unlock(puVar7);
      disk_unblock_events(iVar3);
      put_disk(iVar3);
      module_put(uVar8);
    }
    iVar9 = -6;
  }
LAB_c04b356a:
  iput(param_1[2]);
  return iVar9;
}
