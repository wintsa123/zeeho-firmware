// 功能：对象解链工作函数：更新父目录后按对象类型与引用情况处理——硬链接直接删除，无 inode 引用时按类型释放，仍有 inode 引用时改名为 unlinked 移入 unlinked 目录（文件/目录），并处理目录中并存链接节点的情况。
// 名称：yaffs_unlink_worker
// 地址：0xc04f49bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_unlink_worker(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_118 [260];

  if (param_1 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x60);
  yaffs_update_parent(*(undefined4 *)(param_1 + 0x1c));
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 == 4) {
    piVar2 = *(int **)(param_1 + 0x18);
    iVar1 = *(int *)(param_1 + 0x14);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_1 + 0x14) = param_1 + 0x14;
    *(int *)(param_1 + 0x18) = param_1 + 0x14;
    iVar1 = yaffs_generic_obj_del(param_1);
  }
  else if ((int *)(param_1 + 0x14) == *(int **)(param_1 + 0x14)) {
    if (iVar3 != 0) {
      if ((iVar1 != 3) || ((int *)(param_1 + 0x68) == *(int **)(param_1 + 0x68))) {
        iVar1 = yaffs_change_obj_name
                          (param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0xdbc),"unlinked",0,0);
        return iVar1;
      }
switchD_c04f4a4a_caseD_4:
      return 0;
    }
    switch(iVar1) {
    case 1:
      iVar1 = yaffs_del_file(param_1);
      break;
    case 2:
      kfree(*(undefined4 *)(param_1 + 0x68));
      *(undefined4 *)(param_1 + 0x68) = 0;
      iVar1 = yaffs_generic_obj_del(param_1);
      break;
    case 3:
      piVar2 = *(int **)(param_1 + 0x74);
      iVar1 = *(int *)(param_1 + 0x70);
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      *(int *)(param_1 + 0x70) = param_1 + 0x70;
      *(int *)(param_1 + 0x74) = param_1 + 0x70;
      if ((*(int *)(param_1 + 100) == 3) && ((int *)(param_1 + 0x68) != *(int **)(param_1 + 0x68)))
      {
        return 0;
      }
    case 5:
      iVar1 = yaffs_generic_obj_del(param_1);
      break;
    default:
      goto switchD_c04f4a4a_caseD_4;
    }
  }
  else {
    piVar4 = *(int **)(param_1 + 0x14);
    piVar5 = piVar4 + -5;
    yaffs_get_obj_name(piVar5,auStack_118,0x100);
    iVar1 = *piVar4;
    piVar2 = (int *)piVar4[1];
    iVar3 = piVar4[2];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar4 = (int)piVar4;
    piVar4[1] = (int)piVar4;
    yaffs_add_obj_to_dir(*(undefined4 *)(*(int *)(param_1 + 8) + 0xdbc),piVar5);
    iVar1 = yaffs_change_obj_name(param_1,iVar3,auStack_118,0,0);
    if (iVar1 == 1) {
      iVar1 = yaffs_generic_obj_del(piVar5);
    }
  }
  return iVar1;
}
