// 功能：销毁 vfsmount mark：从 vfsmount 的 mark 链表摘除，清空相关指针并重算 vfsmount 事件掩码；带软件 UDF 断言检查
// 名称：fsnotify_destroy_vfsmount_mark
// 地址：0xc04b95e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_destroy_vfsmount_mark(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x1c);
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) == 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b9610);
    (*pcVar1)();
  }
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 != (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x14);
    *piVar4 = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar4;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar2 = fsnotify_recalc_mask(iVar5 + 0x7c);
  *(undefined4 *)(iVar5 + 0x80) = uVar2;
  return;
}
