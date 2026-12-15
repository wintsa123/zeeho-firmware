// 功能：把对象挂到目录子链表：校验目录类型(3)，若对象已属其他目录先摘除，再插入目录 children 双向链表并设置 parent，维护根目录与 deleted 目录相关标志和计数。
// 名称：yaffs_add_obj_to_dir
// 地址：0xc04f17c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_add_obj_to_dir(int param_1,byte *param_2)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
    if ((DAT_c081a3c0 & 0xf0000000) != 0) {
      printk(&DAT_c075b924);
    }
  }
  else if (*(int *)(param_1 + 100) == 3) {
    if (*(int *)(param_2 + 0x24) != 0) {
      yaffs_verify_dir();
      yaffs_remove_obj_from_dir(param_2);
      iVar2 = *(int *)(param_1 + 0x68);
      *(byte **)(iVar2 + 4) = param_2 + 0x20;
      *(int *)(param_2 + 0x20) = iVar2;
      *(int **)(param_2 + 0x24) = (int *)(param_1 + 0x68);
      *(byte **)(param_1 + 0x68) = param_2 + 0x20;
      iVar2 = *(int *)(param_2 + 8);
      *(int *)(param_2 + 0x1c) = param_1;
      if ((*(int *)(iVar2 + 0xdbc) == param_1) || (*(int *)(iVar2 + 0xdc0) == param_1)) {
        *param_2 = *param_2 | 4;
        *(int *)(iVar2 + 0xdcc) = *(int *)(iVar2 + 0xdcc) + 1;
        *param_2 = *param_2 & 0xef;
        yaffs_verify_dir(param_1);
        yaffs_verify_obj_in_dir(param_2);
        return;
      }
      yaffs_verify_dir(param_1);
      yaffs_verify_obj_in_dir(param_2);
      return;
    }
  }
  else if ((DAT_c081a3c0 & 0xf0000000) != 0) {
    printk(&DAT_c075b96c);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04f1860);
  (*pcVar1)();
}
