// 功能：shmem 重命名：校验 rename 标志，处理目标存在与目录替换、nlink 更新及 dentry 重排。
// 名称：shmem_rename2
// 地址：0xc0471454
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_rename2(int param_1,uint *param_2,int param_3,uint *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if ((param_5 & 0xfffffff8) != 0) {
    return -0x16;
  }
  if ((param_5 & 2) == 0) {
    puVar5 = (ushort *)param_2[10];
    uVar1 = *puVar5;
    iVar2 = simple_empty(param_4);
    if (iVar2 == 0) {
      return -0x27;
    }
    if ((param_5 & 4) == 0) {
      uVar4 = param_4[10];
    }
    else {
      iVar2 = d_alloc(param_2[4],param_2 + 6);
      if (iVar2 == 0) {
        return -0xc;
      }
      iVar3 = shmem_mknod(param_1,iVar2,0x2000,0);
      dput(iVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      d_rehash(iVar2);
      uVar4 = param_4[10];
    }
    if (uVar4 == 0) {
      if ((uVar1 & 0xf000) == 0x4000) {
        drop_nlink(param_1);
        inc_nlink(param_3);
      }
    }
    else {
      shmem_unlink(param_3,param_4);
      if ((uVar1 & 0xf000) == 0x4000) {
        drop_nlink(param_4[10]);
        drop_nlink(param_1);
      }
    }
    uVar4 = *(uint *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x30) = uVar4 - 0x14;
    *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1 + (uint)(0x13 < uVar4);
    uVar4 = *(uint *)(param_3 + 0x30);
    *(uint *)(param_3 + 0x30) = uVar4 + 0x14;
    *(uint *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + (uint)(0xffffffeb < uVar4);
    current_time(&uStack_30,param_1);
    *(undefined4 *)(puVar5 + 0x24) = uStack_30;
    *(undefined4 *)(puVar5 + 0x26) = uStack_2c;
    *(undefined4 *)(param_3 + 0x40) = uStack_30;
    *(undefined4 *)(param_3 + 0x44) = uStack_2c;
    *(undefined4 *)(param_3 + 0x48) = uStack_30;
    *(undefined4 *)(param_3 + 0x4c) = uStack_2c;
    *(undefined4 *)(param_1 + 0x40) = uStack_30;
    *(undefined4 *)(param_1 + 0x44) = uStack_2c;
    *(undefined4 *)(param_1 + 0x48) = uStack_30;
    *(undefined4 *)(param_1 + 0x4c) = uStack_2c;
    return 0;
  }
  if ((*param_2 & 0x600000) == 0x200000) {
    if (((*param_4 & 0x600000) != 0x200000) && (param_1 != param_3)) {
      drop_nlink();
      inc_nlink(param_3);
    }
  }
  else {
    uVar4 = *param_4 & 0x700000;
    if (uVar4 == 0x200000) {
      if (param_1 == param_3) goto LAB_c0471578;
    }
    else if (param_1 == param_3 || uVar4 != 0x300000) goto LAB_c0471578;
    drop_nlink(param_3);
    inc_nlink(param_1);
  }
LAB_c0471578:
  uVar4 = param_4[10];
  current_time(&uStack_30,param_1);
  *(undefined4 *)(uVar4 + 0x48) = uStack_30;
  *(undefined4 *)(uVar4 + 0x4c) = uStack_2c;
  uVar4 = param_2[10];
  *(undefined4 *)(uVar4 + 0x48) = uStack_30;
  *(undefined4 *)(uVar4 + 0x4c) = uStack_2c;
  *(undefined4 *)(param_3 + 0x40) = uStack_30;
  *(undefined4 *)(param_3 + 0x44) = uStack_2c;
  *(undefined4 *)(param_3 + 0x48) = uStack_30;
  *(undefined4 *)(param_3 + 0x4c) = uStack_2c;
  *(undefined4 *)(param_1 + 0x40) = uStack_30;
  *(undefined4 *)(param_1 + 0x44) = uStack_2c;
  *(undefined4 *)(param_1 + 0x48) = uStack_30;
  *(undefined4 *)(param_1 + 0x4c) = uStack_2c;
  return 0;
}
