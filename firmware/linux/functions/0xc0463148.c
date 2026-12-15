// 功能：generic_file_write_iter 入口：用 inode_lock 串行化写；按是否 O_DIRECT 与文件大小处理写前回写/对齐，调用 __generic_file_write_iter，错误或短写时回滚尺寸，按需 vfs_fsync_range。
// 名称：generic_file_write_iter
// 地址：0xc0463148
// 组件：Linux
// 反编译器：Ghidra 12.2

uint generic_file_write_iter(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_28;
  int iStack_24;

  iVar4 = **(int **)(*param_1 + 0x8c) + 100;
  down_write(iVar4);
  uVar8 = *(uint *)(*(int *)(*(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc) + 0x338) + 0x1e8);
  if (*(int *)(param_2 + 8) == 0) {
    up_write(iVar4);
    return 0;
  }
  iVar5 = *param_1;
  iVar6 = **(int **)(iVar5 + 0x8c);
  if (param_1[6] << 0x1e < 0) {
    uVar2 = *(uint *)(iVar6 + 0x30);
    iVar3 = *(int *)(iVar6 + 0x34);
    param_1[2] = uVar2;
    param_1[3] = iVar3;
  }
  else {
    uVar2 = param_1[2];
    iVar3 = param_1[3];
  }
  if (uVar8 == 0xffffffff) {
    uVar7 = *(uint *)(param_2 + 8);
  }
  else {
    if ((int)(uint)(uVar2 < uVar8) <= iVar3) {
      send_sig(0x19,*(undefined4 *)(((uint)&iStack_38 & 0xffffe000) + 0xc),0);
      up_write(iVar4);
      return 0xffffffe5;
    }
    uVar8 = uVar8 - uVar2;
    uVar7 = *(uint *)(param_2 + 8);
    if (uVar8 < *(uint *)(param_2 + 8)) {
      *(uint *)(param_2 + 8) = uVar8;
      uVar7 = uVar8;
    }
  }
  iVar1 = iVar3 + (uint)CARRY4(uVar2,uVar7);
  bVar9 = 0x7fffffff < uVar2 + uVar7;
  if (((int)(-(uint)bVar9 - iVar1) < 0 != (SBORROW4(0,iVar1) != SBORROW4(-iVar1,(uint)bVar9))) &&
     ((*(uint *)(iVar5 + 0x1c) & 0x20000) == 0)) {
    if ((int)(uint)(uVar2 < 0x7fffffff) <= iVar3) goto LAB_c0463294;
    if (0x7fffffff - uVar2 < uVar7) {
      *(uint *)(param_2 + 8) = 0x7fffffff - uVar2;
    }
  }
  uVar8 = *(uint *)(*(int *)(iVar6 + 0x1c) + 0x18);
  iVar5 = *(int *)(*(int *)(iVar6 + 0x1c) + 0x1c);
  if ((int)((iVar3 - iVar5) - (uint)(uVar2 < uVar8)) < 0 !=
      (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar2 < uVar8)))) {
    uStack_28 = uVar8 - uVar2;
    iStack_24 = (iVar5 - iVar3) - (uint)(uVar8 < uVar2);
    uVar8 = *(uint *)(param_2 + 8);
    if (iStack_24 == 0 && uStack_28 < *(uint *)(param_2 + 8)) {
      *(uint *)(param_2 + 8) = uStack_28;
      uVar8 = uStack_28;
    }
    if ((int)uVar8 < 1) {
      up_write(iVar4);
      return uVar8;
    }
    uVar8 = __generic_file_write_iter(param_1,param_2);
    up_write(iVar4);
    if ((int)uVar8 < 1) {
      return uVar8;
    }
    if (-1 < param_1[6] << 0x1b) {
      return uVar8;
    }
    uVar2 = param_1[2];
    uStack_30 = (uint)((param_1[6] & 0x20U) == 0);
    iStack_38 = uVar2 - 1;
    iStack_34 = param_1[3] + -1 + (uint)(uVar2 != 0);
    uVar2 = vfs_fsync_range(*param_1,iStack_34,uVar2 - uVar8,
                            (param_1[3] - ((int)uVar8 >> 0x1f)) - (uint)(uVar2 < uVar8));
    if (uVar2 != 0) {
      uVar8 = uVar2;
    }
    return uVar8;
  }
LAB_c0463294:
  up_write(iVar4);
  return 0xffffffe5;
}
