// 功能：提交挂载树：把待加入的 mount 链表接到命名空间 mount 链表，逐个设置所属命名空间与 mount 计数，调用 __attach_mnt 生效并更新 namespace 序号唤醒等待者
// 名称：commit_tree
// 地址：0xc04a5c44
// 组件：Linux
// 反编译器：Ghidra 12.2

void commit_tree(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piStack_18;
  int *piStack_14;

  piStack_14 = (int *)&piStack_18;
  piStack_18 = (int *)&piStack_18;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x74);
  if (param_1 == *(int *)(param_1 + 8)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a5caa);
    (*pcVar1)();
  }
  piStack_14 = *(int **)(param_1 + 0x4c);
  piStack_18 = (int *)(param_1 + 0x48);
  *(int ***)(param_1 + 0x4c) = &piStack_18;
  *piStack_14 = (int)&piStack_18;
  piVar4 = piStack_18;
  if (&piStack_18 != (int **)piStack_18) {
    do {
      piVar2 = (int *)*piVar4;
      piVar4[0xb] = iVar5;
      piVar4 = piVar2;
    } while (&piStack_18 != (int **)piVar2);
  }
  if (&piStack_18 != (int **)piStack_18) {
    piVar4 = *(int **)(iVar5 + 0x18);
    iVar3 = *piVar4;
    *(int **)(param_1 + 0x4c) = piVar4;
    *piVar4 = (int)piStack_18;
    *piStack_14 = iVar3;
    *(int **)(iVar3 + 4) = piStack_14;
  }
  iVar3 = *(int *)(iVar5 + 0x44);
  *(undefined4 *)(iVar5 + 0x44) = 0;
  *(int *)(iVar5 + 0x40) = *(int *)(iVar5 + 0x40) + iVar3;
  __attach_mnt();
  if (iVar5 != 0) {
    touch_mnt_namespace_part_0(iVar5);
  }
  return;
}
