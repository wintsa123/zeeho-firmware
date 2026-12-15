// 功能：按对象类型删除对象：文件走 yaffs_del_file，符号链接释放别名后通用删除，目录检查为空后删除，硬链接摘除链接节点后通用删除，其他类型调用 yaffs_generic_obj_del，未知类型返回 -1。
// 名称：yaffs_del_obj
// 地址：0xc04f46fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_del_obj(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;

  switch(*(undefined4 *)(param_1 + 100)) {
  case 0:
    goto switchD_c04f4706_caseD_0;
  case 1:
    uVar1 = yaffs_del_file();
    return uVar1;
  case 2:
    kfree(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
    uVar1 = yaffs_generic_obj_del(param_1);
    return uVar1;
  case 3:
    iVar2 = param_1 + 0x70;
    if (iVar2 == *(int *)(param_1 + 0x70)) {
      if (param_1 == 0) goto switchD_c04f4706_caseD_5;
    }
    else {
      if (DAT_c081a3c0 << 10 < 0) {
        printk(&DAT_c075c280,*(undefined4 *)(param_1 + 0x30));
        param_2 = extraout_r1;
      }
      param_3 = *(int **)(param_1 + 0x70);
      piVar3 = *(int **)(param_1 + 0x74);
      *(int **)((int)param_3 + 4) = piVar3;
      *piVar3 = (int)param_3;
      *(int *)(param_1 + 0x70) = iVar2;
      *(int *)(param_1 + 0x74) = iVar2;
      if ((param_1 == 0) || (*(int *)(param_1 + 100) != 3)) goto switchD_c04f4706_caseD_5;
    }
    param_3 = *(int **)(param_1 + 0x68);
    if ((int *)(param_1 + 0x68) == param_3) goto switchD_c04f4706_caseD_5;
switchD_c04f4706_caseD_0:
    return 0;
  case 4:
    piVar3 = *(int **)(param_1 + 0x18);
    iVar2 = *(int *)(param_1 + 0x14);
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *(int *)(param_1 + 0x14) = param_1 + 0x14;
    *(int *)(param_1 + 0x18) = param_1 + 0x14;
    uVar1 = yaffs_generic_obj_del();
    return uVar1;
  case 5:
switchD_c04f4706_caseD_5:
    uVar1 = yaffs_generic_obj_del(param_1,param_2,param_3,param_4);
    return uVar1;
  default:
    return 0xffffffff;
  }
}
