// 功能：管道读路径：加锁后从缓冲区环经 copy_page_to_iter 拷贝数据到用户态，更新缓冲区 offset/len 并在耗尽时释放，唤醒等待的写端；空管道时按阻塞标志进入 pipe_wait 或返回 -EAGAIN，并更新文件访问时间。
// 名称：pipe_read
// 地址：0xc0497b60
// 组件：Linux
// 反编译器：Ghidra 12.2

int pipe_read(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iStack_2c = *param_1;
  uVar6 = *(uint *)(param_2 + 8);
  iVar2 = *(int *)(iStack_2c + 0x78);
  if (uVar6 == 0) {
    return 0;
  }
  iVar7 = 0;
  iStack_30 = param_2;
  mutex_lock(iVar2);
  iVar4 = *(int *)(iVar2 + 0x14);
  iStack_40 = 0;
LAB_c0497b94:
  while( true ) {
    if (iVar4 == 0) goto LAB_c0497c7a;
    iStack_38 = *(int *)(iVar2 + 0x18);
    iVar8 = *(int *)(iVar2 + 0x44);
    iStack_3c = iStack_38 * 0x18;
    iVar3 = iVar8 + iStack_3c;
    uVar5 = *(uint *)(iVar3 + 8);
    if (uVar6 <= *(uint *)(iVar3 + 8)) {
      uVar5 = uVar6;
    }
    iStack_34 = (**(code **)(*(int *)(iVar3 + 0xc) + 4))(iVar2,iVar3);
    if (iStack_34 != 0) {
      if (iVar7 == 0) {
        iVar7 = iStack_34;
      }
      goto LAB_c0497ce0;
    }
    uVar1 = copy_page_to_iter(*(undefined4 *)(iVar8 + iStack_3c),*(undefined4 *)(iVar3 + 4),uVar5,
                              iStack_30);
    if (uVar1 < uVar5) {
      if (iVar7 != 0) goto LAB_c0497ce0;
      iVar7 = -0xe;
      goto LAB_c0497cfc;
    }
    iVar7 = iVar7 + uVar5;
    iVar8 = *(int *)(iVar3 + 8) - uVar5;
    *(uint *)(iVar3 + 4) = *(int *)(iVar3 + 4) + uVar5;
    *(int *)(iVar3 + 8) = iVar8;
    if (*(int *)(iVar3 + 0x10) << 0x1c < 0) break;
    if (iVar8 == 0) {
      iVar8 = *(int *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      uVar6 = uVar6 - uVar5;
      iVar4 = iVar4 + -1;
      (**(code **)(iVar8 + 8))(iVar2,iVar3);
      *(int *)(iVar2 + 0x14) = iVar4;
      *(uint *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x1c) - 1U & iStack_38 + 1U;
      if (uVar6 != 0) goto code_r0xc0497c72;
      goto LAB_c0497c12;
    }
    uVar6 = uVar6 - uVar5;
    if (uVar6 == 0) goto LAB_c0497ce0;
    iVar4 = *(int *)(iVar2 + 0x14);
  }
  iVar8 = *(int *)(iVar3 + 0xc);
  *(int *)(iVar3 + 8) = iStack_34;
  *(int *)(iVar3 + 0xc) = iStack_34;
  (**(code **)(iVar8 + 8))(iVar2,iVar3);
  *(int *)(iVar2 + 0x14) = iVar4 + -1;
  *(uint *)(iVar2 + 0x18) = iStack_38 + 1U & *(int *)(iVar2 + 0x1c) - 1U;
LAB_c0497c12:
  mutex_unlock(iVar2);
LAB_c0497c18:
  __wake_up_sync_key(iVar2 + 0xc,1,1,0x104);
  kill_fasync(iVar2 + 0x40,0x1d,0x20002);
LAB_c0497c36:
  if ((iVar7 < 1) || (*(int *)(iStack_2c + 0x1c) << 0xd < 0)) {
    return iVar7;
  }
  touch_atime(iStack_2c + 8);
  return iVar7;
code_r0xc0497c72:
  iStack_40 = 1;
  if (iVar4 != 0) goto LAB_c0497b94;
LAB_c0497c7a:
  if (*(int *)(iVar2 + 0x24) != 0) {
    if (*(int *)(iVar2 + 0x2c) == 0) {
      if (iVar7 != 0) goto LAB_c0497ce0;
      if (*(int *)(iStack_2c + 0x1c) << 0x14 < 0) {
        iVar7 = -0xb;
        goto LAB_c0497cfc;
      }
    }
    if (-1 < **(int **)(*(int *)(((uint)&iStack_40 & 0xffffe000) + 0xc) + 4) << 0x1f) {
      if (iStack_40 != 0) {
        __wake_up_sync_key(iVar2 + 0xc,1,1,0x104);
        kill_fasync(iVar2 + 0x40,0x1d,0x20002);
      }
      pipe_wait(iVar2);
      iVar4 = *(int *)(iVar2 + 0x14);
      goto LAB_c0497b94;
    }
    if (iVar7 == 0) {
      iVar7 = -0x200;
LAB_c0497cfc:
      mutex_unlock(iVar2);
      if (iStack_40 == 0) {
        return iVar7;
      }
      goto LAB_c0497c18;
    }
  }
LAB_c0497ce0:
  mutex_unlock(iVar2);
  if (iStack_40 != 0) goto LAB_c0497c18;
  goto LAB_c0497c36;
}
