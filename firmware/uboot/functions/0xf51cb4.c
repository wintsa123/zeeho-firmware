// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "yaffs: Verifying object header tags %p obj %p…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f51cb4
// 地址：0xf51cb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f51cb4(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  if ((param_1 != 0) && ((_DAT_00f999e0 & 0x50000) == 0)) {
    return;
  }
  if ((param_1 == 0 || param_3 == 0) || (param_2 == (int *)0x0)) {
    if ((_DAT_00f999e0 & 0x10000) == 0) {
      return;
    }
    FUN_00f19ce4("yaffs: Verifying object header tags %p obj %p oh %p\n",param_3,param_1,param_2);
    return;
  }
  if ((4 < *param_2 - 1U) && ((_DAT_00f999e0 & 0x10000) != 0)) {
    FUN_00f19ce4("yaffs: Obj %d header type is illegal value 0x%x\n",*(undefined4 *)(param_3 + 4));
  }
  if ((*(int *)(param_3 + 4) != *(int *)(param_1 + 0x30)) && ((_DAT_00f999e0 & 0x10000) != 0)) {
    FUN_00f19ce4("yaffs: Obj %d header mismatch obj_id %d\n");
  }
  if (param_4 != 0) {
    if (((1 < *(uint *)(param_3 + 4)) && (*(int *)(param_1 + 0x1c) == 0)) &&
       ((_DAT_00f999e0 & 0x10000) != 0)) {
      FUN_00f19ce4("yaffs: Obj %d header mismatch parent_id %d obj->parent is NULL\n",
                   *(uint *)(param_3 + 4),param_2[1]);
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x30);
      if (((param_2[1] != iVar1) && ((param_2[1] != 3 || (iVar1 != 4)))) &&
         ((_DAT_00f999e0 & 0x10000) != 0)) {
        FUN_00f19ce4("yaffs: Obj %d header mismatch parent_id %d parent_obj_id %d\n",
                     *(undefined4 *)(param_3 + 4));
      }
    }
  }
  if (((1 < *(uint *)(param_3 + 4)) && (*(char *)((int)param_2 + 10) == '\0')) &&
     ((_DAT_00f999e0 & 0x10000) != 0)) {
    FUN_00f19ce4("yaffs: Obj %d header name is NULL\n",*(undefined4 *)(param_1 + 0x30));
  }
  if (*(uint *)(param_3 + 4) < 2) {
    return;
  }
  if (*(char *)((int)param_2 + 10) != -1) {
    return;
  }
  if ((_DAT_00f999e0 & 0x10000) == 0) {
    return;
  }
  FUN_00f19ce4("yaffs: Obj %d header name is 0xff\n",*(undefined4 *)(param_1 + 0x30));
  return;
}
