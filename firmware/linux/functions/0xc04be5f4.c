// 功能：把用户态 flock64 转为内核 file_lock：按 l_whence(SEEK_SET 0/SEEK_CUR 1 基准 file_pos +0x30/SEEK_END 2 基准 inode i_size) 计算起点，做 64 位溢出检查（失败 -EOVERFLOW）；按 l_len 正/负/0 计算 fl_start(+0x40) 与 fl_end(+0x48)（len 0 表示到文件尾）；l_type 须小于 3 否则 -EINVAL；填 fl_file(+0x3c)、fl_owner(+0x1c，取当前进程 +0x330)、fl_pid(+0x28，取当前进程 +0x1ec)、fl_flags(+0x20)=1、清 fl_ops/fl_lmops；返回 0
// 名称：flock64_to_posix_lock
// 地址：0xc04be5f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flock64_to_posix_lock(int param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_38 [20];

  uVar1 = param_3[1];
  if (uVar1 == 1) {
    uVar5 = *(uint *)(param_1 + 0x30);
    iVar4 = *(int *)(param_1 + 0x34);
    *(uint *)(param_2 + 0x40) = uVar5;
    *(int *)(param_2 + 0x44) = iVar4;
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 != 0) {
        return 0xffffffea;
      }
      *(undefined4 *)(param_2 + 0x40) = 0;
      *(undefined4 *)(param_2 + 0x44) = 0;
      uVar7 = *(uint *)(param_3 + 4);
      iVar8 = *(int *)(param_3 + 6);
      uVar5 = 0;
      iVar4 = 0;
      goto LAB_c04be63a;
    }
    uVar5 = *(uint *)(*(int *)(param_1 + 0x10) + 0x30);
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x34);
    *(uint *)(param_2 + 0x40) = uVar5;
    *(int *)(param_2 + 0x44) = iVar4;
  }
  uVar7 = *(uint *)(param_3 + 4);
  iVar8 = *(int *)(param_3 + 6);
  iVar6 = 0x7fffffff - iVar4;
  bVar9 = -uVar5 - 1 < uVar7;
  if ((int)((iVar6 - iVar8) - (uint)bVar9) < 0 !=
      (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)bVar9))) {
    return 0xffffffb5;
  }
LAB_c04be63a:
  uVar2 = uVar5 + uVar7;
  iVar4 = iVar4 + iVar8 + (uint)CARRY4(uVar5,uVar7);
  *(uint *)(param_2 + 0x40) = uVar2;
  *(int *)(param_2 + 0x44) = iVar4;
  if (-1 < iVar4) {
    uVar5 = *(uint *)(param_3 + 8);
    iVar6 = *(int *)(param_3 + 10);
    if (iVar6 < (int)(uint)(uVar5 == 0)) {
      if (uVar5 == 0 && iVar6 == 0) {
        *(undefined4 *)(param_2 + 0x48) = 0xffffffff;
        *(undefined4 *)(param_2 + 0x4c) = 0x7fffffff;
      }
      else {
        if ((int)(iVar4 + iVar6 + (uint)CARRY4(uVar2,uVar5)) < 0) {
          return 0xffffffea;
        }
        *(uint *)(param_2 + 0x48) = uVar2 - 1;
        *(uint *)(param_2 + 0x4c) = iVar4 + -1 + (uint)(uVar2 != 0);
        uVar5 = *(uint *)(param_3 + 8);
        iVar6 = *(int *)(param_3 + 10);
        *(uint *)(param_2 + 0x40) = uVar5 + uVar2;
        *(uint *)(param_2 + 0x44) = iVar4 + iVar6 + (uint)CARRY4(uVar5,uVar2);
      }
    }
    else {
      uVar7 = uVar5 - 1;
      iVar6 = iVar6 + ((uVar5 != 0) - 1);
      iVar8 = 0x7fffffff - iVar4;
      bVar9 = -uVar2 - 1 < uVar7;
      if ((int)((iVar8 - iVar6) - (uint)bVar9) < 0 !=
          (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)bVar9))) {
        return 0xffffffb5;
      }
      *(uint *)(param_2 + 0x48) = uVar2 + uVar7;
      *(uint *)(param_2 + 0x4c) = iVar4 + iVar6 + (uint)CARRY4(uVar2,uVar7);
    }
    iVar4 = *(int *)(((uint)auStack_38 & 0xffffe000) + 0xc);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar4 + 0x330);
    uVar3 = *(undefined4 *)(iVar4 + 0x1ec);
    *(int *)(param_2 + 0x3c) = param_1;
    *(undefined4 *)(param_2 + 0x20) = 1;
    *(undefined4 *)(param_2 + 0x28) = uVar3;
    *(undefined4 *)(param_2 + 0x5c) = 0;
    *(undefined4 *)(param_2 + 0x60) = 0;
    if (*param_3 < 3) {
      *(char *)(param_2 + 0x24) = (char)*param_3;
      return 0;
    }
  }
  return 0xffffffea;
}
